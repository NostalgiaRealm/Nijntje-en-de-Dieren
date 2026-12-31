
/* ==== FUN_1038_8248 @ 1038:8248 ==== 
 * signature: undefined __stdcall16far FUN_1038_8248(undefined4 * param_1, undefined2 param_2)
 * body: 1038:8248-1038:827f
 */

void __stdcall16far FUN_1038_8248(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = ISWINDOW();
  if (iVar1 == 0) {
    *(undefined2 *)((int)param_1 + 0x3e) = 0;
    FUN_1028_8f02(param_1,param_2);
  }
  else {
    SETFOCUS((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)param_1 + 0x3e));
  }
  return;
}


