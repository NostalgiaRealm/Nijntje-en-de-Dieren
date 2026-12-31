
/* ==== FUN_1000_49d4 @ 1000:49d4 ==== 
 * signature: undefined __stdcall16far FUN_1000_49d4(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:49d4-1000:4a10
 */

void __stdcall16far
FUN_1000_49d4(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = SENDMESSAGE(unaff_CS,param_3,param_4,0xffff,0x418);
  if (iVar1 != -1) {
    SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,iVar1,0x404);
  }
  return;
}


