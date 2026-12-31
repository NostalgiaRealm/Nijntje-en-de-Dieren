
/* ==== FUN_1030_25c2 @ 1030:25c2 ==== 
 * signature: undefined __stdcall16far FUN_1030_25c2(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1030:25c2-1030:263a
 */

void __stdcall16far
FUN_1030_25c2(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 unaff_SS;
  int local_12;
  int local_10;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  *(undefined2 *)(param_1 + 0x32) = param_5;
  *(undefined2 *)(param_1 + 0x34) = param_6;
  local_a = param_3;
  local_8 = param_4;
  local_6 = param_3;
  local_4 = param_4;
  *(undefined2 *)(param_1 + 0x36) = param_3;
  *(undefined2 *)(param_1 + 0x38) = param_4;
  SETRECTEMPTY();
  FUN_1030_86d4(param_1,param_2,&local_12,unaff_SS);
  *(int *)(param_1 + 0x28) = (*(int *)(param_1 + 0x34) - local_c) + local_10;
  INVALIDATERECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,1,0,0,
                 *(undefined2 *)(param_1 + 0x14));
  return;
}


