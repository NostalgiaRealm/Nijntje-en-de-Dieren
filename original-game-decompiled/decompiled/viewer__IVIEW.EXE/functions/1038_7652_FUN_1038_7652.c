
/* ==== FUN_1038_7652 @ 1038:7652 ==== 
 * signature: int * __stdcall16far FUN_1038_7652(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1038:7652-1038:76f0
 */

int * __stdcall16far FUN_1038_7652(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  iVar1 = FUN_1028_9ff6(param_1,param_2,1);
  local_6 = FUN_1028_9ff6(param_1,param_2,0);
  local_4 = iVar1;
  if (*(int *)((int)param_1 + 0x32) != 0) {
    GETCLIENTRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,&local_e,unaff_SS);
    if (*(int *)((int)param_1 + 0x26) < local_a - local_e) {
      local_6 = ((*(int *)((int)param_1 + 0x26) - local_a) + local_e) / 2;
    }
    if (*(int *)(param_1 + 10) < local_8 - local_c) {
      local_4 = ((*(int *)(param_1 + 10) - local_8) + local_c) / 2;
    }
  }
  *param_3 = local_6;
  ((int *)param_3)[1] = local_4;
  return param_3;
}


