
/* ==== FUN_1008_a0e6 @ 1008:a0e6 ==== 
 * signature: undefined __cdecl16far FUN_1008_a0e6(undefined4 * param_1, undefined2 param_2)
 * body: 1008:a0e6-1008:a109
 */

void __cdecl16far FUN_1008_a0e6(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  *(undefined2 *)(iVar1 + 0x6a) = 0;
  *(undefined2 *)(iVar1 + 0x68) = 0;
  *(undefined2 *)((int)*param_1 + 0x14) = 0;
  return;
}


