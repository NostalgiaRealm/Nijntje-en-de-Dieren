
/* ==== FUN_1038_48fc @ 1038:48fc ==== 
 * signature: undefined2 __stdcall16far FUN_1038_48fc(undefined4 param_1, undefined2 * param_2, undefined2 param_3)
 * body: 1038:48fc-1038:4963
 */

undefined2 __stdcall16far FUN_1038_48fc(undefined4 param_1,undefined2 *param_2,undefined2 param_3)

{
  char *unaff_CS;
  char *pcVar1;
  undefined2 local_4;
  
  pcVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    pcVar1 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    local_4 = INTERSECTCLIPRECT(unaff_CS,param_2[3],param_2[2],param_2[1],*param_2);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    local_4 = INTERSECTCLIPRECT(pcVar1,param_2[3],param_2[2],param_2[1],*param_2);
  }
  return local_4;
}


