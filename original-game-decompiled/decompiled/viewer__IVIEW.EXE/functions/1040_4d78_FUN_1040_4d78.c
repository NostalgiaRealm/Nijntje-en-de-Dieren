
/* ==== FUN_1040_4d78 @ 1040:4d78 ==== 
 * signature: uint __cdecl16far FUN_1040_4d78(void)
 * body: 1040:4d78-1040:4daa
 */

uint __cdecl16far FUN_1040_4d78(void)

{
  long lVar1;
  
  lVar1 = FUN_1040_5224(DAT_1058_6bee,DAT_1058_6bf0,0x43fd,3);
  DAT_1058_6bf0 = (uint)((ulong)(lVar1 + 0x269ec3) >> 0x10);
  DAT_1058_6bee = (int)(lVar1 + 0x269ec3);
  return DAT_1058_6bf0 & 0x7fff;
}


