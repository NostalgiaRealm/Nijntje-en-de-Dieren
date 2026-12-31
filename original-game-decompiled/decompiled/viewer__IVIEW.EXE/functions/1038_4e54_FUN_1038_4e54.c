
/* ==== FUN_1038_4e54 @ 1038:4e54 ==== 
 * signature: undefined2 * __stdcall16far FUN_1038_4e54(undefined2 * param_1, int param_2, undefined2 param_3)
 * body: 1038:4e54-1038:4eac
 */

undefined2 * __stdcall16far FUN_1038_4e54(undefined2 *param_1,int param_2,undefined2 param_3)

{
  bool bVar1;
  uint uVar2;
  undefined1 extraout_AH;
  undefined2 unaff_CS;
  
  *param_1 = 0x9cce;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *param_1 = 0xa318;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  param_1[2] = 0;
  *param_1 = 0xb462;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  uVar2 = CREATESOLIDBRUSH(unaff_CS,param_3);
  bVar1 = FUN_1038_4cb0((int)param_1,param_2,uVar2);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    FUN_1038_3ea6();
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


