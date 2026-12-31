
/* ==== FUN_1040_0ca5 @ 1040:0ca5 ==== 
 * signature: undefined __stdcall16far FUN_1040_0ca5(void)
 * body: 1040:0ca5-1040:0ceb
 */

undefined4 __stdcall16far FUN_1040_0ca5(undefined2 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = CONCAT22(param_2,param_1);
  if (param_2 < 0) {
    uVar1 = GETSYSCOLOR();
  }
  return uVar1;
}


