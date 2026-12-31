
/* ==== TShowtext_dyn_fffa @ 1020:0940 ==== 
 * signature: undefined __stdcall16far TShowtext_dyn_fffa(undefined4 * param_1, int param_2, int param_3, undefined2 param_4, char param_5)
 * body: 1020:0940-1020:0d55
 */

void __stdcall16far
TShowtext_dyn_fffa(undefined4 *param_1,int param_2,int param_3,undefined2 param_4,char param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  byte *unaff_SS;
  undefined4 uVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined1 local_41e [3];
  char local_41b;
  byte local_320 [2];
  undefined1 local_31e [2];
  char local_31c;
  byte local_220 [2];
  byte local_21e;
  char local_21d;
  uint local_120;
  int local_11e;
  int local_11c;
  undefined2 local_11a;
  byte local_118 [257];
  char local_17;
  int local_16;
  undefined2 local_14;
  uint local_12;
  uint local_10;
  int local_e;
  int local_c;
  uint local_8;
  uint local_6;
  int iVar18;
  
  local_6 = 0x94b;
  FUN_1070_288e();
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  TControl_dyn_fffa(param_1);
  if (((*(char *)((int)puVar6 + 0x93) != '\0') || (param_5 != '\0')) &&
     ((*(char *)(puVar6 + 0x25) != '\0' || (param_5 != '\x01')))) {
    uVar10 = 0x1050;
    FUN_1050_1fa3(*(undefined4 *)((int)puVar6 + 0x8a));
    local_16 = 0;
    local_c = 0;
    local_e = 0;
    puVar2 = (undefined4 *)*(undefined4 *)((int)puVar6 + 0x8e);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
    local_11e = (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    local_11e = local_11e + -1;
    if (-1 < local_11e) {
      iVar18 = 0;
      do {
        pbVar17 = &local_21e;
        puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar6 + 0x8e) + 0xc);
        iVar5 = iVar18;
        pbVar16 = unaff_SS;
        (*(code *)*puVar1)();
        if (local_21d == '\\') {
          puVar2 = (undefined4 *)*(undefined4 *)((int)puVar6 + 0x8e);
          puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
          pbVar15 = unaff_SS;
          (*(code *)*puVar1)(uVar10,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),iVar18,
                             local_31e);
          if (local_31c == 'b') {
            puVar2 = (undefined4 *)*(undefined4 *)((int)puVar6 + 0x8e);
            puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
            (*(code *)*puVar1)(uVar10,(undefined4 *)puVar2,(char)((ulong)puVar2 >> 0x10),iVar18,
                               local_41e);
            if (local_41b == '1') {
              FUN_1050_1205(*(undefined4 *)((int)*(undefined4 *)((int)puVar6 + 0x8a) + 7),1);
            }
            else {
              FUN_1050_1205(*(undefined4 *)((int)*(undefined4 *)((int)puVar6 + 0x8a) + 7),0);
            }
            puVar2 = (undefined4 *)*(undefined4 *)((int)puVar6 + 0x8e);
            puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
            (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),iVar18,
                               local_41e);
            FUN_1070_3442(0xff,4,(byte *)CONCAT22(iVar5,pbVar15),(byte *)CONCAT22(pbVar16,pbVar17));
            FUN_1070_341e(0xff,(byte *)CONCAT22(unaff_SS,local_118),
                          (byte *)CONCAT22(pbVar16,pbVar17));
          }
          else {
            puVar13 = local_41e;
            pbVar3 = (byte *)*(undefined4 *)((int)puVar6 + 0x8e);
            uVar9 = (undefined2)((ulong)pbVar3 >> 0x10);
            pbVar7 = (byte *)pbVar3;
            puVar1 = (undefined2 *)((int)*(undefined4 *)pbVar3 + 0xc);
            iVar12 = iVar18;
            (*(code *)*puVar1)(uVar10);
            FUN_1070_3442(3,2,(byte *)CONCAT22(uVar9,pbVar7),
                          (byte *)CONCAT13((char)((uint)puVar13 >> 8),CONCAT12((char)puVar13,iVar12)
                                          ));
            uVar11 = FUN_1070_0765((byte *)CONCAT13((char)((uint)puVar13 >> 8),
                                                    CONCAT12((char)puVar13,iVar12)));
            local_14 = (undefined2)uVar11;
            FUN_1050_11c7(*(undefined4 *)((int)*(undefined4 *)((int)puVar6 + 0x8a) + 7));
            puVar2 = (undefined4 *)*(undefined4 *)((int)puVar6 + 0x8e);
            puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
            (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),iVar18,
                               local_41e);
            FUN_1070_3442(0xff,5,(byte *)CONCAT22(iVar5,pbVar15),(byte *)CONCAT22(pbVar16,pbVar17));
            FUN_1070_341e(0xff,(byte *)CONCAT22(unaff_SS,local_118),
                          (byte *)CONCAT22(pbVar16,pbVar17));
          }
        }
        else {
          puVar2 = (undefined4 *)*(undefined4 *)((int)puVar6 + 0x8e);
          puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
          (*(code *)*puVar1)(uVar10,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),iVar18,
                             local_31e);
          FUN_1070_341e(0xff,(byte *)CONCAT22(unaff_SS,local_118),(byte *)CONCAT22(pbVar16,pbVar17))
          ;
        }
        local_17 = '\0';
        for (local_8 = 1; (int)local_8 < (int)(uint)local_118[0]; local_8 = local_8 + 1) {
          if ((local_118[local_8] != 0x20) && (local_17 == '\0')) {
            local_16 = local_16 + 1;
            local_17 = '\x01';
            pbVar17 = &local_21e;
            pbVar16 = unaff_SS;
            FUN_1070_3442(local_8 - 1,1,(byte *)CONCAT22(unaff_SS,local_118),
                          (byte *)CONCAT22(unaff_SS,pbVar17));
            local_11a = FUN_1050_1f0d((undefined4 *)*(undefined4 *)((int)puVar6 + 0x8a),
                                      (byte *)CONCAT22(pbVar16,pbVar17));
            pbVar17 = &local_21e;
            pbVar16 = local_118;
            uVar14 = local_8;
            pbVar15 = unaff_SS;
            pbVar7 = unaff_SS;
            uVar4 = FUN_1020_08f1(local_8,(byte *)CONCAT22(unaff_SS,local_118));
            FUN_1070_3442(uVar4,uVar14,(byte *)CONCAT22(pbVar15,pbVar16),
                          (byte *)CONCAT22(pbVar7,pbVar17));
            local_11c = FUN_1050_1f0d((undefined4 *)*(undefined4 *)((int)puVar6 + 0x8a),
                                      (byte *)CONCAT22(pbVar7,pbVar17));
            if ((local_11a <= param_3) &&
               (((param_3 <= local_11a + local_11c && (local_c <= param_2)) &&
                (iVar5 = FUN_1050_10eb(*(undefined4 *)((int)*(undefined4 *)((int)puVar6 + 0x8a) + 7)
                                      ), param_2 <= local_c - iVar5)))) {
              FUN_1020_08c7(param_1,local_16);
            }
          }
          if (local_118[local_8] == 0x20) {
            local_17 = '\0';
          }
        }
        local_e = local_c;
        uVar10 = 0x1050;
        iVar5 = FUN_1050_10eb(*(undefined4 *)((int)*(undefined4 *)((int)puVar6 + 0x8a) + 7));
        local_c = local_c + (1 - iVar5);
        if (((local_e < param_2) && (param_2 < local_c)) &&
           (local_120 = (uint)local_118[0], local_120 != 0)) {
          local_6 = 1;
          while( true ) {
            pbVar17 = local_220;
            pbVar16 = unaff_SS;
            FUN_1070_3442(local_6,1,(byte *)CONCAT22(unaff_SS,local_118),
                          (byte *)CONCAT22(unaff_SS,pbVar17));
            uVar10 = 0x1050;
            iVar5 = FUN_1050_1f0d((undefined4 *)*(undefined4 *)((int)puVar6 + 0x8a),
                                  (byte *)CONCAT22(pbVar16,pbVar17));
            if (param_3 < iVar5) break;
            if (local_6 == local_120) goto LAB_1020_0d46;
            local_6 = local_6 + 1;
          }
          for (local_10 = local_6; (local_118[local_10 - 1] != 0x20 && (1 < (int)local_10));
              local_10 = local_10 - 1) {
          }
          for (local_12 = local_6;
              (local_118[local_12] != 0x20 && ((int)local_12 <= (int)(uint)local_118[0]));
              local_12 = local_12 + 1) {
          }
          pbVar17 = local_320;
          pbVar16 = unaff_SS;
          FUN_1070_3442(local_12 - local_10,local_10,(byte *)CONCAT22(unaff_SS,local_118),
                        (byte *)CONCAT22(unaff_SS,pbVar17));
          uVar10 = 0x1070;
          FUN_1070_341e(0xff,(byte *)CONCAT22(uVar8,(byte *)((int)puVar6 + 0x9b)),
                        (byte *)CONCAT22(pbVar16,pbVar17));
        }
LAB_1020_0d46:
        if (iVar18 == local_11e) {
          return;
        }
        iVar18 = iVar18 + 1;
      } while( true );
    }
  }
  return;
}


