
/* ==== FUN_1038_1fcc @ 1038:1fcc ==== 
 * signature: undefined2 * __stdcall16far FUN_1038_1fcc(undefined2 * param_1, undefined2 param_2)
 * body: 1038:1fcc-1038:206c
 */

undefined2 * __stdcall16far FUN_1038_1fcc(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  
  FUN_1038_71f8(param_1,param_2);
  FUN_1038_3f2e(param_1 + 0x21,param_2);
  iVar1 = 2;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = 0xe76e;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x47] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x2a] = param_1 + 0x2c;
  param_1[0x2b] = param_2;
  param_1[0x43] = 2;
  param_1[0x19] = 1;
  param_1[0x10] = 1;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


