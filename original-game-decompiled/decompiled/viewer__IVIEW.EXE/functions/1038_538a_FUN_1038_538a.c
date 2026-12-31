
/* ==== FUN_1038_538a @ 1038:538a ==== 
 * signature: undefined __stdcall16far FUN_1038_538a(undefined2 * param_1, undefined2 param_2)
 * body: 1038:538a-1038:540b
 */

void __stdcall16far FUN_1038_538a(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  *param_1 = 0xe2fa;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1038_5426((int)param_1,param_2);
  if (param_1[0x13] != 0 || param_1[0x12] != 0) {
    puVar1 = (undefined2 *)((int)**(undefined4 **)(param_1 + 0x12) + 0x3c);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_1[0x12],
                       param_1[0x13],param_1);
  }
  FUN_1028_ce46(param_1 + 0x14,param_2);
  FUN_1028_876c((int *)CONCAT22(param_2,param_1 + 0xe));
  FUN_1028_876c((int *)CONCAT22(param_2,param_1 + 10));
  FUN_1028_b6ec(param_1,param_2);
  return;
}


