
/* ==== FUN_1000_246b @ 1000:246b ==== 
 * signature: undefined __cdecl16near FUN_1000_246b(void)
 * body: 1000:246b-1000:2490
 */

void __cdecl16near FUN_1000_246b(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1018_0998._0_1_ = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_2488;
  if ((byte)DAT_1018_0998 < 0x22) {
    if ((byte)DAT_1018_0998 < 0x20) {
      if (0x13 < (byte)DAT_1018_0998) goto LAB_1000_2482;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_2482:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0xa72);
LAB_1000_2488:
  DAT_1018_098c = (int)cVar1;
  return;
}


