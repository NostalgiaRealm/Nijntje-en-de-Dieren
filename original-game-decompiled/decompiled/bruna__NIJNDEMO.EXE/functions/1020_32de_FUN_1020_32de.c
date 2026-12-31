
/* ==== FUN_1020_32de @ 1020:32de ==== 
 * signature: undefined __stdcall16far FUN_1020_32de(void)
 * body: 1020:32de-1020:347e
 */

void __stdcall16far FUN_1020_32de(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined1 extraout_AH;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined2 uVar11;
  undefined1 *puStack_1da;
  undefined1 *puStack_1d8;
  undefined2 uStack_1d6;
  undefined2 uStack_1d4;
  undefined2 uStack_1d2;
  undefined1 *puStack_1d0;
  undefined2 uStack_1ce;
  undefined2 uStack_1cc;
  undefined1 local_1ca [256];
  char *local_ca;
  undefined2 local_c8;
  undefined1 local_c6;
  char *local_c2;
  undefined2 local_c0;
  undefined1 local_be;
  undefined4 local_ba;
  undefined4 local_b6;
  undefined4 local_b2;
  undefined1 local_5e [80];
  undefined1 *local_e;
  
  FUN_1068_27e3();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 0xe) != 0 || *(int *)(iVar4 + 0x10) != 0) {
    FUN_1020_34bc();
    return;
  }
  uStack_1cc = 1;
  uStack_1ce = 0x1060;
  puStack_1d0 = (undefined1 *)0x3c9;
  uStack_1d2 = 0x1068;
  uStack_1d4 = 0x330d;
  uVar8 = FUN_1060_1be2();
  *(undefined2 *)(iVar4 + 0xe) = (int)uVar8;
  *(undefined2 *)(iVar4 + 0x10) = (int)((ulong)uVar8 >> 0x10);
  uStack_1cc = 0x1060;
  uStack_1ce = 0x32d4;
  uStack_1d2 = DAT_1070_0bbe;
  uStack_1d4 = 0x1000;
  uStack_1d6 = 0x1060;
  puStack_1d8 = (undefined1 *)0x332e;
  DAT_1070_0bbe = (undefined1 **)&uStack_1d2;
  puStack_1d0 = &stack0xfffe;
  pcVar9 = (char *)FUN_1068_2521();
  uStack_1d4 = 0x1068;
  uStack_1d6 = 0x32ce;
  puStack_1da = (undefined1 *)DAT_1070_0bbe;
  uVar11 = 0x1070;
  uVar6 = 0x1340;
  DAT_1070_0bbe = &puStack_1da;
  puStack_1d8 = &stack0xfffe;
  GETPROFILESTRING(0x1068,0x1000,pcVar9,0xa8b,0x1070,0,0,0xa84);
  local_b2 = pcVar9;
  while (*local_b2 != '\0') {
    uVar7 = 0x1340;
    GETPROFILESTRING(uVar6,0x50,local_5e,unaff_SS,0xa8b,0x1070,(char *)local_b2,local_b2._2_2_,0xa84
                    );
    local_e = local_5e;
    uVar8 = FUN_1020_27c4(&local_e,unaff_SS);
    local_b6 = uVar8;
    local_ba = (char *)FUN_1020_27c4(&local_e,unaff_SS);
    while (*local_ba != '\0') {
      puVar10 = local_1ca;
      local_ca = (char *)local_b2;
      local_c8 = local_b2._2_2_;
      local_c6 = 6;
      local_c2 = (char *)local_ba;
      local_c0 = local_ba._2_2_;
      local_be = 6;
      FUN_1068_0c6b(1,&local_ca,unaff_SS,0x32c5,uVar7);
      uVar7 = 0x1020;
      uVar8 = FUN_1020_2932(0x2923,0x1020,CONCAT11(extraout_AH,1),(char *)local_ba,local_ba._2_2_,
                            (char *)local_b2,local_b2._2_2_,local_b6);
      puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 0xe);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x28);
      (*(code *)*puVar1)(0x1020,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),uVar8,puVar10);
      local_ba = (char *)FUN_1020_27c4(&local_e,unaff_SS);
    }
    uVar6 = 0x1068;
    iVar3 = FUN_1068_090c((char *)local_b2,local_b2._2_2_);
    local_b2 = (char *)CONCAT22(local_b2._2_2_,(char *)local_b2 + iVar3 + 1);
  }
  puStack_1d8 = (undefined1 *)0x348e;
  DAT_1070_0bbe = (undefined1 **)uVar11;
  puStack_1da = (undefined1 *)((ulong)pcVar9 >> 0x10);
  uStack_1d6 = uVar6;
  FUN_1068_253b(0x1000,(char *)pcVar9);
  return;
}


