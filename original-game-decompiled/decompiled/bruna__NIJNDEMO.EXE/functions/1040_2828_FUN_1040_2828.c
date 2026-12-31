
/* ==== FUN_1040_2828 @ 1040:2828 ==== 
 * signature: undefined __cdecl16far FUN_1040_2828(void)
 * body: 1040:2828-1040:29f6
 */

void __cdecl16far
FUN_1040_2828(int param_1,undefined2 param_2,undefined2 param_3,int *param_4,int *param_5,
             undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint in_stack_00000002;
  undefined1 *puVar6;
  undefined1 *puStack_96;
  undefined1 *puStack_94;
  undefined2 uStack_92;
  undefined2 uStack_90;
  undefined1 *puStack_8e;
  undefined1 *puStack_8c;
  undefined1 *puStack_8a;
  undefined1 *puStack_88;
  undefined2 uStack_86;
  undefined2 uStack_84;
  undefined2 uStack_82;
  undefined2 uStack_80;
  undefined4 *puStack_7e;
  undefined2 uStack_7c;
  uint uStack_7a;
  int iStack_78;
  undefined4 uStack_76;
  undefined1 *puStack_72;
  undefined1 *puStack_70;
  uint uStack_6e;
  int iStack_6c;
  undefined4 uStack_6a;
  undefined4 *puStack_66;
  undefined2 uStack_64;
  undefined4 uStack_62;
  undefined2 *puStack_5e;
  undefined2 uStack_5a;
  undefined1 *puStack_58;
  int iStack_56;
  int local_3a;
  undefined2 local_34;
  undefined2 local_32;
  int local_28;
  int local_14;
  int local_12;
  undefined4 local_c;
  undefined1 *local_8;
  undefined2 local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_6 >> 0x10);
  iStack_56 = 0x2840;
  (*(code *)*(undefined2 *)(undefined2 *)*param_6)();
  local_34 = param_2;
  local_32 = param_3;
  if (local_28 != 1) {
    FUN_1040_2449();
  }
  if (local_14 == 0 && local_12 == 0) {
    iStack_56 = 0x2863;
    local_14 = FUN_1040_25fd();
    local_12 = local_14 >> 0xf;
  }
  iStack_56 = 0x287a;
  local_4 = FUN_1068_3230();
  iStack_56 = local_4 + 0x28;
  puStack_58 = (undefined1 *)0x1068;
  uStack_5a = 0x288c;
  uVar5 = FUN_1040_2495();
  uVar3 = (undefined2)((ulong)uVar5 >> 0x10);
  iVar2 = (int)uVar5;
  iStack_56 = 0x2822;
  uStack_5a = DAT_1070_0bbe;
  puStack_5e = &local_34;
  uStack_64 = 0x28;
  puStack_66 = (undefined4 *)0x1040;
  uStack_6a._2_2_ = 0x28ba;
  DAT_1070_0bbe = (undefined1 **)&uStack_5a;
  puStack_58 = &stack0xfffe;
  uStack_62 = uVar5;
  FUN_1068_3218();
  puStack_5e = (undefined2 *)(iVar2 + 0x28);
  uStack_62._2_2_ = 0;
  uStack_62._0_2_ = local_4;
  uStack_6a._2_2_ = 0x1068;
  uStack_6a._0_2_ = 0x28d5;
  puStack_66 = (undefined4 *)param_6;
  uStack_64 = uVar4;
  (*(code *)*(undefined2 *)(undefined2 *)*param_6)();
  iStack_6c = 0x28dd;
  uStack_6a = uVar5;
  iVar1 = FUN_1040_2638();
  *param_4 = iVar1;
  uStack_7a = in_stack_00000002 - (local_4 + 0x28U);
  param_1 = param_1 - (uint)(in_stack_00000002 < local_4 + 0x28U);
  if (*(int *)(iVar2 + 0x14) != 0 || *(int *)(iVar2 + 0x16) != 0) {
    if ((*(int *)(iVar2 + 0x16) < param_1) ||
       ((*(int *)(iVar2 + 0x16) <= param_1 && (*(uint *)(iVar2 + 0x14) < uStack_7a)))) {
      uStack_7a = *(uint *)(iVar2 + 0x14);
      param_1 = *(int *)(iVar2 + 0x16);
    }
  }
  iStack_6c = param_1;
  puStack_70 = (undefined1 *)0x1068;
  puStack_72 = (undefined1 *)0x2934;
  uStack_6e = uStack_7a;
  local_c = FUN_1040_2495();
  iStack_6c = 0x1040;
  uStack_6e = 0x281c;
  puStack_72 = (undefined1 *)DAT_1070_0bbe;
  iStack_78 = param_1;
  uStack_80 = 0x1040;
  uStack_82 = 0x295e;
  DAT_1070_0bbe = &puStack_72;
  puStack_7e = (undefined4 *)param_6;
  uStack_7c = uVar4;
  puStack_70 = &stack0xfffe;
  uStack_76 = local_c;
  (*(code *)*(undefined2 *)(undefined2 *)*param_6)();
  uStack_80 = 0x1040;
  uStack_82 = 0x2963;
  uStack_82 = GETFOCUS();
  uStack_84 = 0x1340;
  uStack_86 = 0x296e;
  local_6 = uStack_82;
  local_8 = (undefined1 *)GETDC();
  if (local_8 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    uStack_84 = 0x297a;
    FUN_1040_246a();
  }
  uStack_84 = 0x1340;
  uStack_86 = 0x2816;
  puStack_8a = (undefined1 *)DAT_1070_0bbe;
  if (*param_4 == 0) {
    local_3a = 0;
    DAT_1070_0bbe = &puStack_8a;
    puStack_88 = &stack0xfffe;
  }
  else {
    puStack_8e = (undefined1 *)*param_4;
    uStack_90 = 0;
    uStack_92 = 0x1340;
    puStack_94 = (undefined1 *)0x299e;
    DAT_1070_0bbe = &puStack_8a;
    puStack_8c = local_8;
    puStack_88 = &stack0xfffe;
    local_3a = SELECTPALETTE();
    puStack_8e = local_8;
    uStack_90 = 0x1340;
    uStack_92 = 0x29a9;
    REALIZEPALETTE();
  }
  uStack_90 = 0x1340;
  uStack_92 = 0x2810;
  puStack_96 = (undefined1 *)DAT_1070_0bbe;
  DAT_1070_0bbe = &puStack_96;
  puVar6 = local_8;
  puStack_94 = &stack0xfffe;
  iVar2 = CREATEDIBITMAP(0x1340,0,uVar5,(undefined2)local_c,local_c._2_2_,4,0,uVar5);
  *param_5 = iVar2;
  if (*param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1040_246a();
  }
  uStack_92 = 0x1340;
  puStack_94 = (undefined1 *)0x2a0b;
  DAT_1070_0bbe = (undefined1 **)puVar6;
  if (local_3a != 0) {
    puStack_96 = local_8;
    SELECTPALETTE(0x1340,0,local_3a);
  }
  return;
}


