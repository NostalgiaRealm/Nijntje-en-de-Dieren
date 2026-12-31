
/* ==== FUN_1040_6a12 @ 1040:6a12 ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_6a12(undefined2 * param_1, int param_2, int param_3, int param_4)
 * body: 1040:6a12-1040:6ab9
 */

undefined2 * __stdcall16far FUN_1040_6a12(undefined2 *param_1,int param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xe926;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0xffff;
  puVar1[5] = param_3;
  puVar1[6] = param_4;
  puVar1[7] = param_3 + param_2;
  puVar1[8] = param_4;
  puVar1[10] = 0;
  puVar1[9] = 0;
  puVar1[0xc] = 0;
  puVar1[0xb] = 0;
  puVar1[0xe] = 0;
  puVar1[0xd] = 0;
  puVar1[0x10] = 0;
  puVar1[0xf] = 0;
  puVar1[0x12] = 0;
  puVar1[0x11] = 0;
  puVar1[0x14] = 0;
  puVar1[0x13] = 0;
  if ((param_4 != 0 || param_3 != 0) && (param_2 != 0)) {
    return param_1;
  }
  puVar1[3] = 1;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[8] = 0;
  puVar1[7] = 0;
  return param_1;
}


