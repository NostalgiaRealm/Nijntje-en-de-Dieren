
/* ==== FUN_1030_81c0 @ 1030:81c0 ==== 
 * signature: undefined __stdcall16far FUN_1030_81c0(undefined4 * param_1, undefined2 param_2, int * param_3, int * param_4, uint param_5, int * param_6)
 * body: 1030:81c0-1030:8239
 */

void __stdcall16far
FUN_1030_81c0(undefined4 *param_1,undefined2 param_2,int *param_3,int *param_4,uint param_5,
             int *param_6)

{
  uint in_stack_0000fff4;
  
  if ((param_6 < (int *)0x2b) ||
     ((((3 < (int)param_6 - 0x2bU && param_6 != (int *)0x2f && (param_6 != (int *)0x39)) &&
       (param_6 != (int *)((char *)s__strike>_1058_010b + 6))) &&
      (param_6 != (int *)((char *)s_Can_not_find_the_current_applica_1058_0345 + 0x1b))))) {
    FUN_1028_9926((undefined4 *)CONCAT22(param_2,param_1),param_3,param_4,param_5,param_6);
  }
  else {
    if (*(int *)((int)param_1 + 0x16) == 0) {
      in_stack_0000fff4 = GETPARENT();
    }
    FUN_1028_8f48(in_stack_0000fff4);
    SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_3,param_4,param_5,
                param_6);
  }
  return;
}


