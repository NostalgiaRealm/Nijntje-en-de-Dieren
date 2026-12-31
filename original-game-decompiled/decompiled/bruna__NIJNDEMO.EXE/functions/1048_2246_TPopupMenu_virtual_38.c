
/* ==== TPopupMenu_virtual_38 @ 1048:2246 ==== 
 * signature: undefined __stdcall16far TPopupMenu_virtual_38(void)
 * body: 1048:2246-1048:22bb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far TPopupMenu_virtual_38(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x2c) != 0) {
    (*(code *)*(undefined2 *)(iVar1 + 0x2a))();
  }
  uVar5 = FUN_1048_2207(iVar1,uVar3);
  uVar4 = (undefined2)((ulong)_DAT_1070_155e >> 0x10);
  iVar2 = (int)_DAT_1070_155e;
  *(undefined2 *)(iVar2 + 0xe) = (int)uVar5;
  *(undefined2 *)(iVar2 + 0x10) = (int)((ulong)uVar5 >> 0x10);
  FUN_1048_109c((int)*(undefined4 *)(iVar1 + 0x1a),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x1a) >> 0x10));
  TRACKPOPUPMENU(0x1048,0,0,*(undefined2 *)((int)_DAT_1070_155e + 0xc),0,param_2,param_3,
                 *(uint *)(*(char *)(iVar1 + 0x24) * 2 + 0x77c) | 2);
  return;
}


