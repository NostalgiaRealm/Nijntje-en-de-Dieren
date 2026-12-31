
/* ==== TControl_msg_0203 @ 1050:28c5 ==== 
 * signature: undefined __stdcall16far TControl_msg_0203(void)
 * body: 1050:28c5-1050:2927
 */

void __stdcall16far TControl_msg_0203(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  FUN_1050_1a38((undefined4 *)param_1,param_1._2_2_,(undefined4 *)param_1,param_1._2_2_);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(0x1050,(undefined4 *)param_1,param_1._2_2_,(undefined2)param_2,param_2._2_2_);
  if ((*(byte *)((int)(undefined4 *)param_1 + 0x26) & 2) != 0) {
    FUN_1050_1fb3((undefined4 *)param_1,param_1._2_2_,1);
  }
  if ((*(byte *)((int)(undefined4 *)param_1 + 0x26) & 8) != 0) {
    FUN_1068_3993(0x1050,(undefined4 *)param_1,param_1._2_2_);
  }
  FUN_1050_27a5((undefined4 *)param_1,param_1._2_2_,0x40,0,(undefined2)param_2,param_2._2_2_);
  return;
}


