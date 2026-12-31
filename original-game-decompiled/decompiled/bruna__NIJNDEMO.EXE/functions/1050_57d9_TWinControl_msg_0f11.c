
/* ==== TWinControl_msg_0f11 @ 1050:57d9 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0f11(void)
 * body: 1050:57d9-1050:5807
 */

void __stdcall16far TWinControl_msg_0f11(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0xa6) != '\0') {
    FUN_1050_6215(iVar1,uVar2,*(undefined1 *)((int)*(undefined4 *)(iVar1 + 0x1a) + 0xa5));
    *(undefined1 *)(iVar1 + 0xa6) = 1;
  }
  return;
}


