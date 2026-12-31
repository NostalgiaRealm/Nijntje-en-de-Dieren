
/* ==== TTabButton_msg_0f0e @ 1010:1b93 ==== 
 * signature: undefined __stdcall16far TTabButton_msg_0f0e(void)
 * body: 1010:1b93-1010:1bb5
 */

void __stdcall16far TTabButton_msg_0f0e(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  TControl_msg_0f0e((undefined4 *)param_1,uVar2,param_2,param_3);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1050,(undefined4 *)param_1,uVar2);
  return;
}


