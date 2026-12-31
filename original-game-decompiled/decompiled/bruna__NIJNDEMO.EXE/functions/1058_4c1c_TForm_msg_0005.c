
/* ==== TForm_msg_0005 @ 1058:4c1c ==== 
 * signature: undefined __stdcall16far TForm_msg_0005(void)
 * body: 1058:4c1c-1058:4cac
 */

void __stdcall16far TForm_msg_0005(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x11a) != 0 || *(int *)(iVar3 + 0x11c) != 0) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x11a) + 8);
    (*(code *)*puVar2)();
  }
  TScrollingWinControl_msg_0005(iVar3,uVar4,(int)param_2,param_2._2_2_);
  if ((*(byte *)(iVar3 + 0x18) & 0x10) == 0) {
    iVar1 = *(int *)((int)param_2 + 2);
    if (iVar1 == 0) {
      *(undefined1 *)(iVar3 + 0xee) = 0;
    }
    else if (iVar1 == 1) {
      *(undefined1 *)(iVar3 + 0xee) = 1;
    }
    else if (iVar1 == 2) {
      *(undefined1 *)(iVar3 + 0xee) = 2;
    }
  }
  if ((*(byte *)(iVar3 + 0x18) & 1) == 0) {
    FUN_1068_3993(0x1058,iVar3,uVar4);
  }
  FUN_1058_1fe0(iVar3,uVar4);
  return;
}


