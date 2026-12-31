
/* ==== FUN_1048_3be9 @ 1048:3be9 ==== 
 * signature: undefined __stdcall16far FUN_1048_3be9(undefined4 * param_1, int param_2)
 * body: 1048:3be9-1048:3c18
 */

void __stdcall16far FUN_1048_3be9(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_1048_3b9f(param_1);
  if (iVar1 != param_2) {
    FUN_1058_626c(param_1);
    SENDMESSAGE(0x1058,0,0,param_2,0x418);
  }
  return;
}


