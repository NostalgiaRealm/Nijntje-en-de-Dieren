
/* ==== FUN_1040_a6ac @ 1040:a6ac ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_a6ac(undefined2 * param_1, byte param_2)
 * body: 1040:a6ac-1040:a6e3
 */

undefined2 * __stdcall16far FUN_1040_a6ac(undefined2 *param_1,byte param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = 0xa734;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1040_a6e4(param_1);
  if ((param_2 & 1) != 0) {
    FUN_1040_2ba0((undefined2 *)param_1,uVar1);
  }
  return param_1;
}


