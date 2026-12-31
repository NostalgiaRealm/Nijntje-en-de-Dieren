
/* ==== FUN_1038_67ea @ 1038:67ea ==== 
 * signature: undefined4 __stdcall16far FUN_1038_67ea(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1038:67ea-1038:680d
 */

undefined4 __stdcall16far FUN_1038_67ea(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  puVar2 = (undefined2 *)*param_3;
  uVar4 = (undefined2)((ulong)puVar2 >> 0x10);
  puVar3 = (undefined2 *)puVar2;
  uVar1 = puVar3[1];
  *(undefined2 *)param_3 = *puVar2;
  *(undefined2 *)((int)(undefined4 *)param_3 + 2) = uVar1;
  return CONCAT22(puVar3[5],puVar3[4]);
}


