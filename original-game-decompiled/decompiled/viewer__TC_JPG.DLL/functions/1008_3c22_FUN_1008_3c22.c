
/* ==== FUN_1008_3c22 @ 1008:3c22 ==== 
 * signature: undefined __cdecl16far FUN_1008_3c22(undefined4 * param_1, undefined2 param_2)
 * body: 1008:3c22-1008:3c86
 */

void __cdecl16far FUN_1008_3c22(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  puVar1 = (undefined2 *)param_1[0x4b];
  uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar2 = (undefined2 *)puVar1;
  *puVar1 = 0x3b36;
  puVar2[1] = 0x1008;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4c])();
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  *(undefined2 *)(param_1 + 0x17) = 0;
  return;
}


