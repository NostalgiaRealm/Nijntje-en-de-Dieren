
/* ==== FUN_1000_4e62 @ 1000:4e62 ==== 
 * signature: undefined __stdcall16far FUN_1000_4e62(void)
 * body: 1000:4e62-1000:4ec3
 */

void __stdcall16far FUN_1000_4e62(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_208 [512];
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = DAT_1058_6802;
  local_4 = DAT_1058_6804;
  local_8 = SENDMESSAGE(unaff_CS,0,0,0,0x407);
  iVar1 = SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,local_208,unaff_SS,local_8,0x408);
  if ((iVar1 != -1) && (local_208[0] != '\0')) {
    SETWINDOWTEXT((char *)s_Show_Status_Bar_1058_1326 + 2,local_208);
  }
  return;
}


