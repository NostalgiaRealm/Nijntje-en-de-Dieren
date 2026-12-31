
/* ==== FUN_1048_39ef @ 1048:39ef ==== 
 * signature: undefined __stdcall16far FUN_1048_39ef(undefined4 * param_1, int param_2)
 * body: 1048:39ef-1048:3a1e
 */

void __stdcall16far FUN_1048_39ef(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_1048_39c8(param_1);
  if (iVar1 != param_2) {
    FUN_1058_626c(param_1);
    SENDMESSAGE(0x1058,0,0,param_2,0x407);
  }
  return;
}


