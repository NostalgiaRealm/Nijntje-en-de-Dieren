
/* ==== TControl_msg_0f08 @ 1050:2d67 ==== 
 * signature: undefined __stdcall16far TControl_msg_0f08(void)
 * body: 1050:2d67-1050:2d95
 */

void __stdcall16far TControl_msg_0f08(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0x2b) != '\0') {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x1a) >> 0x10);
    iVar2 = (int)*(undefined4 *)(iVar1 + 0x1a);
    FUN_1050_1deb(iVar1,uVar3,*(undefined2 *)(iVar2 + 0x34),*(undefined2 *)(iVar2 + 0x36));
    *(undefined1 *)(iVar1 + 0x2b) = 1;
  }
  return;
}


