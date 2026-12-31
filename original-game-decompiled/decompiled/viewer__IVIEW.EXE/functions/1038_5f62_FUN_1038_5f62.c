
/* ==== FUN_1038_5f62 @ 1038:5f62 ==== 
 * signature: undefined __stdcall16far FUN_1038_5f62(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1038:5f62-1038:5faa
 */

void __stdcall16far
FUN_1038_5f62(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  
  FUN_1028_cff6((int)(param_1 + 10),param_2,param_3,param_4);
  *(undefined2 *)(param_3 + 0x1c) = param_1;
  *(undefined2 *)(param_3 + 0x1e) = param_2;
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_2);
  return;
}


