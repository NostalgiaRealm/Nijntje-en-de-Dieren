
/* ==== FUN_1038_6b1e @ 1038:6b1e ==== 
 * signature: undefined2 __stdcall16far FUN_1038_6b1e(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1038:6b1e-1038:6b40
 */

undefined2 __stdcall16far FUN_1038_6b1e(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if (*(int *)(iVar1 + 0x1c) == 0 && *(int *)(iVar1 + 0x1a) == 0) {
    *(undefined2 *)(iVar1 + 0x1a) = 0x7d87;
    *(undefined2 *)(iVar1 + 0x1c) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
  }
  return 1;
}


