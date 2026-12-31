
/* ==== FUN_1038_4bb2 @ 1038:4bb2 ==== 
 * signature: undefined4 * __stdcall16far FUN_1038_4bb2(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1038:4bb2-1038:4c05
 */

undefined4 * __stdcall16far FUN_1038_4bb2(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  bool bVar2;
  uint uVar3;
  undefined1 extraout_AH;
  
  FUN_1038_3f2e((undefined2 *)param_1,param_2);
  *(undefined2 *)param_1 = 0xe1f0;
  *(undefined2 *)((int)param_1 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  uVar1 = *(undefined2 *)((int)param_3 + 0x14);
  *(undefined2 *)((int)param_1 + 10) = uVar1;
  uVar3 = BEGINPAINT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_1 + 3,param_2,
                     uVar1);
  bVar2 = FUN_1038_3f86(param_1,param_2,uVar3);
  if (CONCAT11(extraout_AH,bVar2) == 0) {
    FUN_1038_3ea6();
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


