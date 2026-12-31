
/* ==== FUN_1008_3c88 @ 1008:3c88 ==== 
 * signature: undefined __cdecl16far FUN_1008_3c88(int param_1, undefined2 param_2)
 * body: 1008:3c88-1008:3cff
 */

void __cdecl16far FUN_1008_3c88(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  puVar3 = (undefined2 *)(*(code *)*puVar3)();
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)puVar3;
  *(undefined2 *)(param_1 + 300) = puVar1;
  *(undefined2 *)(param_1 + 0x12e) = uVar2;
  *puVar3 = 0x3b36;
  puVar1[1] = 0x1008;
  puVar1[2] = 0x3c22;
  puVar1[3] = 0x1008;
  puVar1[4] = 0x3abe;
  puVar1[5] = 0x1008;
  puVar1[6] = 0x3b1e;
  puVar1[7] = 0x1008;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 1;
  return;
}


