
/* ==== TControl_msg_0f09 @ 1050:2d0c ==== 
 * signature: undefined __stdcall16far TControl_msg_0f09(void)
 * body: 1050:2d0c-1050:2d3a
 */

void __stdcall16far TControl_msg_0f09(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0x2c) != '\0') {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x1a) >> 0x10);
    iVar2 = (int)*(undefined4 *)(iVar1 + 0x1a);
    FUN_1050_1ed5(iVar1,uVar3,*(undefined2 *)(iVar2 + 0x38),*(undefined2 *)(iVar2 + 0x3a));
    *(undefined1 *)(iVar1 + 0x2c) = 1;
  }
  return;
}


