
/* ==== FUN_1048_1f37 @ 1048:1f37 ==== 
 * signature: undefined __stdcall16far FUN_1048_1f37(void)
 * body: 1048:1f37-1048:20fb;1048:2112-1048:2115
 */

void __stdcall16far FUN_1048_1f37(undefined4 param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined1 *puVar10;
  undefined2 uVar11;
  undefined2 uStack_118;
  undefined1 *puStack_116;
  undefined2 uStack_114;
  undefined1 local_110 [256];
  uint local_10;
  undefined4 local_e;
  byte local_9;
  long local_8;
  uint local_4;
  int iVar5;
  
  puStack_116 = &stack0xfffe;
  uStack_114 = 0x1f2d;
  uStack_118 = DAT_1070_0bbe;
  iVar3 = *param_2;
  piVar4 = (int *)param_2;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar5 = (int)param_1;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar3 == 0x111) {
    local_e._2_2_ = *(int *)(iVar5 + 8) - 1;
    DAT_1070_0bbe = &uStack_118;
    puVar10 = &stack0xfffe;
    if (local_e._2_2_ < 0x8000) {
      local_4 = 0;
      DAT_1070_0bbe = &uStack_118;
      puStack_116 = &stack0xfffe;
      while( true ) {
        iVar3 = piVar4[1];
        uVar8 = FUN_1060_0dd0(iVar5,uVar9,local_4);
        unaff_CS = 0x1048;
        cVar1 = FUN_1048_19fd(uVar8,iVar3);
        if (cVar1 != '\0') {
          FUN_1068_3067();
          return;
        }
        puVar10 = puStack_116;
        if (local_4 == local_e._2_2_) break;
        local_4 = local_4 + 1;
      }
    }
  }
  else if (iVar3 == 0x11f) {
    local_9 = (piVar4[2] & 0x10U) != 0;
    local_10 = *(int *)(iVar5 + 8) - 1;
    uVar7 = unaff_CS;
    DAT_1070_0bbe = &uStack_118;
    puStack_116 = &stack0xfffe;
    local_e._0_2_ = piVar4;
    local_e._2_2_ = uVar6;
    if (local_10 < 0x8000) {
      local_4 = 0;
      DAT_1070_0bbe = &uStack_118;
      puStack_116 = &stack0xfffe;
      while( true ) {
        iVar3 = ((int *)local_e)[1];
        uVar2 = (uint)local_9;
        uVar8 = FUN_1060_0dd0(iVar5,uVar9,local_4);
        uVar7 = 0x1048;
        local_8 = FUN_1048_193a(uVar8,uVar2,iVar3);
        uVar11 = (undefined2)((ulong)local_8 >> 0x10);
        if (local_8 != 0) {
          uVar6 = *(undefined2 *)((int)local_8 + 0x25);
          *(undefined2 *)(iVar5 + 0xe) = *(undefined2 *)((int)local_8 + 0x23);
          *(undefined2 *)(iVar5 + 0x10) = uVar6;
          puVar10 = local_110;
          FUN_1048_1127(local_8);
          FUN_1058_7b7c((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10),puVar10,unaff_SS);
          FUN_1068_3067();
          return;
        }
        local_8 = 0;
        if (local_4 == local_10) break;
        local_4 = local_4 + 1;
        local_8 = 0;
      }
    }
    *(undefined2 *)(iVar5 + 0xe) = 0;
    *(undefined2 *)(iVar5 + 0x10) = 0;
    unaff_CS = 0x1058;
    FUN_1058_7b7c((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10),0x1f2c,uVar7);
    puVar10 = puStack_116;
  }
  else {
    DAT_1070_0bbe = &uStack_118;
    puVar10 = &stack0xfffe;
    if ((iVar3 == 0x121) && (DAT_1070_0bbe = &uStack_118, puVar10 = &stack0xfffe, piVar4[1] == 2)) {
      uVar11 = 0x70;
      DAT_1070_0bbe = &uStack_118;
      uVar7 = unaff_CS;
      iVar3 = GETKEYSTATE();
      unaff_CS = 0x1340;
      puVar10 = puStack_116;
      if ((iVar3 < 0) && (*(int *)(iVar5 + 0xe) != 0 || *(int *)(iVar5 + 0x10) != 0)) {
        FUN_1058_72ab((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10),
                      *(undefined2 *)(iVar5 + 0xe),*(undefined2 *)(iVar5 + 0x10));
        *(undefined2 *)(iVar5 + 0xe) = 0;
        *(undefined2 *)(iVar5 + 0x10) = 0;
        FUN_1068_3067(uVar7,uVar11);
        return;
      }
    }
  }
  puStack_116 = puVar10;
  local_e = param_2;
  uVar9 = *(undefined2 *)(iVar5 + 0xc);
  uVar8 = DEFWINDOWPROC(unaff_CS,piVar4[2],piVar4[3],piVar4[1],*param_2);
  uVar6 = (undefined2)((ulong)local_e >> 0x10);
  ((int *)local_e)[4] = (int)uVar8;
  ((int *)local_e)[5] = (int)((ulong)uVar8 >> 0x10);
  DAT_1070_0bbe = (undefined2 *)uVar9;
  return;
}


