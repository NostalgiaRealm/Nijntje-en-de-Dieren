
/* ==== FUN_1040_3a38 @ 1040:3a38 ==== 
 * signature: undefined __stdcall16far FUN_1040_3a38(undefined4 * param_1, int * param_2)
 * body: 1040:3a38-1040:3bfc;1040:3c13-1040:3c16
 */

void __stdcall16far FUN_1040_3a38(undefined4 *param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  byte *pbVar9;
  undefined2 uVar10;
  int *piVar11;
  int *piVar12;
  byte local_110 [256];
  uint local_10;
  undefined4 local_e;
  undefined1 local_9;
  undefined4 local_8;
  uint local_4;
  undefined4 *puVar5;
  
  piVar12 = (int *)CONCAT22(unaff_CS,(int *)0x3a2e);
  piVar11 = (int *)CONCAT22(&stack0xfffe,DAT_1078_0c6c);
  iVar2 = *param_2;
  piVar4 = (int *)param_2;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar2 == 0x111) {
    local_e._2_2_ = *(int *)(puVar5 + 2) - 1;
    DAT_1078_0c6c = (int *)&stack0xfee8;
    if (local_e._2_2_ < 0x8000) {
      local_4 = 0;
      DAT_1078_0c6c = (int *)&stack0xfee8;
      while( true ) {
        uVar7 = FUN_1068_0dd0(param_1,local_4);
        unaff_CS = 0x1040;
        uVar1 = FUN_1040_34fe(uVar7);
        if ((char)uVar1 != '\0') {
          FUN_1070_3112((int *)piVar11,(int)((ulong)piVar11 >> 0x10),piVar12);
          return;
        }
        if (local_4 == local_e._2_2_) break;
        local_4 = local_4 + 1;
      }
    }
  }
  else if (iVar2 == 0x11f) {
    local_9 = (piVar4[2] & 0x10U) != 0;
    local_10 = *(int *)(puVar5 + 2) - 1;
    uVar1 = unaff_CS;
    DAT_1078_0c6c = (int *)&stack0xfee8;
    local_e = param_2;
    if (local_10 < 0x8000) {
      local_4 = 0;
      DAT_1078_0c6c = (int *)&stack0xfee8;
      while( true ) {
        uVar7 = FUN_1068_0dd0(param_1,local_4);
        uVar1 = 0x1040;
        local_8 = FUN_1040_343b(uVar7);
        iVar3 = (int)((ulong)local_8 >> 0x10);
        iVar2 = (int)local_8;
        if (iVar2 != 0 || iVar3 != 0) {
          uVar6 = *(undefined2 *)(iVar2 + 0x25);
          *(undefined2 *)((int)puVar5 + 0xe) = *(undefined2 *)(iVar2 + 0x23);
          *(undefined2 *)(puVar5 + 4) = uVar6;
          pbVar9 = local_110;
          FUN_1040_2c28(local_8,(byte *)CONCAT22(unaff_SS,pbVar9));
          FUN_1060_7bff(DAT_1078_1792,(byte *)CONCAT22(unaff_SS,pbVar9));
          FUN_1070_3112((int *)piVar11,(int)((ulong)piVar11 >> 0x10),piVar12);
          return;
        }
        if (local_4 == local_10) break;
        local_4 = local_4 + 1;
      }
    }
    *(undefined2 *)((int)puVar5 + 0xe) = 0;
    *(undefined2 *)(puVar5 + 4) = 0;
    unaff_CS = 0x1060;
    FUN_1060_7bff(DAT_1078_1792,(byte *)CONCAT22(uVar1,(byte *)0x3a2d));
  }
  else {
    DAT_1078_0c6c = (int *)&stack0xfee8;
    if ((iVar2 == 0x121) && (DAT_1078_0c6c = (int *)&stack0xfee8, piVar4[1] == 2)) {
      uVar10 = 0x70;
      DAT_1078_0c6c = (int *)&stack0xfee8;
      uVar1 = unaff_CS;
      iVar2 = GETKEYSTATE();
      unaff_CS = 0x13a0;
      if ((iVar2 < 0) && (*(int *)((int)puVar5 + 0xe) != 0 || *(int *)(puVar5 + 4) != 0)) {
        FUN_1060_7294(DAT_1078_1792,*(undefined2 *)((int)puVar5 + 0xe),*(undefined2 *)(puVar5 + 4));
        *(undefined2 *)((int)puVar5 + 0xe) = 0;
        *(undefined2 *)(puVar5 + 4) = 0;
        FUN_1070_3112(uVar1,uVar10,piVar11);
        return;
      }
    }
  }
  local_e = param_2;
  uVar8 = *(undefined2 *)(puVar5 + 3);
  uVar7 = DEFWINDOWPROC(unaff_CS,piVar4[2],piVar4[3],piVar4[1],*param_2);
  uVar6 = (undefined2)((ulong)local_e >> 0x10);
  ((int *)local_e)[4] = (int)uVar7;
  ((int *)local_e)[5] = (int)((ulong)uVar7 >> 0x10);
  DAT_1078_0c6c = (int *)uVar8;
  return;
}


