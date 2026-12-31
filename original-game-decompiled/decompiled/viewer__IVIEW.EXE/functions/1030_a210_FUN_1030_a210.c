
/* ==== FUN_1030_a210 @ 1030:a210 ==== 
 * signature: undefined __stdcall16far FUN_1030_a210(int * param_1)
 * body: 1030:a210-1030:a24a
 */

void __stdcall16far FUN_1030_a210(int *param_1)

{
  if ((*param_1 != 0) && (param_1[3] != 0)) {
    SETFOCUS();
    if (param_1[4] != 0) {
      SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0xffff,0,0x401);
    }
  }
  FUN_1038_3eee();
  return;
}


