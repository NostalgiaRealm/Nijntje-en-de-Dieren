
/* ==== FUN_1038_4b1c @ 1038:4b1c ==== 
 * signature: undefined4 * __stdcall16far FUN_1038_4b1c(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1038:4b1c-1038:4b7b
 */

undefined4 * __stdcall16far
FUN_1038_4b1c(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 extraout_AH;
  
  FUN_1038_3f2e((undefined2 *)param_1,param_2);
  *(undefined2 *)param_1 = 0xe174;
  *(undefined2 *)((int)param_1 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (param_4 == 0 && param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_3 + 0x14);
  }
  *(undefined2 *)((int)param_1 + 10) = uVar2;
  uVar3 = GETWINDOWDC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,uVar2);
  bVar1 = FUN_1038_3f86(param_1,param_2,uVar3);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    FUN_1038_3ea6();
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


