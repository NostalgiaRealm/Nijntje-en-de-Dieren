
/* ==== TControl_msg_0f23 @ 1050:2d3b ==== 
 * signature: undefined __stdcall16far TControl_msg_0f23(void)
 * body: 1050:2d3b-1050:2d66
 */

void __stdcall16far TControl_msg_0f23(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0x49) != '\0') {
    FUN_1050_1e72(iVar1,uVar2,*(undefined1 *)((int)*(undefined4 *)(iVar1 + 0x1a) + 0x48));
    *(undefined1 *)(iVar1 + 0x49) = 1;
  }
  return;
}


