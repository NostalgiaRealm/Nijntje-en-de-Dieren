
/* ==== TScrollingWinControl_msg_0005 @ 1058:23f7 ==== 
 * signature: undefined __cdecl16far TScrollingWinControl_msg_0005(void)
 * body: 1058:23f7-1058:2429
 */

void __cdecl16far
TScrollingWinControl_msg_0005(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  undefined1 *puStack_8;
  undefined2 uStack_6;
  
  puStack_8 = &stack0xfffe;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined1 *)(iVar1 + 0xe1) = 1;
  uStack_6 = 0x23f1;
  uStack_a = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_a;
  TWinControl_msg_0005(iVar1,uVar2,param_2,param_3);
  DAT_1070_0bbe = (undefined2 *)uStack_a;
  *(undefined1 *)(iVar1 + 0xe1) = 0;
  return;
}


