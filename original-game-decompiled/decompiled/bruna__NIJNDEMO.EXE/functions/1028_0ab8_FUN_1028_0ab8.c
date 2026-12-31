
/* ==== FUN_1028_0ab8 @ 1028:0ab8 ==== 
 * signature: undefined __stdcall16far FUN_1028_0ab8(void)
 * body: 1028:0ab8-1028:0b1d
 */

void __stdcall16far FUN_1028_0ab8(undefined4 param_1,undefined2 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  byte bVar4;
  
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *(undefined2 *)(iVar2 + 0x16c) = param_2;
  bVar4 = 0;
  while( true ) {
    if ((bVar4 < 0x10) &&
       ((*(uint *)(iVar2 + 0x16c) & (1 << (bVar4 & 0xf) | 1U >> 0x10 - (bVar4 & 0xf))) != 0)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    *(undefined1 *)(iVar2 + (char)bVar4 * 0x10 + 0xdc) = uVar1;
    if (bVar4 == 8) break;
    bVar4 = bVar4 + 1;
  }
  FUN_1028_0b67(iVar2,uVar3);
  return;
}


