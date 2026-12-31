
/* ==== FUN_1038_44c0 @ 1038:44c0 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_44c0(undefined4 param_1, undefined2 param_2)
 * body: 1038:44c0-1038:4504
 */

undefined2 __stdcall16far FUN_1038_44c0(undefined4 param_1,undefined2 param_2)

{
  char *unaff_CS;
  char *pcVar1;
  undefined2 local_4;
  
  pcVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    pcVar1 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    local_4 = SETPOLYFILLMODE(unaff_CS,param_2);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    local_4 = SETPOLYFILLMODE(pcVar1,param_2);
  }
  return local_4;
}


