
/* ==== FUN_1008_751a @ 1008:751a ==== 
 * signature: undefined __cdecl16far FUN_1008_751a(undefined4 * param_1, undefined2 param_2)
 * body: 1008:751a-1008:757b
 */

void __cdecl16far FUN_1008_751a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)(*(code *)*(undefined2 *)(undefined2 *)param_1[1])();
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)puVar3;
  *(undefined2 **)(param_1 + 0x47) = puVar1;
  *(undefined2 *)((int)param_1 + 0x11e) = uVar2;
  *puVar3 = 0x72ee;
  puVar1[1] = 0x1008;
  puVar1[2] = 0x74de;
  puVar1[3] = 0x1008;
  puVar1[4] = 0;
  FUN_1008_6fd2(param_1,param_2);
  return;
}


