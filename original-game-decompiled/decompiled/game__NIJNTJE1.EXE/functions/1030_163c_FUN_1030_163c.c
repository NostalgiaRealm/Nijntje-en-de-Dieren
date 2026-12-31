
/* ==== FUN_1030_163c @ 1030:163c ==== 
 * signature: undefined4 __stdcall16far FUN_1030_163c(undefined4 param_1)
 * body: 1030:163c-1030:17dc
 */

undefined4 __stdcall16far FUN_1030_163c(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined1 *puStack_1da;
  undefined4 *puStack_1d8;
  undefined2 *puStack_1d6;
  undefined2 uStack_1d4;
  undefined2 uStack_1d2;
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
  
  FUN_1070_288e();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 0xe) != 0 || *(int *)(iVar4 + 0x10) != 0) {
    uVar7 = FUN_1030_181a();
    return uVar7;
  }
  uStack_1d2 = 0x1070;
  uStack_1d4 = 0x166b;
  uVar7 = FUN_1068_1be2(&UNK_1068_03c9,'\x01');
  *(undefined2 *)(iVar4 + 0xe) = (int)uVar7;
  *(undefined2 *)(iVar4 + 0x10) = (int)((ulong)uVar7 >> 0x10);
  uStack_1d2 = DAT_1078_0c6c;
  uStack_1d4 = 0x1000;
  puStack_1d6 = (undefined2 *)0x1068;
  puStack_1d8 = (undefined4 *)&DAT_1078_168c;
  DAT_1078_0c6c = (undefined1 **)&uStack_1d2;
  pcVar8 = (char *)FUN_1070_25cc();
  uStack_1d4 = 0x1070;
  puStack_1d6 = (undefined2 *)&DAT_1078_162c;
  puStack_1da = (undefined1 *)DAT_1078_0c6c;
  uVar6 = 0x13a0;
  DAT_1078_0c6c = &puStack_1da;
  puStack_1d8 = (undefined4 *)&stack0xfffe;
  GETPROFILESTRING(0x1070,0x1000,pcVar8,0xb39,0x1078,0,0,0xb32);
  local_b2 = pcVar8;
  while (*local_b2 != '\0') {
    GETPROFILESTRING();
    local_e = local_5e;
    pcVar9 = FUN_1030_0b22((int *)CONCAT22(unaff_SS,&local_e));
    local_b6 = pcVar9;
    local_ba = FUN_1030_0b22((int *)CONCAT22(unaff_SS,&local_e));
    while (*local_ba != '\0') {
      puVar10 = local_1ca;
      local_ca = (char *)local_b2;
      local_c8 = local_b2._2_2_;
      local_c6 = 6;
      local_ba._2_2_ = (int)((ulong)local_ba >> 0x10);
      local_c2 = (char *)local_ba;
      local_c0 = local_ba._2_2_;
      local_be = 6;
      FUN_1070_0d16();
      uVar7 = FUN_1030_0c90(&UNK_1030_0c81,'\x01',(char *)local_ba,local_ba._2_2_,(char *)local_b2,
                            local_b2._2_2_,(char *)local_b6,local_b6._2_2_);
      puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 0xe);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x28);
      (*(code *)*puVar1)(0x1030,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),uVar7,puVar10);
      local_ba = FUN_1030_0b22((int *)CONCAT22(unaff_SS,&local_e));
    }
    uVar6 = 0x1070;
    iVar3 = FUN_1070_09b7(local_b2);
    local_b2 = (char *)CONCAT22(local_b2._2_2_,(char *)local_b2 + iVar3 + 1);
  }
  DAT_1078_0c6c = (undefined1 **)0x1078;
  puStack_1d8 = (undefined4 *)0x17ec;
  puStack_1da = (undefined1 *)((ulong)pcVar8 >> 0x10);
  puStack_1d6 = (undefined2 *)uVar6;
  uVar7 = FUN_1070_25e6();
  return uVar7;
}


