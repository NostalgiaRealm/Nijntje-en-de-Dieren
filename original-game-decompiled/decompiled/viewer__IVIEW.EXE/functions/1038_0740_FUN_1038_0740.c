
/* ==== FUN_1038_0740 @ 1038:0740 ==== 
 * signature: undefined __stdcall16far FUN_1038_0740(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1038:0740-1038:0781
 */

void __stdcall16far
FUN_1038_0740(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  char *unaff_CS;
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar1 = GETNEARESTCOLOR(unaff_CS,param_3,param_4);
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    SETTEXTCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1);
  }
  SETTEXTCOLOR(unaff_CS,param_3,param_4);
  return;
}


