
/* ==== TWinControl_msg_0005 @ 1050:4d5b ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0005(void)
 * body: 1050:4d5b-1050:4d87
 */

void __stdcall16far TWinControl_msg_0005(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  FUN_1050_6409(puVar2,uVar3);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(0x1050,puVar2,uVar3,param_2,param_3);
  FUN_1050_36ac(puVar2,uVar3);
  return;
}


