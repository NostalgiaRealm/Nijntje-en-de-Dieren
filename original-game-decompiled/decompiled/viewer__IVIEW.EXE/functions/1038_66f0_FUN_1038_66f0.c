
/* ==== FUN_1038_66f0 @ 1038:66f0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1038_66f0(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
 * body: 1038:66f0-1038:6776
 */

undefined2 * __stdcall16far
FUN_1038_66f0(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  undefined2 uVar1;
  undefined4 local_8;
  
  local_8 = (undefined2 *)CONCAT22(param_2,param_1);
  FUN_1038_60f6(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_1028_cdae(param_1 + 0x24,param_2,10);
  *local_8 = 0xe3d2;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  uVar1 = LOADMENU((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_9,0);
  param_1[0x22] = uVar1;
  uVar1 = LOADACCELERATORS((char *)s_Show_Status_Bar_1058_1326 + 2,param_9,0);
  param_1[0x23] = uVar1;
  param_1[0x30] = 0;
  return local_8;
}


