
/* ==== FUN_1038_6b88 @ 1038:6b88 ==== 
 * signature: undefined __stdcall16far FUN_1038_6b88(undefined4 * param_1, undefined2 param_2)
 * body: 1038:6b88-1038:6bd2
 */

void __stdcall16far FUN_1038_6b88(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = FUN_1028_9d66((int)param_1,param_2);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)FUN_1030_5906(puVar1),
     puVar2 == (undefined4 *)CONCAT22(param_2,param_1))) {
    FUN_1030_5918(puVar1,1,(undefined4 *)0x0,0);
  }
  FUN_1028_8f02(param_1,param_2);
  return;
}


