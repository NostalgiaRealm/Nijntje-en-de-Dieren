
/* ==== FUN_1030_c920 @ 1030:c920 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_c920(int param_1, undefined2 param_2)
 * body: 1030:c920-1030:c957
 */

undefined2 __stdcall16far FUN_1030_c920(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  long lVar3;
  
  puVar2 = FUN_1028_9d66(param_1,param_2);
  lVar3 = FUN_1030_5906(puVar2);
  if ((lVar3 == 0) || ((*(int *)(param_1 + 0x28) < 2 && (*(int *)(param_1 + 0x2a) < 2)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


