
/* ==== FUN_1038_3f86 @ 1038:3f86 ==== 
 * signature: bool __stdcall16far FUN_1038_3f86(undefined4 * param_1, undefined2 param_2, uint param_3)
 * body: 1038:3f86-1038:3fce
 */

bool __stdcall16far FUN_1038_3f86(undefined4 *param_1,undefined2 param_2,uint param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 in_DX;
  
  if (param_3 != 0) {
    *(uint *)(param_1 + 1) = param_3;
    puVar2 = FUN_1030_4516(-0x7dfe,(char *)s_Sound_Files____wav__1058_1053 + 5,param_3);
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,param_1,param_2,
                       *(undefined2 *)(param_1 + 1));
  }
  return param_3 != 0;
}


