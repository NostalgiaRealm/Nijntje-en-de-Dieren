
/* ==== TShowtext_dyn_fffa @ 1018:29a3 ==== 
 * signature: undefined __stdcall16far TShowtext_dyn_fffa(void)
 * body: 1018:29a3-1018:2db9
 */

void __stdcall16far
TShowtext_dyn_fffa(undefined4 param_1,int param_2,int param_3,undefined1 param_4,char param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 extraout_AH;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  int iVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  undefined2 uVar15;
  undefined1 local_41e [3];
  char local_41b;
  undefined1 local_320 [2];
  undefined1 local_31e [2];
  char local_31c;
  undefined1 local_220 [2];
  undefined1 local_21e;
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
  int local_8;
  uint local_6;
  int iVar16;
  
  local_6 = 0x29ae;
  FUN_1068_27e3();
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  TControl_dyn_fffa(iVar6,uVar8,param_2,param_3,CONCAT11(extraout_AH,param_4),
                    CONCAT11(extraout_AH,param_5));
  if (((*(char *)(iVar6 + 0x93) != '\0') || (param_5 != '\0')) &&
     ((*(char *)(iVar6 + 0x94) != '\0' || (param_5 != '\x01')))) {
    uVar10 = 0x1040;
    FUN_1040_1fa3((int)*(undefined4 *)(iVar6 + 0x8a),
                  (int)((ulong)*(undefined4 *)(iVar6 + 0x8a) >> 0x10),*(undefined2 *)(iVar6 + 0x34),
                  *(undefined2 *)(iVar6 + 0x36));
    local_16 = 0;
    local_c = 0;
    local_e = 0;
    puVar2 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
    local_11e = (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    local_11e = local_11e + -1;
    if (-1 < local_11e) {
      iVar16 = 0;
      do {
        puVar14 = &local_21e;
        puVar2 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
        puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
        iVar5 = iVar16;
        uVar15 = unaff_SS;
        (*(code *)*puVar1)(uVar10,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),iVar16,puVar14);
        if (local_21d == '\\') {
          puVar2 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
          puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
          uVar4 = unaff_SS;
          (*(code *)*puVar1)(uVar10,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),iVar16,
                             local_31e);
          if (local_31c == 'b') {
            puVar2 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
            puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
            (*(code *)*puVar1)(uVar10,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),iVar16,
                               local_41e);
            if (local_41b == '1') {
              uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x8a) + 7);
              FUN_1040_1205((int)uVar3,(int)((ulong)uVar3 >> 0x10),1);
            }
            else {
              uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x8a) + 7);
              FUN_1040_1205((int)uVar3,(int)((ulong)uVar3 >> 0x10),0);
            }
            puVar2 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
            puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
            (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),iVar16,
                               local_41e);
            FUN_1068_3397(0xff,4,uVar4,iVar5);
            FUN_1068_3373(0xff,local_118,unaff_SS,puVar14,uVar15);
          }
          else {
            puVar12 = local_41e;
            puVar2 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
            uVar9 = (undefined2)((ulong)puVar2 >> 0x10);
            puVar7 = (undefined4 *)puVar2;
            puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
            iVar11 = iVar16;
            (*(code *)*puVar1)(uVar10,puVar7,uVar9,iVar16,puVar12);
            FUN_1068_3397(3,2,puVar7,uVar9);
            local_14 = FUN_1068_0710(iVar11,puVar12);
            uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x8a) + 7);
            FUN_1040_11c7((int)uVar3,(int)((ulong)uVar3 >> 0x10),local_14);
            puVar2 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
            puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
            (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),iVar16,
                               local_41e);
            FUN_1068_3397(0xff,5,uVar4,iVar5);
            FUN_1068_3373(0xff,local_118,unaff_SS,puVar14,uVar15);
          }
        }
        else {
          puVar2 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
          puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
          (*(code *)*puVar1)(uVar10,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),iVar16,
                             local_31e);
          FUN_1068_3373(0xff,local_118,unaff_SS,puVar14,uVar15);
        }
        local_17 = '\0';
        for (local_8 = 1; local_8 < (int)(uint)local_118[0]; local_8 = local_8 + 1) {
          if ((local_118[local_8] != 0x20) && (local_17 == '\0')) {
            local_16 = local_16 + 1;
            local_17 = '\x01';
            puVar14 = &local_21e;
            uVar10 = unaff_SS;
            FUN_1068_3397(local_8 + -1,1,local_118,unaff_SS);
            local_11a = FUN_1040_1f0d((int)*(undefined4 *)(iVar6 + 0x8a),
                                      (int)((ulong)*(undefined4 *)(iVar6 + 0x8a) >> 0x10),puVar14,
                                      uVar10);
            puVar14 = &local_21e;
            pbVar13 = local_118;
            iVar5 = local_8;
            uVar10 = unaff_SS;
            uVar15 = unaff_SS;
            uVar4 = FUN_1018_2954(local_8,local_118,unaff_SS);
            FUN_1068_3397(uVar4,iVar5,pbVar13,uVar10);
            local_11c = FUN_1040_1f0d((int)*(undefined4 *)(iVar6 + 0x8a),
                                      (int)((ulong)*(undefined4 *)(iVar6 + 0x8a) >> 0x10),puVar14,
                                      uVar15);
            if ((local_11a <= param_3) &&
               (((param_3 <= local_11a + local_11c && (local_c <= param_2)) &&
                (uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x8a) + 7),
                iVar5 = FUN_1040_10eb((int)uVar3,(int)((ulong)uVar3 >> 0x10)),
                param_2 <= (local_c - iVar5) + 1)))) {
              FUN_1018_292a(iVar6,uVar8,local_16);
            }
          }
          if (local_118[local_8] == 0x20) {
            local_17 = '\0';
          }
        }
        local_e = local_c;
        uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x8a) + 7);
        uVar10 = 0x1040;
        iVar5 = FUN_1040_10eb((int)uVar3,(int)((ulong)uVar3 >> 0x10));
        local_c = local_c + (1 - iVar5);
        if (((local_e < param_2) && (param_2 < local_c)) &&
           (local_120 = (uint)local_118[0], local_120 != 0)) {
          local_6 = 1;
          while( true ) {
            puVar14 = local_220;
            uVar15 = unaff_SS;
            FUN_1068_3397(local_6,1,local_118,unaff_SS);
            uVar10 = 0x1040;
            iVar5 = FUN_1040_1f0d((int)*(undefined4 *)(iVar6 + 0x8a),
                                  (int)((ulong)*(undefined4 *)(iVar6 + 0x8a) >> 0x10),puVar14,uVar15
                                 );
            if (param_3 < iVar5) break;
            if (local_6 == local_120) goto LAB_1018_2daa;
            local_6 = local_6 + 1;
          }
          for (local_10 = local_6; (local_118[local_10 - 1] != 0x20 && (1 < (int)local_10));
              local_10 = local_10 - 1) {
          }
          for (local_12 = local_6;
              (local_118[local_12] != 0x20 && ((int)local_12 <= (int)(uint)local_118[0]));
              local_12 = local_12 + 1) {
          }
          puVar14 = local_320;
          uVar15 = unaff_SS;
          FUN_1068_3397(local_12 - local_10,local_10,local_118,unaff_SS);
          uVar10 = 0x1068;
          FUN_1068_3373(0xff,iVar6 + 0x9b,uVar8,puVar14,uVar15);
        }
LAB_1018_2daa:
        if (iVar16 == local_11e) {
          return;
        }
        iVar16 = iVar16 + 1;
      } while( true );
    }
  }
  return;
}


