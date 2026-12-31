
/* ==== FUN_1038_3fd0 @ 1038:3fd0 ==== 
 * signature: uint __stdcall16far FUN_1038_3fd0(undefined4 * param_1, undefined2 param_2)
 * body: 1038:3fd0-1038:4011
 */

uint __stdcall16far FUN_1038_3fd0(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  char *unaff_CS;
  
  uVar1 = *(uint *)(param_1 + 1);
  if (uVar1 != 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    FUN_1028_aa36(0x8202,uVar1);
  }
  puVar2 = (undefined2 *)((int)*param_1 + 0x1c);
  (*(code *)*puVar2)(unaff_CS,param_1,param_2);
  *(undefined2 *)(param_1 + 1) = 0;
  return uVar1;
}


