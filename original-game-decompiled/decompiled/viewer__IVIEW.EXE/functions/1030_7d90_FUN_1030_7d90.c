
/* ==== FUN_1030_7d90 @ 1030:7d90 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_7d90(undefined4 * param_1, uint param_2)
 * body: 1030:7d90-1030:7de6
 */

undefined2 __stdcall16far FUN_1030_7d90(undefined4 *param_1,uint param_2)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined1 extraout_AH;
  undefined2 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  bVar2 = FUN_1028_8f80((int)(undefined4 *)param_1,param_1._2_2_,param_2);
  uVar3 = 0;
  if (CONCAT11(extraout_AH,bVar2) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
    piVar4 = (int *)(*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                       param_1);
    uVar3 = (undefined2)((ulong)piVar4 >> 0x10);
    uVar5 = SETWINDOWLONG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0x8fea,
                          (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0xfffc);
    if (((int *)piVar4)[1] == 0 && *piVar4 == 0) {
      *piVar4 = (int)uVar5;
      ((int *)piVar4)[1] = (int)((ulong)uVar5 >> 0x10);
    }
    uVar3 = 1;
  }
  return uVar3;
}


