
/* ==== FUN_1050_0ca5 @ 1050:0ca5 ==== 
 * signature: undefined4 __stdcall16far FUN_1050_0ca5(undefined2 param_1, int param_2)
 * body: 1050:0ca5-1050:0ceb
 */

undefined4 __stdcall16far FUN_1050_0ca5(undefined2 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = CONCAT22(param_2,param_1);
  if (param_2 < 0) {
    uVar1 = GETSYSCOLOR();
  }
  return uVar1;
}


