
/* ==== FUN_1038_41c6 @ 1038:41c6 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_41c6(int param_1, undefined2 param_2)
 * body: 1038:41c6-1038:420b
 */

undefined2 __stdcall16far FUN_1038_41c6(int param_1,undefined2 param_2)

{
  int iVar1;
  char *unaff_CS;
  undefined2 local_4;
  
  if (*(int *)(param_1 + 6) != 0) {
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    local_4 = SAVEDC();
  }
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 6)) {
    iVar1 = SAVEDC(unaff_CS,*(undefined2 *)(param_1 + 4));
    if (iVar1 != 0) {
      local_4 = 0xffff;
    }
  }
  return local_4;
}


