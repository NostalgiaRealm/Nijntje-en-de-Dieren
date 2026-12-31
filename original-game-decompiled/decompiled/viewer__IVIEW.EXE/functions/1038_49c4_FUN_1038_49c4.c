
/* ==== FUN_1038_49c4 @ 1038:49c4 ==== 
 * signature: undefined __stdcall16far FUN_1038_49c4(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1038:49c4-1038:49ff
 */

void __stdcall16far FUN_1038_49c4(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  char *unaff_CS;
  char *pcVar1;
  
  pcVar1 = unaff_CS;
  if ((*(int *)((int)param_1 + 6) != 0) &&
     (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6))) {
    pcVar1 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    MOVETO(unaff_CS,param_2,param_3);
  }
  LINETO(pcVar1,param_2,param_3);
  return;
}


