
/* ==== FUN_1010_bcb0 @ 1010:bcb0 ==== 
 * signature: undefined __stdcall16far FUN_1010_bcb0(undefined4 param_1)
 * body: 1010:bcb0-1010:bcdb
 */

void __stdcall16far FUN_1010_bcb0(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0xf0) != 0 || *(int *)(iVar2 + 0xee) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0xee) + 0x74);
    (*(code *)*puVar1)();
  }
  return;
}


