
/* ==== FUN_1040_06cf @ 1040:06cf ==== 
 * signature: undefined __cdecl16near FUN_1040_06cf(void)
 * body: 1040:06cf-1040:06f4
 */

void __cdecl16near FUN_1040_06cf(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1058_6858._0_1_ = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1040_06ec;
  if ((byte)DAT_1058_6858 < 0x22) {
    if ((byte)DAT_1058_6858 < 0x20) {
      if (0x13 < (byte)DAT_1058_6858) goto LAB_1040_06e6;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1040_06e6:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0x68a6);
LAB_1040_06ec:
  DAT_1058_6848 = (int)cVar1;
  return;
}


