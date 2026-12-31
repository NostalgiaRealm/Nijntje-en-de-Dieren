
/* ==== FUN_1068_0ba3 @ 1068:0ba3 ==== 
 * signature: undefined __stdcall16far FUN_1068_0ba3(void)
 * body: 1068:0ba3-1068:0bc6
 */

void __stdcall16far FUN_1068_0ba3(undefined2 *param_1)

{
  undefined2 *puVar1;
  
  if ((undefined2 *)param_1 != (undefined2 *)0x0 || param_1._2_2_ != 0) {
    puVar1 = (undefined2 *)((int)(undefined2 *)param_1 + -2);
    param_1 = (undefined2 *)CONCAT22(param_1._2_2_,puVar1);
    FUN_1068_253b(*param_1,puVar1,param_1._2_2_);
  }
  return;
}


