
/* ==== FUN_1038_4c40 @ 1038:4c40 ==== 
 * signature: undefined __stdcall16far FUN_1038_4c40(undefined2 * param_1)
 * body: 1038:4c40-1038:4c6b
 */

void __stdcall16far FUN_1038_4c40(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = 0x9cce;
    puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    *param_1 = 0xa318;
    puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    puVar1[2] = 0;
  }
  return;
}


