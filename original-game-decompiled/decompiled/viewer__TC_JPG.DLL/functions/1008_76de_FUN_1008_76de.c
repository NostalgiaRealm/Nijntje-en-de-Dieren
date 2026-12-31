
/* ==== FUN_1008_76de @ 1008:76de ==== 
 * signature: undefined __cdecl16far FUN_1008_76de(int param_1, undefined2 param_2)
 * body: 1008:76de-1008:770c
 */

void __cdecl16far FUN_1008_76de(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x13c) >> 0x10);
  iVar1 = (int)*(undefined4 *)(param_1 + 0x13c);
  *(undefined2 *)(iVar1 + 0x22) = 0;
  *(undefined2 *)(iVar1 + 0x26) = *(undefined2 *)(param_1 + 0x44);
  return;
}


