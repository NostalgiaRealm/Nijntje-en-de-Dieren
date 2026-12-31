
/* ==== TWinControl_msg_0f0b @ 1050:5605 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0f0b(void)
 * body: 1050:5605-1050:5639
 */

void __stdcall16far TWinControl_msg_0f0b(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(char *)(iVar1 + 0x29) == '\0') &&
     (*(int *)(iVar1 + 0x1a) != 0 || *(int *)(iVar1 + 0x1c) != 0)) {
    FUN_1050_3705(iVar1,uVar2,0);
  }
  if ((*(byte *)(iVar1 + 0x18) & 0x10) == 0) {
    FUN_1050_4158(iVar1,uVar2);
  }
  return;
}


