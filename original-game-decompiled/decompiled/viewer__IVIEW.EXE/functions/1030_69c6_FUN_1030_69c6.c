
/* ==== FUN_1030_69c6 @ 1030:69c6 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_69c6(undefined4 param_1, int * param_2)
 * body: 1030:69c6-1030:6ab6
 */

undefined2 __stdcall16far FUN_1030_69c6(undefined4 param_1,int *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  char *unaff_CS;
  undefined4 *puVar7;
  long lVar8;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  piVar4 = (int *)param_2;
  if ((piVar4[1] == 0x201) || (piVar4[1] == 0xa1)) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
    FUN_1038_5204(*param_2);
  }
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((((*(int *)(iVar3 + 0x38) == 0 && *(int *)(iVar3 + 0x36) == 0) ||
       (puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x36) + 0x34),
       iVar2 = (*(code *)*puVar1)(unaff_CS,*(undefined2 *)(iVar3 + 0x36),
                                  *(undefined2 *)(iVar3 + 0x38),piVar4), iVar2 == 0)) &&
      ((puVar7 = (undefined4 *)FUN_1030_6c1c(iVar3,uVar6,(undefined2 *)0x0),
       puVar7 == (undefined4 *)0x0 ||
       (puVar1 = (undefined2 *)((int)*puVar7 + 0x54),
       iVar2 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,puVar7,
                                  piVar4), iVar2 == 0)))) &&
     ((((uint)piVar4[1] < 0x100 || (0x108 < (uint)piVar4[1])) ||
      (((*(int *)(iVar3 + 0x22) == 0 ||
        (iVar3 = TRANSLATEACCELERATOR
                           ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,param_2,
                            *(undefined2 *)(iVar3 + 0x22)), iVar3 == 0)) &&
       ((lVar8 = FUN_1030_5906(param_1), lVar8 != 0 ||
        (((piVar4[1] != 0x100 && (piVar4[1] != 0x104)) ||
         (iVar3 = TRANSLATEMDISYSACCEL
                            ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,param_2),
         iVar3 == 0)))))))))) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}


