
/* ==== FUN_1000_499a @ 1000:499a ==== 
 * signature: undefined __stdcall16far FUN_1000_499a(void)
 * body: 1000:499a-1000:49d3
 */

void __stdcall16far FUN_1000_499a(void)

{
  int iVar1;
  char *unaff_CS;
  
  while( true ) {
    iVar1 = SENDMESSAGE(unaff_CS,0,0,0,0x406);
    if (iVar1 == 0) break;
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,iVar1 + -1,0x404);
  }
  return;
}


