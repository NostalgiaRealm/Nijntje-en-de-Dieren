
/* ==== TControl_msg_0208 @ 1050:2c2a ==== 
 * signature: undefined __stdcall16far TControl_msg_0208(void)
 * body: 1050:2c2a-1050:2c53
 */

void __stdcall16far TControl_msg_0208(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  FUN_1050_2b4a((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),2,(int)param_2,
                (int)((ulong)param_2 >> 0x10));
  return;
}


