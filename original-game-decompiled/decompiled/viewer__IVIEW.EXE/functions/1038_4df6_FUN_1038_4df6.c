
/* ==== FUN_1038_4df6 @ 1038:4df6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1038_4df6(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1038:4df6-1038:4e52
 */

undefined2 * __stdcall16far
FUN_1038_4df6(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  bool bVar1;
  uint uVar2;
  undefined1 extraout_AH;
  undefined2 *puVar3;
  int iVar4;
  undefined2 unaff_CS;
  
  iVar4 = (int)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  *param_1 = 0x9cce;
  puVar3[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *param_1 = 0xa318;
  puVar3[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar3[2] = 0;
  *param_1 = 0xb3ca;
  puVar3[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  uVar2 = CREATEPEN(unaff_CS,param_2,param_3,param_4);
  bVar1 = FUN_1038_4cb0((int)puVar3,iVar4,uVar2);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    FUN_1038_3ea6();
  }
  return param_1;
}


