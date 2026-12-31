
/* ==== FUN_1008_3abe @ 1008:3abe ==== 
 * signature: undefined __cdecl16far FUN_1008_3abe(undefined4 * param_1, undefined2 param_2)
 * body: 1008:3abe-1008:3b1d
 */

void __cdecl16far FUN_1008_3abe(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_1008_37d2(param_1,param_2);
  FUN_1008_39e4(param_1,param_2);
  (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4d])(0x1008,param_1,param_2);
  (*(code *)*(undefined2 *)(undefined2 *)param_1[0x49])(0x1008,param_1,param_2);
  uVar4 = (undefined2)((ulong)param_1[0x49] >> 0x10);
  iVar3 = (int)param_1[0x49];
  uVar1 = *(undefined2 *)(iVar3 + 6);
  puVar2 = (undefined2 *)param_1[0x4b];
  *puVar2 = *(undefined2 *)(iVar3 + 4);
  ((undefined2 *)puVar2)[1] = uVar1;
  return;
}


