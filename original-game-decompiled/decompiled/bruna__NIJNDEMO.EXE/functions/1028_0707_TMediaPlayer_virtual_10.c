
/* ==== TMediaPlayer_virtual_10 @ 1028:0707 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_virtual_10(void)
 * body: 1028:0707-1028:0737
 */

void __stdcall16far TMediaPlayer_virtual_10(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TComponent_virtual_10(iVar1,uVar2);
  if (((*(byte *)(iVar1 + 0x18) & 0x10) == 0) && (*(char *)(iVar1 + 0x2cc) != '\0')) {
    FUN_1028_1927(iVar1,uVar2);
  }
  return;
}


