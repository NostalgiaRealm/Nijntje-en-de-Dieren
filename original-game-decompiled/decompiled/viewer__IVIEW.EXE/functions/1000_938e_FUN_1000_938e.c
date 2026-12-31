
/* ==== FUN_1000_938e @ 1000:938e ==== 
 * signature: undefined __stdcall16far FUN_1000_938e(undefined4 * param_1, undefined2 param_2, undefined2 param_3, uint param_4)
 * body: 1000:938e-1000:93d4
 */

void __stdcall16far
FUN_1000_938e(undefined4 *param_1,undefined2 param_2,undefined2 param_3,uint param_4)

{
  undefined2 *puVar1;
  
  FUN_1028_8f02((undefined4 *)param_1,param_1._2_2_);
  if ((param_4 & 1) == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0xbc);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_2,
                       param_3,param_4);
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0xb8);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_2,
                       param_3,param_4);
  }
  return;
}


