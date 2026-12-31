
/* ==== FUN_1030_105c @ 1030:105c ==== 
 * signature: undefined __stdcall16far FUN_1030_105c(undefined2 param_1)
 * body: 1030:105c-1030:10bb
 */

void __stdcall16far FUN_1030_105c(undefined2 param_1)

{
  undefined2 *puVar1;
  int in_DX;
  int local_8;
  
  puVar1 = (undefined2 *)FUN_1040_2bb2(6);
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)0x0;
    local_8 = 0;
  }
  else {
    *puVar1 = 0x9cce;
    puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    *puVar1 = 0xa32c;
    puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    *puVar1 = 0xd79e;
    puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    puVar1[2] = param_1;
    local_8 = in_DX;
  }
  FUN_1030_01a4((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,0,(int)puVar1,local_8);
  return;
}


