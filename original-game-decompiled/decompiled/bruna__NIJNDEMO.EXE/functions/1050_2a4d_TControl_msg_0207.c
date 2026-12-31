
/* ==== TControl_msg_0207 @ 1050:2a4d ==== 
 * signature: undefined __stdcall16far TControl_msg_0207(void)
 * body: 1050:2a4d-1050:2a78
 */

void __stdcall16far TControl_msg_0207(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  FUN_1050_27a5((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),0,2,(int)param_2,
                (int)((ulong)param_2 >> 0x10));
  return;
}


