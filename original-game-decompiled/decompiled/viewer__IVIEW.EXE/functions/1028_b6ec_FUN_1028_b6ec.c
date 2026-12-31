
/* ==== FUN_1028_b6ec @ 1028:b6ec ==== 
 * signature: undefined __stdcall16far FUN_1028_b6ec(undefined2 * param_1, undefined2 param_2)
 * body: 1028:b6ec-1028:b730
 */

void __stdcall16far FUN_1028_b6ec(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  *param_1 = 0xe2c2;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (param_1[9] != 0 || param_1[8] != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 8) + 0x1c);
    (*(code *)*puVar1)();
  }
  *param_1 = 0x9cce;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return;
}


