
/* ==== FUN_1040_a752 @ 1040:a752 ==== 
 * signature: undefined __stdcall16far FUN_1040_a752(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1040:a752-1040:a770
 */

void __stdcall16far
FUN_1040_a752(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 0x12) = param_4;
  *(undefined2 *)(iVar1 + 0x14) = param_2;
  *(undefined2 *)(iVar1 + 0x16) = param_3;
  return;
}


