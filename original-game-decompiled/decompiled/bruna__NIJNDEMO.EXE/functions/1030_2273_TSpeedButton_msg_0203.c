
/* ==== TSpeedButton_msg_0203 @ 1030:2273 ==== 
 * signature: undefined __stdcall16far TSpeedButton_msg_0203(void)
 * body: 1030:2273-1030:229e
 */

void __stdcall16far TSpeedButton_msg_0203(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TControl_msg_0203(iVar1,uVar2,param_2,param_3);
  if (*(char *)(iVar1 + 0x94) != '\0') {
    FUN_1068_3993(0x1050,iVar1,uVar2);
  }
  return;
}


