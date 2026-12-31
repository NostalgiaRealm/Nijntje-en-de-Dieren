
/* ==== TCustomPanel_msg_0005 @ 1030:3b3f ==== 
 * signature: undefined __stdcall16far TCustomPanel_msg_0005(void)
 * body: 1030:3b3f-1030:3b69
 */

void __stdcall16far TCustomPanel_msg_0005(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TWinControl_msg_0005(iVar1,uVar2,param_2,param_3);
  if ((*(byte *)(iVar1 + 0x18) & 1) == 0) {
    FUN_1068_3993(0x1050,iVar1,uVar2);
  }
  return;
}


