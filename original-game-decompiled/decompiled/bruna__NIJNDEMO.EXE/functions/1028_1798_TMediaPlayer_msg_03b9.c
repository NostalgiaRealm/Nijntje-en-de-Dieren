
/* ==== TMediaPlayer_msg_03b9 @ 1028:1798 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_msg_03b9(void)
 * body: 1028:1798-1028:1846
 */

void __stdcall16far TMediaPlayer_msg_03b9(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar5 = 0x1068;
  FUN_1068_27e3();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(char *)(iVar3 + 0x2cb) != '\0') {
    uVar5 = 0x1028;
    cVar2 = FUN_1028_31af(iVar3,uVar4);
    if (cVar2 == '\x01') {
      if (*(char *)(iVar3 + 0x1a0) != '\0') {
        *(byte *)(iVar3 + 0x172) = *(byte *)(iVar3 + 0x172) | 1;
      }
      if (*(char *)(iVar3 + 0x1a3) != '\0') {
        *(byte *)(iVar3 + 0x172) = *(byte *)(iVar3 + 0x172) | 0x80;
      }
      *(uint *)(iVar3 + 0x172) = *(uint *)(iVar3 + 0x172) & 0xfff9;
      uVar5 = 0x1028;
      FUN_1028_09f3(iVar3,uVar4);
    }
  }
  iVar1 = *(int *)((int)param_2 + 2);
  if (iVar1 == 1) {
    *(undefined1 *)(iVar3 + 0x1c2) = 0;
  }
  else if (iVar1 == 2) {
    *(undefined1 *)(iVar3 + 0x1c2) = 1;
  }
  else if (iVar1 == 4) {
    *(undefined1 *)(iVar3 + 0x1c2) = 2;
  }
  else if (iVar1 == 8) {
    *(undefined1 *)(iVar3 + 0x1c2) = 3;
  }
  FUN_1068_3993(uVar5,iVar3,uVar4);
  return;
}


