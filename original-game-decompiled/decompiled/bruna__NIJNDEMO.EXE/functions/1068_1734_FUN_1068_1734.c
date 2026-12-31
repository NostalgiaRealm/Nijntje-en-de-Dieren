
/* ==== FUN_1068_1734 @ 1068:1734 ==== 
 * signature: undefined __stdcall16far FUN_1068_1734(void)
 * body: 1068:1734-1068:17ae
 */

void __stdcall16far FUN_1068_1734(char param_1)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  if (DAT_1070_0bdc != 0) {
    if ((param_1 == '\0') || (DAT_1070_0b5e != 0 || DAT_1070_0b60 != 0)) {
      if ((param_1 == '\0') && (DAT_1070_0b5e != 0 || DAT_1070_0b60 != 0)) {
        FUN_1068_171c(0);
        INTERRUPTUNREGISTER();
        FREEPROCINSTANCE(0x1340,DAT_1070_0b5e);
        DAT_1070_0b5e = 0;
        DAT_1070_0b60 = 0;
      }
    }
    else {
      uVar3 = 0x1068;
      uVar1 = MAKEPROCINSTANCE(unaff_CS,DAT_1070_0bf2,0x1679);
      DAT_1070_0b60 = (int)((ulong)uVar1 >> 0x10);
      DAT_1070_0b5e = (int)uVar1;
      uVar2 = 0;
      INTERRUPTREGISTER(0x1340,uVar1);
      FUN_1068_171c(1,uVar2,uVar3);
    }
  }
  return;
}


