
/* ==== FUN_1010_63b6 @ 1010:63b6 ==== 
 * signature: undefined __stdcall16far FUN_1010_63b6(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined4 param_4)
 * body: 1010:63b6-1010:63e5
 */

void __stdcall16far
FUN_1010_63b6(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  iVar2 = (int)param_4;
  *(undefined2 *)(iVar2 + 0x336) = 1;
  *(undefined2 *)(iVar2 + 0x254) = 0;
  *(undefined2 *)(iVar2 + 0x25a) = 1;
  puVar1 = (undefined2 *)((int)*param_3 + 0x30);
  (*(code *)*puVar1)();
  return;
}


