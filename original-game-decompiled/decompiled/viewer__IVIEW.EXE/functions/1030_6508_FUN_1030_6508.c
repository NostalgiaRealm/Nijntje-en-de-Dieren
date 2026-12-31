
/* ==== FUN_1030_6508 @ 1030:6508 ==== 
 * signature: undefined __stdcall16far FUN_1030_6508(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1030:6508-1030:6532
 */

void __stdcall16far
FUN_1030_6508(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  undefined2 *puVar1;
  
  FUN_1028_8f02(param_1,param_2);
  if (param_5 != 1) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_2,1);
  }
  return;
}


