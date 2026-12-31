
/* ==== FUN_1040_9af0 @ 1040:9af0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_9af0(undefined2 * param_1, byte param_2)
 * body: 1040:9af0-1040:9b1c
 */

undefined2 * __stdcall16far FUN_1040_9af0(undefined2 *param_1,byte param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = 0x9cce;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if ((param_2 & 1) != 0) {
    FUN_1040_2ba0((undefined2 *)param_1,uVar1);
  }
  return param_1;
}


