
/* ==== FUN_1030_a77e @ 1030:a77e ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_a77e(undefined2 * param_1, undefined2 param_2)
 * body: 1030:a77e-1030:a7d5
 */

undefined2 * __stdcall16far FUN_1030_a77e(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  
  FUN_1028_8d40(param_1,param_2);
  *param_1 = 0xe56a;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1040_4b62((undefined2 *)CONCAT22(param_2,param_1 + 0xe),0,0x3e);
  param_1[0x13] = 4;
  param_1[0x12] = 4;
  iVar1 = GETSYSTEMMETRICS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,5);
  if (iVar1 == 1) {
    GETSYSTEMMETRICS((char *)s_Show_Status_Bar_1058_1326 + 2,6);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


