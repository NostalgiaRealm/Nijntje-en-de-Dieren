
/* ==== FUN_1008_9484 @ 1008:9484 ==== 
 * signature: undefined __cdecl16far FUN_1008_9484(int param_1, undefined2 param_2)
 * body: 1008:9484-1008:94c2
 */

void __cdecl16far FUN_1008_9484(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  uVar2 = *(undefined2 *)(param_1 + 0x13e);
  *(undefined2 *)(iVar1 + 0x5a) = *(undefined2 *)(param_1 + 0xdc);
  *(undefined2 *)(iVar1 + 0x5c) = *(undefined2 *)(param_1 + 0x44);
  return;
}


