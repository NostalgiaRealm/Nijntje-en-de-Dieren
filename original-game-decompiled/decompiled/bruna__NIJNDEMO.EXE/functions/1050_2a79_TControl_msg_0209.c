
/* ==== TControl_msg_0209 @ 1050:2a79 ==== 
 * signature: undefined __stdcall16far TControl_msg_0209(void)
 * body: 1050:2a79-1050:2aa4
 */

void __stdcall16far TControl_msg_0209(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  FUN_1050_27a5((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),0x40,2,(int)param_2,
                (int)((ulong)param_2 >> 0x10));
  return;
}


