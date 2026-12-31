
/* ==== FUN_1040_93de @ 1040:93de ==== 
 * signature: undefined __stdcall16far FUN_1040_93de(undefined4 param_1)
 * body: 1040:93de-1040:9409
 */

void __stdcall16far FUN_1040_93de(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar1 = *(int *)((int)*(undefined4 *)(iVar2 + -6) + 2);
  *(undefined2 *)(iVar2 + iVar1 + -6) = 0xe9aa;
  *(undefined2 *)(iVar2 + iVar1 + -4) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1040_7e4c(param_1);
  return;
}


