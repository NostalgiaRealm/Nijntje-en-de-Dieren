
/* ==== TMediaPlayer_WMMouseMove @ 1028:1417 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_WMMouseMove(void)
 * body: 1028:1417-1028:148f
 */

void __stdcall16far TMediaPlayer_WMMouseMove(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  FUN_1068_27e3();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(char *)(iVar3 + 0x174) != '\0') {
    uVar5 = (undefined2)((ulong)param_2 >> 0x10);
    uVar6 = FUN_1060_066e(*(undefined2 *)((int)param_2 + 6),*(undefined2 *)((int)param_2 + 4));
    iVar1 = PTINRECT(0x1060,uVar6,iVar3 + 0x177);
    if ((iVar1 != 0) != (bool)*(char *)(iVar3 + 0x175)) {
      uVar2 = -iVar1 & 0xff00;
      if (*(char *)(iVar3 + 0x175) == '\0') {
        uVar2 = uVar2 + 1;
      }
      *(undefined1 *)(iVar3 + 0x175) = (char)uVar2;
      FUN_1028_0c72(iVar3,uVar4,*(undefined2 *)(iVar3 + 0x177),
                    CONCAT11((char)(uVar2 >> 8),*(undefined1 *)(iVar3 + 0x176)));
    }
  }
  return;
}


