
/* ==== FUN_1028_931c @ 1028:931c ==== 
 * signature: undefined __stdcall16far FUN_1028_931c(undefined2 * param_1, int param_2)
 * body: 1028:931c-1028:937f
 */

void __stdcall16far FUN_1028_931c(undefined2 *param_1,int param_2)

{
  *param_1 = 0xd8a8;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if ((((param_1[10] != 0) &&
       ((param_1 != (undefined2 *)0x78a8 ||
        ((char *)param_2 != (char *)s_Sound_Files____wav__1058_1053 + 5)))) &&
      ((param_1 != (undefined2 *)0x78c4 ||
       ((char *)param_2 != (char *)s_Sound_Files____wav__1058_1053 + 5)))) &&
     (((param_1 != (undefined2 *)0x78e0 ||
       ((char *)param_2 != (char *)s_Sound_Files____wav__1058_1053 + 5)) &&
      ((param_1 != (undefined2 *)0x78fc ||
       ((char *)param_2 != (char *)s_Sound_Files____wav__1058_1053 + 5)))))) {
    FUN_1028_9442((undefined2 *)CONCAT22(param_2,param_1));
  }
  FUN_1028_b6ec(param_1,param_2);
  return;
}


