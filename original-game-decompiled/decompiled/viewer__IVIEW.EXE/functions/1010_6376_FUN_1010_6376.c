
/* ==== FUN_1010_6376 @ 1010:6376 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_6376(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined4 param_4)
 * body: 1010:6376-1010:63af
 */

undefined2 __stdcall16far
FUN_1010_6376(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  iVar2 = (int)param_4;
  *(undefined2 *)(iVar2 + 0x336) = 1;
  *(undefined2 *)(iVar2 + 0x254) = 0;
  *(undefined2 *)(iVar2 + 0x25a) = 1;
  *(undefined2 *)(iVar2 + 0x268) = 0;
  puVar1 = (undefined2 *)((int)*param_3 + 0x30);
  (*(code *)*puVar1)();
  return 1;
}


