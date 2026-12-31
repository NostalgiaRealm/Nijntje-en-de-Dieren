
/* ==== FUN_1040_44f6 @ 1040:44f6 ==== 
 * signature: undefined __stdcall16near FUN_1040_44f6(int * param_1, int * param_2, char * param_3)
 * body: 1040:44f6-1040:453c
 */

void FUN_1040_44f6(int *param_1,int *param_2,char *param_3)

{
  while ((*param_1 != 0 && (*param_3 != '\0'))) {
    **(char **)param_2 = *param_3;
    param_3 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
    *param_2 = *param_2 + 1;
    *param_1 = *param_1 + -1;
  }
  return;
}


