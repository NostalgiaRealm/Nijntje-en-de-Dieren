
/* ==== FUN_1000_0a0f @ 1000:0a0f ==== 
 * signature: undefined __cdecl16near FUN_1000_0a0f(void)
 * body: 1000:0a0f-1000:0a34
 */

void __cdecl16near FUN_1000_0a0f(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1008_00d0 = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_0a2c;
  if (DAT_1008_00d0 < 0x22) {
    if (DAT_1008_00d0 < 0x20) {
      if (0x13 < DAT_1008_00d0) goto LAB_1000_0a26;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_0a26:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0xfe);
LAB_1000_0a2c:
  DAT_1008_00c4 = (int)cVar1;
  return;
}


