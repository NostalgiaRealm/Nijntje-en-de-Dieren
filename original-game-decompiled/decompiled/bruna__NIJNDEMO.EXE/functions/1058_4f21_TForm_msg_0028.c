
/* ==== TForm_msg_0028 @ 1058:4f21 ==== 
 * signature: undefined __stdcall16far TForm_msg_0028(void)
 * body: 1058:4f21-1058:4f6d
 */

void __stdcall16far TForm_msg_0028(undefined4 param_1,undefined4 param_2)

{
  uint in_AX;
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(int *)((int)param_2 + 4) == 0) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    uVar1 = in_AX & 0xff00;
    if (*(int *)((int)param_2 + 2) == 0) {
      uVar1 = uVar1 + 1;
    }
    FUN_1050_66c1(iVar2,uVar4,1,uVar1,*(undefined2 *)(iVar2 + 0xe4),*(undefined2 *)(iVar2 + 0xe6));
  }
  else {
    SETFOCUS();
  }
  return;
}


