
/* ==== FUN_1000_3752 @ 1000:3752 ==== 
 * signature: undefined __cdecl16near FUN_1000_3752(void)
 * body: 1000:3752-1000:3777
 */

void __cdecl16near FUN_1000_3752(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1008_09ca._0_1_ = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_376f;
  if ((byte)DAT_1008_09ca < 0x22) {
    if ((byte)DAT_1008_09ca < 0x20) {
      if (0x13 < (byte)DAT_1008_09ca) goto LAB_1000_3769;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_3769:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0xa0e);
LAB_1000_376f:
  DAT_1008_09ba = (int)cVar1;
  return;
}


