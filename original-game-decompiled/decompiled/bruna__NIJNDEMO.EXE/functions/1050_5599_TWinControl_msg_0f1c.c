
/* ==== TWinControl_msg_0f1c @ 1050:5599 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0f1c(void)
 * body: 1050:5599-1050:55c2
 */

void __stdcall16far TWinControl_msg_0f1c(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  cVar1 = FUN_1050_433a((int)param_1,uVar3,(int)param_2,uVar2);
  if (cVar1 == '\0') {
    TControl_msg_0f1c((int)param_1,uVar3,(int)param_2,uVar2);
  }
  return;
}


