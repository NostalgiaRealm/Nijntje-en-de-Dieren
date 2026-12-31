
/* ==== FUN_1030_825e @ 1030:825e ==== 
 * signature: undefined __stdcall16far FUN_1030_825e(undefined4 * param_1, undefined2 param_2)
 * body: 1030:825e-1030:8297
 */

void __stdcall16far FUN_1030_825e(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  undefined4 local_2e [11];
  
  FUN_1038_4bb2(local_2e,unaff_SS,(undefined4 *)CONCAT22(param_2,param_1));
  puVar1 = (undefined2 *)((int)*param_1 + 0x78);
  (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_1,param_2,
                     local_2e);
  FUN_1038_4c06(local_2e,unaff_SS);
  return;
}


