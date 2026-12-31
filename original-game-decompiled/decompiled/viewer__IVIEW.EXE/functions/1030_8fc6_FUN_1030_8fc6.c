
/* ==== FUN_1030_8fc6 @ 1030:8fc6 ==== 
 * signature: undefined __stdcall16near FUN_1030_8fc6(undefined2 param_1, undefined2 param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 1030:8fc6-1030:9013
 */

void FUN_1030_8fc6(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5,
                  int param_6)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  SETBKCOLOR(unaff_CS,param_1,param_2);
  local_a = param_6;
  local_8 = param_5;
  local_6 = param_6 + param_4;
  local_4 = param_5 + param_3;
  EXTTEXTOUT((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0,0,0,&local_a,unaff_SS,2,0,0);
  return;
}


