
/* ==== TScrollingWinControl_msg_0115 @ 1058:2476 ==== 
 * signature: undefined __stdcall16far TScrollingWinControl_msg_0115(void)
 * body: 1058:2476-1058:24a9
 */

void __stdcall16far TScrollingWinControl_msg_0115(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar2 + 6) == 0) {
    uVar1 = *(undefined4 *)((int)param_1 + 0xdc);
    FUN_1058_1b71((int)uVar1,(int)((ulong)uVar1 >> 0x10),iVar2,uVar3);
  }
  else {
    TWinControl_msg_0115((int)param_1,uVar4,iVar2,uVar3);
  }
  return;
}


