
/* ==== FUN_1040_70f2 @ 1040:70f2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_70f2(undefined2 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1040:70f2-1040:7129
 */

undefined2 * __stdcall16far FUN_1040_70f2(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xe952;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[9] = 0;
  FUN_1040_720a(param_1,CONCAT22(param_3,param_2));
  return param_1;
}


