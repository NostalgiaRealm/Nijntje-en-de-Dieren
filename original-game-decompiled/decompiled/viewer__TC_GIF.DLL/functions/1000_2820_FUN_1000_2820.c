
/* ==== FUN_1000_2820 @ 1000:2820 ==== 
 * signature: int __cdecl16far FUN_1000_2820(int param_1, byte * param_2, byte * param_3, int param_4, int param_5, byte * param_6, int param_7, undefined1 * param_8, undefined1 * param_9, undefined1 * param_10, int param_11)
 * body: 1000:2820-1000:2966;1000:2968-1000:2a08;1000:2a0a-1000:2a38;1000:2a3a-1000:356e;1000:3570-1000:3582;1000:3584-1000:3596;1000:3598-1000:37e0;1000:37e2-1000:38c8;1000:38ca-1000:3a75
 */

/* WARNING: Variable defined which should be unmapped: param_10 */
/* WARNING: Variable defined which should be unmapped: param_9 */
/* WARNING: Variable defined which should be unmapped: param_8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16far
FUN_1000_2820(int param_1,byte *param_2,byte *param_3,int param_4,int param_5,byte *param_6,
             int param_7,undefined1 *param_8,undefined1 *param_9,undefined1 *param_10,int param_11)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  char cVar12;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar13;
  undefined1 *puVar14;
  int iVar16;
  uint uVar17;
  byte bVar18;
  byte *pbVar19;
  int iVar20;
  byte *pbVar21;
  uint uVar22;
  undefined2 *puVar23;
  undefined2 unaff_CS;
  undefined2 uVar24;
  undefined2 unaff_SS;
  bool bVar25;
  undefined4 uVar26;
  undefined2 uVar27;
  char local_13e;
  undefined1 local_138;
  undefined1 uStack_137;
  char local_134;
  char local_130;
  char local_12c;
  undefined1 local_128;
  undefined1 uStack_127;
  undefined1 local_126;
  undefined1 local_124 [256];
  int local_24;
  int local_22;
  undefined2 local_20;
  undefined2 local_1e;
  uint local_1c;
  undefined4 local_1a;
  undefined2 local_16;
  undefined2 local_14;
  int local_12;
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  byte *pbStack_6;
  undefined2 uStack_4;
  undefined1 *puVar15;
  
  pbVar5 = (byte *)CONCAT22(param_3,param_2);
  local_1e = -1;
  local_1c = 0xff;
  local_22 = 0;
  local_20 = 0;
  local_24 = 0;
  local_1a._2_2_ = 0;
  local_1a._0_2_ = (byte *)0x0;
  local_1a = (byte *)0x0;
  if ((param_4 == 1) &&
     (local_e = CONCAT22(local_e._2_2_,(undefined2)local_e),
     uStack_4 = (byte *)CONCAT11(uStack_4._1_1_,(char)uStack_4), local_1a = (byte *)0x0,
     pbVar5 = (byte *)CONCAT22(param_3,param_2),
     local_a = (byte *)CONCAT22(local_a._2_2_,(byte *)local_a), param_5 == 1)) {
    uVar24 = 2;
    uVar9 = GLOBALALLOC(unaff_CS,param_7 * (int)param_6,param_7 * (int)param_6 >> 0xf);
    local_1a = (byte *)GLOBALLOCK(0x1010,uVar9,uVar24);
    pbVar13 = (byte *)local_1a;
    if (local_1a == (byte *)0x0) {
      return -100;
    }
    local_14 = 0;
    local_16 = 0;
    pbStack_6 = param_2;
    local_e = CONCAT22(local_e._2_2_,(undefined2)local_e);
    if ((-1 < (long)param_7 * (long)(int)param_6) &&
       (local_e = CONCAT22(local_e._2_2_,(undefined2)local_e),
       (long)param_7 * (long)(int)param_6 != 0)) {
      local_e = (long)param_7 * (long)(int)param_6;
      local_12 = (int)local_e;
      local_10 = (int)(local_e >> 0x10) + -1 + (uint)(local_12 != 0);
      iVar20 = local_12;
      do {
        do {
          *pbVar13 = (byte)((int)((uint)param_2[2] * 5 + (uint)param_2[1] * 0x10 +
                                 (uint)*param_2 * 0xb) >> 5);
          param_2 = param_2 + 3;
          pbVar13 = pbVar13 + 1;
          iVar20 = iVar20 + -1;
        } while (iVar20 != 0);
        local_10 = local_10 + -1;
      } while (-1 < local_10);
    }
    iVar20 = 0;
    local_a = local_1a;
    do {
      uStack_4 = param_3;
      local_124[iVar20] = (char)iVar20;
      iVar20 = iVar20 + 1;
      param_3 = uStack_4;
    } while (iVar20 < 0x100);
    param_10 = (undefined1 *)CONCAT22(unaff_SS,local_124);
    param_9 = (undefined1 *)CONCAT22(unaff_SS,local_124);
    param_8 = (undefined1 *)CONCAT22(unaff_SS,local_124);
    param_1 = 0x100;
    param_4 = 0;
    pbVar5 = local_1a;
  }
  param_3 = (byte *)((ulong)pbVar5 >> 0x10);
  param_2 = (byte *)pbVar5;
  if (param_4 == 1) {
    local_20 = 0x18;
    iVar20 = 0;
    iVar16 = 0;
  }
  else {
    iVar20 = local_24;
    iVar16 = local_22;
    if (param_4 == 0) {
      puVar23 = (undefined2 *)&DAT_1008_065e;
      for (iVar20 = 0x80; iVar20 != 0; iVar20 = iVar20 + -1) {
        puVar2 = puVar23;
        puVar23 = puVar23 + 1;
        *puVar2 = 0;
      }
      puVar23 = (undefined2 *)&DAT_1008_075e;
      for (iVar20 = 0x80; iVar20 != 0; iVar20 = iVar20 + -1) {
        puVar2 = puVar23;
        puVar23 = puVar23 + 1;
        *puVar2 = 0;
      }
      puVar23 = (undefined2 *)&DAT_1008_085e;
      for (iVar20 = 0x80; iVar20 != 0; iVar20 = iVar20 + -1) {
        puVar2 = puVar23;
        puVar23 = puVar23 + 1;
        *puVar2 = 0;
      }
      puVar23 = (undefined2 *)&DAT_1008_095e;
      for (iVar20 = 0x80; iVar20 != 0; iVar20 = iVar20 + -1) {
        puVar2 = puVar23;
        puVar23 = puVar23 + 1;
        *puVar2 = 0;
      }
      pbVar13 = (byte *)0x0;
      iVar20 = 0;
      if (0 < param_1) {
        local_24 = 0;
        do {
          pbVar21 = (byte *)0x0;
          puVar14 = (undefined1 *)param_9;
          uVar24 = (undefined2)((ulong)param_9 >> 0x10);
          puVar15 = (undefined1 *)param_10;
          uVar9 = (undefined2)((ulong)param_10 >> 0x10);
          if (0 < (int)pbVar13) {
            do {
              uStack_4 = pbVar13;
              if (((((undefined1 *)param_8)[(int)pbVar21] == ((undefined1 *)param_8)[(int)pbVar13])
                  && (puVar14[(int)pbVar21] == puVar14[(int)pbVar13])) &&
                 (puVar15[(int)pbVar21] == puVar15[(int)pbVar13])) break;
              pbVar21 = pbVar21 + 1;
            } while ((int)pbVar21 < (int)pbVar13);
          }
          if (pbVar21 == pbVar13) {
            pbVar13[0x65e] = (byte)local_24;
            *(undefined1 *)(local_24 + 0x75e) = ((undefined1 *)param_8)[(int)pbVar13];
            *(undefined1 *)(local_24 + 0x85e) = puVar14[(int)pbVar13];
            *(undefined1 *)(local_24 + 0x95e) = puVar15[(int)pbVar13];
            local_24 = local_24 + 1;
          }
          else {
            pbVar13[0x65e] = pbVar21[0x65e];
          }
          pbVar13 = pbVar13 + 1;
          iVar20 = local_24;
        } while ((int)pbVar13 < param_1);
      }
      if ((param_5 == 2) || (iVar20 < 3)) {
        local_20 = 1;
      }
      else if (iVar20 < 0x11) {
        local_20 = 4;
      }
      else {
        local_20 = 8;
      }
      iVar16 = 1 << (sbyte)local_20;
    }
  }
  lVar3 = (long)local_20 * (long)(int)param_6 + 0x1f;
  uVar26 = FUN_1000_06be((uint)lVar3,(uint)((ulong)lVar3 >> 0x10),0x20,0);
  iVar7 = (int)uVar26 << 2;
  uStack_4._0_1_ = (char)iVar7;
  uStack_4._1_1_ = (undefined1)((uint)iVar7 >> 8);
  uVar27 = 0;
  iVar8 = iVar16 * 4 + 0x36;
  lVar3 = (long)iVar7 * (long)param_7 + (long)iVar8;
  uVar9 = GLOBALALLOC(0x1000,lVar3 + 100);
  uVar24 = 0x1010;
  _DAT_1008_0656 = (undefined1 *)GLOBALLOCK(0x1010,uVar9,uVar27);
  *_DAT_1008_0656 = 0x42;
  DAT_1008_0656[1] = 0x4d;
  DAT_1008_065a = 2;
  DAT_1008_065c = 0;
  DAT_1008_0656[2] = (char)lVar3;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = (char)((ulong)lVar3 >> 8);
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_128 = (undefined1)((ulong)lVar3 >> 0x10);
  DAT_1008_0656[DAT_1008_065a] = local_128;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  uStack_127 = (undefined1)((ulong)lVar3 >> 0x18);
  DAT_1008_0656[DAT_1008_065a] = uStack_127;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_126 = (undefined1)iVar8;
  DAT_1008_0656[DAT_1008_065a] = local_126;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_12c = (char)((uint)iVar8 >> 8);
  DAT_1008_0656[DAT_1008_065a] = local_12c;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_12c = local_12c >> 7;
  DAT_1008_0656[DAT_1008_065a] = local_12c;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = local_12c;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0x28;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = param_6._0_1_;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_130 = (char)((uint)param_6 >> 8);
  DAT_1008_0656[DAT_1008_065a] = local_130;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_130 = local_130 >> 7;
  DAT_1008_0656[DAT_1008_065a] = local_130;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = local_130;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = (char)param_7;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_134 = (char)((uint)param_7 >> 8);
  DAT_1008_0656[DAT_1008_065a] = local_134;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_134 = local_134 >> 7;
  DAT_1008_0656[DAT_1008_065a] = local_134;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = local_134;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 1;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = (sbyte)local_20;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = local_20._1_1_;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = (char)uStack_4 * (char)param_7;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  lVar3 = (long)CONCAT11(uStack_4._1_1_,(char)uStack_4) * (long)param_7;
  DAT_1008_0656[DAT_1008_065a] = (char)((ulong)lVar3 >> 8);
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_138 = (undefined1)((ulong)lVar3 >> 0x10);
  DAT_1008_0656[DAT_1008_065a] = local_138;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  uStack_137 = (undefined1)((ulong)lVar3 >> 0x18);
  DAT_1008_0656[DAT_1008_065a] = uStack_137;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0x6d;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0xb;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0x6d;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0xb;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = (char)iVar20;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  cVar12 = (char)((uint)iVar20 >> 8);
  DAT_1008_0656[DAT_1008_065a] = cVar12;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_13e = cVar12 >> 7;
  DAT_1008_0656[DAT_1008_065a] = local_13e;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = local_13e;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = (char)iVar20;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = cVar12;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = local_13e;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  uVar17 = DAT_1008_0658;
  DAT_1008_0656[DAT_1008_065a] = local_13e;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  pbStack_6 = (byte *)0x0;
  pbVar5 = local_1a;
  pbVar4 = local_a;
  if (((param_5 != 1) && (-1 < param_11)) && (param_11 < iVar16)) {
    uVar24 = 0x1000;
    local_1e = FUN_1000_2660(CONCAT11(*(undefined1 *)(param_11 + 0x85e),
                                      *(undefined1 *)(param_11 + 0x75e)),*(byte *)(param_11 + 0x95e)
                            );
    local_1c = uVar17;
    pbVar5 = local_1a;
    pbVar4 = local_a;
    if ((CONCAT11(*(undefined1 *)(param_11 + 0x85e),*(undefined1 *)(param_11 + 0x75e)) != local_1e)
       || (*(byte *)(param_11 + 0x95e) != uVar17)) {
      pbStack_6 = (byte *)0x1;
    }
  }
  local_a._2_2_ = (byte *)((ulong)pbVar4 >> 0x10);
  local_1a._2_2_ = (undefined2)((ulong)pbVar5 >> 0x10);
  uVar9 = local_1a._2_2_;
  if (0 < iVar16) {
    uStack_4._0_1_ = '\0';
    uStack_4._1_1_ = 0;
    iVar20 = 0;
    do {
      if (param_5 == 1) {
        iVar7 = (int)((uint)*(byte *)(iVar20 + 0x85e) * 0x10 + (uint)*(byte *)(iVar20 + 0x95e) * 5 +
                     (uint)*(byte *)(iVar20 + 0x75e) * 0xb) >> 5;
        uVar6 = (undefined1)iVar7;
        DAT_1008_0656[DAT_1008_065a] = uVar6;
        bVar25 = 0xfffe < DAT_1008_065a;
        DAT_1008_065a = DAT_1008_065a + 1;
        DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
        DAT_1008_0656[DAT_1008_065a] = uVar6;
        bVar25 = 0xfffe < DAT_1008_065a;
        DAT_1008_065a = DAT_1008_065a + 1;
        DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
        DAT_1008_0656[DAT_1008_065a] = uVar6;
        bVar25 = 0xfffe < DAT_1008_065a;
        DAT_1008_065a = DAT_1008_065a + 1;
        DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
        DAT_1008_0656[DAT_1008_065a] = 0;
        bVar25 = 0xfffe < DAT_1008_065a;
        DAT_1008_065a = DAT_1008_065a + 1;
        DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
        if (param_11 == iVar20) {
          local_1c = 0;
          local_1e = iVar7;
        }
      }
      else {
        if (param_11 == iVar20) {
          DAT_1008_0656[DAT_1008_065a] = (char)local_1c;
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          DAT_1008_0656[DAT_1008_065a] = local_1e._1_1_;
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          pcVar10 = DAT_1008_0656 + DAT_1008_065a;
          cVar12 = (char)local_1e;
        }
        else {
          if ((((pbStack_6 != (byte *)0x0) && ((char)local_1c == *(char *)(iVar20 + 0x95e))) &&
              (local_1e._1_1_ == *(char *)(iVar20 + 0x85e))) &&
             ((char)local_1e == *(char *)(iVar20 + 0x75e))) {
            if (*(byte *)(iVar20 + 0x95e) < 0x81) {
              *(char *)(iVar20 + 0x95e) = *(char *)(iVar20 + 0x95e) + '\x05';
            }
            else {
              *(char *)(iVar20 + 0x95e) = *(char *)(iVar20 + 0x95e) + -5;
            }
            if (*(byte *)(iVar20 + 0x85e) < 0x81) {
              *(char *)(iVar20 + 0x85e) = *(char *)(iVar20 + 0x85e) + '\x05';
            }
            else {
              *(char *)(iVar20 + 0x85e) = *(char *)(iVar20 + 0x85e) + -5;
            }
            if (*(byte *)(iVar20 + 0x75e) < 0x81) {
              *(char *)(iVar20 + 0x75e) = *(char *)(iVar20 + 0x75e) + '\x05';
            }
            else {
              *(char *)(iVar20 + 0x75e) = *(char *)(iVar20 + 0x75e) + -5;
            }
          }
          DAT_1008_0656[DAT_1008_065a] = *(undefined1 *)(iVar20 + 0x95e);
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          DAT_1008_0656[DAT_1008_065a] = *(undefined1 *)(iVar20 + 0x85e);
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          pcVar10 = DAT_1008_0656 + DAT_1008_065a;
          cVar12 = *(char *)(iVar20 + 0x75e);
        }
        *pcVar10 = cVar12;
        bVar25 = 0xfffe < DAT_1008_065a;
        DAT_1008_065a = DAT_1008_065a + 1;
        DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
        DAT_1008_0656[DAT_1008_065a] = 0;
        bVar25 = 0xfffe < DAT_1008_065a;
        DAT_1008_065a = DAT_1008_065a + 1;
        DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
      }
      iVar20 = iVar20 + 1;
      local_22 = iVar16;
    } while (iVar20 < iVar16);
  }
  if (local_20 == 1) {
    iVar16 = ((int)(param_6 + 0x1f + ((int)(param_6 + 0x1f) >> 0xf & 0x1f)) >> 5) << 5;
    iVar20 = param_7 + -1;
    uStack_4 = (byte *)CONCAT11(uStack_4._1_1_,(char)uStack_4);
    while (-1 < iVar20) {
      local_a._2_2_ = param_2 + iVar20 * (int)param_6;
      pbStack_6 = param_3;
      uStack_4 = (byte *)0x0;
      local_e._2_2_ = 0;
      if (-1 < iVar16) {
        bVar18 = 0;
        iVar7 = 0;
        do {
          if (iVar7 == 8) {
            DAT_1008_0656[DAT_1008_065a] = bVar18;
            bVar25 = 0xfffe < DAT_1008_065a;
            DAT_1008_065a = DAT_1008_065a + 1;
            DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
            iVar7 = 0;
            bVar18 = 0;
          }
          bVar18 = bVar18 * '\x02';
          if (local_e._2_2_ < (int)param_6) {
            pbVar4 = (byte *)CONCAT22(pbStack_6,local_a._2_2_);
            bVar25 = local_a._2_2_ == (byte *)0xffff;
            local_a._2_2_ = local_a._2_2_ + 1;
            if (bVar25) {
              pbStack_6 = pbStack_6 + 0x3c;
            }
            bVar18 = bVar18 | *(byte *)(*pbVar4 + 0x65e) & 1;
          }
          iVar7 = iVar7 + 1;
          local_e._2_2_ = local_e._2_2_ + 1;
        } while (local_e._2_2_ <= iVar16);
      }
      pbVar4 = (byte *)(ZEXT24(local_a._2_2_) << 0x10);
      local_e = CONCAT22(local_e._2_2_,iVar16);
      iVar20 = iVar20 + -1;
      local_10 = iVar20;
    }
  }
  else if (local_20 == 4) {
    iVar16 = ((int)(param_6 + 7 + ((int)(param_6 + 7) >> 0xf & 7)) >> 3) << 3;
    iVar20 = param_7 + -1;
    uStack_4 = (byte *)CONCAT11(uStack_4._1_1_,(char)uStack_4);
    while (-1 < iVar20) {
      local_a._2_2_ = param_2 + iVar20 * (int)param_6;
      pbStack_6 = param_3;
      uStack_4 = (byte *)0x0;
      local_e._2_2_ = 0;
      if (-1 < iVar16) {
        bVar18 = 0;
        iVar7 = 0;
        do {
          if (iVar7 == 2) {
            DAT_1008_0656[DAT_1008_065a] = bVar18;
            bVar25 = 0xfffe < DAT_1008_065a;
            DAT_1008_065a = DAT_1008_065a + 1;
            DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
            iVar7 = 0;
            bVar18 = 0;
          }
          bVar18 = bVar18 << 4;
          if (local_e._2_2_ < (int)param_6) {
            pbVar4 = (byte *)CONCAT22(pbStack_6,local_a._2_2_);
            bVar25 = local_a._2_2_ == (byte *)0xffff;
            local_a._2_2_ = local_a._2_2_ + 1;
            if (bVar25) {
              pbStack_6 = pbStack_6 + 0x3c;
            }
            bVar18 = bVar18 | *(byte *)(*pbVar4 + 0x65e) & 0xf;
          }
          iVar7 = iVar7 + 1;
          local_e._2_2_ = local_e._2_2_ + 1;
        } while (local_e._2_2_ <= iVar16);
      }
      pbVar4 = (byte *)(ZEXT24(local_a._2_2_) << 0x10);
      local_e = CONCAT22(local_e._2_2_,iVar16);
      iVar20 = iVar20 + -1;
      local_10 = iVar20;
    }
  }
  else if (local_20 == 8) {
    iVar16 = ((int)(param_6 + 3 + ((int)(param_6 + 3) >> 0xf & 3)) >> 2) * 4;
    iVar20 = param_7 + -1;
    uStack_4 = (byte *)CONCAT11(uStack_4._1_1_,(char)uStack_4);
    while (-1 < iVar20) {
      pbStack_6 = param_2 + iVar20 * (int)param_6;
      pbVar21 = (byte *)0x0;
      pbVar13 = param_3;
      if (0 < (int)param_6) {
        pbVar4 = (byte *)CONCAT22(param_6,param_6);
        pbVar19 = param_6;
        do {
          uStack_4._1_1_ = (undefined1)((uint)pbVar13 >> 8);
          uStack_4._0_1_ = (char)pbVar13;
          DAT_1008_0656[DAT_1008_065a] =
               *(undefined1 *)
                (*(byte *)CONCAT13(uStack_4._1_1_,CONCAT12((char)uStack_4,pbStack_6)) + 0x65e);
          bVar25 = (byte *)0xfffe < pbStack_6;
          pbStack_6 = pbStack_6 + 1;
          pbVar13 = pbVar13 + (-(uint)bVar25 & 0x3c);
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          pbVar19 = pbVar19 + -1;
          pbVar21 = param_6;
        } while (pbVar19 != (byte *)0x0);
      }
      local_a._2_2_ = (byte *)((ulong)pbVar4 >> 0x10);
      local_a._0_2_ = (byte *)pbVar4;
      if ((int)pbVar21 < iVar16) {
        pbVar13 = (byte *)(iVar16 - (int)pbVar21);
        pbVar19 = pbVar13;
        do {
          DAT_1008_0656[DAT_1008_065a] = 0;
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          pbVar19 = pbVar19 + -1;
          local_a._0_2_ = pbVar21;
        } while (pbVar19 != (byte *)0x0);
      }
      pbVar4 = (byte *)CONCAT22(local_a._2_2_,(byte *)local_a);
      iVar20 = iVar20 + -1;
      local_e = CONCAT22(iVar20,iVar16);
      uStack_4 = pbVar13;
    }
  }
  else if (local_20 == 0x18) {
    uVar17 = -(((int)param_6 * 3) % 4);
    iVar20 = param_7 + -1;
    uStack_4 = (byte *)CONCAT11(uStack_4._1_1_,(char)uStack_4);
    while (-1 < iVar20) {
      pbStack_6 = param_2 + iVar20 * (int)param_6 * 3;
      uStack_4 = param_3;
      if (0 < (int)param_6) {
        local_a._2_2_ = param_6;
        pbVar21 = param_6;
        pbVar13 = param_3;
        do {
          uStack_4._1_1_ = (undefined1)((uint)pbVar13 >> 8);
          uStack_4._0_1_ = (char)pbVar13;
          DAT_1008_0656[DAT_1008_065a] =
               *(undefined1 *)CONCAT13(uStack_4._1_1_,CONCAT12((char)uStack_4,pbStack_6));
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          pbVar19 = pbStack_6 + 1;
          pbVar13 = pbVar13 + (-(uint)((byte *)0xfffe < pbStack_6) & 0x3c);
          uStack_4._0_1_ = (char)pbVar13;
          uStack_4._1_1_ = (undefined1)((uint)pbVar13 >> 8);
          DAT_1008_0656[DAT_1008_065a] =
               *(undefined1 *)CONCAT13(uStack_4._1_1_,CONCAT12((char)uStack_4,pbVar19));
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          pbVar11 = pbStack_6 + 2;
          DAT_1008_0656[DAT_1008_065a] = *pbVar11;
          pbStack_6 = pbStack_6 + 3;
          pbVar13 = pbVar13 + (-(uint)((byte *)0xfffe < pbVar19) & 0x3c) +
                    (-(uint)((byte *)0xfffe < pbVar11) & 0x3c);
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          pbVar21 = pbVar21 + -1;
          uStack_4 = pbVar13;
        } while (pbVar21 != (byte *)0x0);
      }
      pbVar4 = (byte *)(ZEXT24(local_a._2_2_) << 0x10);
      for (uVar22 = uVar17 & 3; uVar22 != 0; uVar22 = uVar22 - 1) {
        DAT_1008_0658 = (uint)((ulong)_DAT_1008_0656 >> 0x10);
        puVar1 = DAT_1008_0656 + DAT_1008_065a;
        *puVar1 = 0;
        bVar25 = 0xfffe < DAT_1008_065a;
        DAT_1008_065a = DAT_1008_065a + 1;
        DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
      }
      iVar20 = iVar20 + -1;
      local_e = CONCAT22(iVar20,uVar17) & 0xffff0003;
    }
  }
  if (pbVar5 != (byte *)0x0) {
    local_a = pbVar4;
    uVar24 = GLOBALHANDLE(uVar24,local_1a._2_2_);
    local_1a = pbVar5;
    GLOBALUNLOCK(0x1010,uVar24);
    uVar9 = GLOBALHANDLE(0x1010,uVar9);
    GLOBALFREE(0x1010,uVar9);
  }
  return local_1e;
}


