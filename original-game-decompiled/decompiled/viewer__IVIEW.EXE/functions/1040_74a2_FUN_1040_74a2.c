
/* ==== FUN_1040_74a2 @ 1040:74a2 ==== 
 * signature: undefined __stdcall16far FUN_1040_74a2(undefined4 param_1)
 * body: 1040:74a2-1040:74c6
 */

void __stdcall16far FUN_1040_74a2(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar1 = *(int *)((int)*(undefined4 *)(iVar2 + -8) + 2);
  *(undefined2 *)(iVar2 + iVar1 + -8) = 0xe956;
  *(undefined2 *)(iVar2 + iVar1 + -6) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return;
}


