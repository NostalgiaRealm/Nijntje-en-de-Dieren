
/* ==== FUN_1038_06fe @ 1038:06fe ==== 
 * signature: undefined __stdcall16far FUN_1038_06fe(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1038:06fe-1038:073f
 */

void __stdcall16far
FUN_1038_06fe(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  char *unaff_CS;
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar1 = GETNEARESTCOLOR(unaff_CS,param_3,param_4);
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    SETBKCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1);
  }
  SETBKCOLOR(unaff_CS,param_3,param_4);
  return;
}


