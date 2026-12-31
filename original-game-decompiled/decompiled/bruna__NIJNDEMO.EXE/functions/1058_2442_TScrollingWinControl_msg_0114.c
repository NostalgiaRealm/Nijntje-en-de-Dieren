
/* ==== TScrollingWinControl_msg_0114 @ 1058:2442 ==== 
 * signature: undefined __stdcall16far TScrollingWinControl_msg_0114(void)
 * body: 1058:2442-1058:2475
 */

void __stdcall16far TScrollingWinControl_msg_0114(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar2 + 6) == 0) {
    uVar1 = *(undefined4 *)((int)param_1 + 0xd8);
    FUN_1058_1b71((int)uVar1,(int)((ulong)uVar1 >> 0x10),iVar2,uVar3);
  }
  else {
    TWinControl_msg_0114((int)param_1,uVar4,iVar2,uVar3);
  }
  return;
}


