
/* ==== FUN_1028_bfba @ 1028:bfba ==== 
 * signature: undefined2 __stdcall16far FUN_1028_bfba(undefined4 * param_1, uint * param_2, int param_3, int param_4)
 * body: 1028:bfba-1028:c13a
 */

undefined2 __stdcall16far FUN_1028_bfba(undefined4 *param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  undefined2 *puVar3;
  bool bVar4;
  int iVar5;
  undefined2 uVar6;
  uint *puVar7;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  long lVar9;
  uint local_14 [7];
  undefined4 *local_6;
  
  if (param_3 == 0 && param_2 == (uint *)0x0) goto LAB_1028_c133;
  if (param_4 == 0) goto LAB_1028_c05a;
  if (param_4 != 2) goto LAB_1028_c133;
  unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
  local_6 = (undefined4 *)FUN_1028_8f48(*param_2);
  if (((local_6 == (undefined4 *)0x0) ||
      (puVar3 = (undefined2 *)((int)*local_6 + 0x68),
      iVar5 = (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                 (undefined4 *)local_6), iVar5 == 0)) ||
     (puVar3 = (undefined2 *)((int)*param_1 + 0x6c),
     lVar9 = (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                (undefined4 *)param_1), lVar9 == 0)) {
LAB_1028_c05a:
    puVar3 = (undefined2 *)((int)*param_1 + 0x6c);
    lVar9 = (*(code *)*puVar3)(unaff_CS,(undefined4 *)param_1);
    if (lVar9 != 0) {
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      iVar5 = FUN_1028_be76((uint *)CONCAT22(param_3,param_2));
      if (iVar5 != 0) goto LAB_1028_c089;
    }
    if ((((param_4 == 0) &&
         (*(int *)((undefined4 *)param_1 + 9) != 0 ||
          *(int *)((int)(undefined4 *)param_1 + 0x22) != 0)) && (0xff < param_2[1])) &&
       ((param_2[1] < 0x109 && (DAT_1058_830a == 0)))) {
      DAT_1058_830a = 1;
      puVar7 = local_14;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = param_2;
        param_2 = param_2 + 1;
        *puVar2 = *puVar1;
      }
      iVar5 = ISWINDOWENABLED(unaff_CS,*(undefined2 *)
                                        ((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x22) +
                                        0x14));
      if ((iVar5 != 0) &&
         (puVar3 = (undefined2 *)((int)*param_1 + 0x44),
         iVar5 = (*(code *)*puVar3)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,local_14),
         iVar5 != 0)) {
        DAT_1058_830a = 0;
        goto LAB_1028_c0ae;
      }
      DAT_1058_830a = 0;
    }
LAB_1028_c133:
    uVar6 = 0;
  }
  else {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    iVar5 = FUN_1028_a712(local_6);
    if (iVar5 == 0) goto LAB_1028_c05a;
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    puVar8 = FUN_1028_9e20(local_6);
    if (*(int *)((undefined4 *)puVar8 + 10) == 0) goto LAB_1028_c05a;
    if ((param_2[1] == 0x100) && (param_2[2] == 0xd)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if ((!bVar4) && (param_2[1] != 0x202)) goto LAB_1028_c05a;
LAB_1028_c089:
    puVar3 = (undefined2 *)((int)*param_1 + 0x6c);
    (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1);
    SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0xe145,0x111);
LAB_1028_c0ae:
    uVar6 = 1;
  }
  return uVar6;
}


