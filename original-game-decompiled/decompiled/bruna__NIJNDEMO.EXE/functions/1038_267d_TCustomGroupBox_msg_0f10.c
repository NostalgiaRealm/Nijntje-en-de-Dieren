
/* ==== TCustomGroupBox_msg_0f10 @ 1038:267d ==== 
 * signature: undefined __stdcall16far TCustomGroupBox_msg_0f10(void)
 * body: 1038:267d-1038:26a9
 */

void __stdcall16far
TCustomGroupBox_msg_0f10(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  TWinControl_msg_0f10(puVar2,uVar3,param_2,param_3);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1050,puVar2,uVar3);
  FUN_1050_36ac(puVar2,uVar3);
  return;
}


