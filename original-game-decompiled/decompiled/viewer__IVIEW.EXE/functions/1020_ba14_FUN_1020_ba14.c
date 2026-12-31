
/* ==== FUN_1020_ba14 @ 1020:ba14 ==== 
 * signature: int * __stdcall16far FUN_1020_ba14(undefined4 param_1, int * param_2)
 * body: 1020:ba14-1020:bebb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __stdcall16far FUN_1020_ba14(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  undefined2 uVar12;
  
  FUN_1020_b554();
  uVar2 = GETDLGITEM(unaff_CS,1000);
  FUN_1028_8f48(uVar2);
  ENABLEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
               *(int *)((int)_DAT_1058_6802 + 0xdc) == 0);
  if (DAT_1058_7478 == 0 && DAT_1058_7476 == 0) {
    uVar2 = GETDLGITEM();
    FUN_1028_8f48(uVar2);
    ENABLEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0);
    uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x3f1);
    FUN_1028_8f48(uVar2);
    SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,1,0x401);
    *(undefined2 *)((int)param_1 + 0x44) = 1;
  }
  else {
    FUN_1030_a45e((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x44)),0x3f2,param_2);
  }
  iVar1 = DAT_1058_6802;
  uVar5 = DAT_1058_6804;
  FUN_1030_a3ae((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x46)),1000,param_2);
  FUN_1030_a400((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x4e)),0x3ee,param_2);
  FUN_1030_a400((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x50)),0x408,param_2);
  FUN_1030_a400((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x52)),0x40d,param_2);
  FUN_1030_a400((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x54)),0x3ef,param_2);
  FUN_1030_a400((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x56)),0x409,param_2);
  FUN_1030_a400((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x58)),0x40a,param_2);
  FUN_1030_a400((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x5a)),0x3f0,param_2);
  uVar4 = *(undefined2 *)((int)param_1 + 0x14);
  uVar2 = GETDLGITEM();
  uVar6 = FUN_1028_8f48(uVar2);
  uVar12 = *(undefined2 *)((int)uVar6 + 0x14);
  piVar3 = (int *)ENABLEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                               *(undefined2 *)((int)param_1 + 0x50));
  if (*param_2 == 0) {
    return piVar3;
  }
  if (DAT_1058_7478 == 0 && DAT_1058_7476 == 0) goto LAB_1020_bd21;
  if (((((*(int *)(DAT_1058_7476 + 0x224) == 0) && (*(int *)((int)param_1 + 0x4e) != 0)) ||
       ((*(int *)(DAT_1058_7476 + 0x226) == 0 && (*(int *)((int)param_1 + 0x50) != 0)))) ||
      ((*(int *)(DAT_1058_7476 + 0x22e) == 0 && (*(int *)((int)param_1 + 0x58) != 0)))) ||
     ((*(int *)(DAT_1058_7476 + 0x22c) == 0 && (*(int *)((int)param_1 + 0x56) != 0)))) {
    DAT_1058_4228 = 1;
  }
  else if ((*(int *)((int)param_1 + 0x4e) == *(int *)(DAT_1058_7476 + 0x224)) &&
          (*(int *)((int)param_1 + 0x58) == *(int *)(DAT_1058_7476 + 0x22e))) {
    if ((*(int *)((int)param_1 + 0x50) == *(int *)(DAT_1058_7476 + 0x226)) &&
       (*(int *)((int)param_1 + 0x56) == *(int *)(DAT_1058_7476 + 0x22c))) {
      if (*(int *)((int)param_1 + 0x52) == *(int *)(DAT_1058_7476 + 0x228)) goto LAB_1020_bcc1;
      if (*(int *)(DAT_1058_7476 + 0x23c) != 0) {
        DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(DAT_1058_7476 + 0x23c),
                     uVar12,uVar4);
        *(undefined2 *)((int)_DAT_1058_7476 + 0x23c) = 0;
      }
    }
    DAT_1058_4226 = 1;
  }
  else {
    DAT_1058_4224 = 1;
  }
LAB_1020_bcc1:
  *(undefined2 *)((int)_DAT_1058_7476 + 0x224) = *(undefined2 *)((int)param_1 + 0x4e);
  *(undefined2 *)((int)_DAT_1058_7476 + 0x226) = *(undefined2 *)((int)param_1 + 0x50);
  *(undefined2 *)((int)_DAT_1058_7476 + 0x228) = *(undefined2 *)((int)param_1 + 0x52);
  *(undefined2 *)((int)_DAT_1058_7476 + 0x22a) = *(undefined2 *)((int)param_1 + 0x54);
  *(undefined2 *)((int)_DAT_1058_7476 + 0x22c) = *(undefined2 *)((int)param_1 + 0x56);
  *(undefined2 *)((int)_DAT_1058_7476 + 0x22e) = *(undefined2 *)((int)param_1 + 0x58);
LAB_1020_bd21:
  if (*(int *)((int)param_1 + 0x44) != 0) {
    if (*(int *)((int)param_1 + 0x4e) == 0) {
      pcVar9 = (char *)0x4309;
      pcVar8 = (char *)s_Display_Inline_Images_1058_430c;
    }
    else {
      pcVar9 = (char *)0x42ef;
      pcVar8 = (char *)s_Display_Inline_Images_1058_42f3;
    }
    pcVar10 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    uVar4 = uVar5;
    piVar3 = FUN_1030_3fc2(iVar1 + 0xb4,uVar5,pcVar8,0x1058);
    FUN_1028_88c4(piVar3,uVar4,pcVar9,(int)pcVar10);
    if (*(int *)((int)param_1 + 0x50) == 0) {
      pcVar9 = (char *)0x433f;
      pcVar8 = (char *)s_Display_Background_Image_1058_4342;
    }
    else {
      pcVar9 = (char *)0x4322;
      pcVar8 = (char *)s_Display_Background_Image_1058_4326;
    }
    pcVar10 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    uVar4 = uVar5;
    piVar3 = FUN_1030_3fc2(iVar1 + 0xb4,uVar5,pcVar8,0x1058);
    FUN_1028_88c4(piVar3,uVar4,pcVar9,(int)pcVar10);
    if (*(int *)((int)param_1 + 0x52) == 0) {
      pcVar9 = (char *)0x4377;
      pcVar8 = (char *)s_Dither_Background_Color_1058_437a;
    }
    else {
      pcVar9 = (char *)0x435b;
      pcVar8 = (char *)s_Dither_Background_Color_1058_435f;
    }
    pcVar10 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    uVar4 = uVar5;
    piVar3 = FUN_1030_3fc2(iVar1 + 0xb4,uVar5,pcVar8,0x1058);
    FUN_1028_88c4(piVar3,uVar4,pcVar9,(int)pcVar10);
    if (*(int *)((int)param_1 + 0x54) == 0) {
      pcVar9 = (char *)0x43aa;
      pcVar8 = (char *)s_In_Place_Play_Sound_1058_43ad;
    }
    else {
      pcVar9 = (char *)0x4392;
      pcVar8 = (char *)s_In_Place_Play_Sound_1058_4396;
    }
    pcVar10 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    uVar4 = uVar5;
    piVar3 = FUN_1030_3fc2(iVar1 + 0xb4,uVar5,pcVar8,0x1058);
    FUN_1028_88c4(piVar3,uVar4,pcVar9,(int)pcVar10);
    if (*(int *)((int)param_1 + 0x56) == 0) {
      pcVar9 = (char *)0x43d4;
      pcVar8 = (char *)s_Play_Animation_1058_43d7;
    }
    else {
      pcVar9 = (char *)0x43c1;
      pcVar8 = (char *)s_Play_Animation_1058_43c5;
    }
    pcVar10 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    uVar4 = uVar5;
    piVar3 = FUN_1030_3fc2(iVar1 + 0xb4,uVar5,pcVar8,0x1058);
    FUN_1028_88c4(piVar3,uVar4,pcVar9,(int)pcVar10);
    if (*(int *)((int)param_1 + 0x58) == 0) {
      pcVar9 = (char *)0x43f5;
      pcVar8 = (char *)s_Show_Style_1058_43f8;
    }
    else {
      pcVar9 = (char *)0x43e6;
      pcVar8 = (char *)s_Show_Style_1058_43ea;
    }
    pcVar10 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    uVar4 = uVar5;
    piVar3 = FUN_1030_3fc2(iVar1 + 0xb4,uVar5,pcVar8,0x1058);
    FUN_1028_88c4(piVar3,uVar4,pcVar9,(int)pcVar10);
  }
  if (*(int *)((int)param_1 + 0x5a) == 0) {
    pcVar9 = (char *)0x441d;
    pcVar8 = (char *)s_Save_Settings_on_Exit_1058_4420;
  }
  else {
    pcVar9 = (char *)0x4403;
    pcVar8 = (char *)s_Save_Settings_on_Exit_1058_4407;
  }
  pcVar10 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  uVar4 = uVar5;
  piVar3 = FUN_1030_3fc2(iVar1 + 0xb4,uVar5,pcVar8,0x1058);
  FUN_1028_88c4(piVar3,uVar4,pcVar9,(int)pcVar10);
  pcVar8 = (char *)*(undefined2 *)((int)param_1 + 0x46);
  iVar11 = *(int *)((int)param_1 + 0x48);
  piVar3 = FUN_1030_3fc2(iVar1 + 0xb4,uVar5,(char *)s_Home_Page_1058_4436,0x1058);
  piVar7 = FUN_1028_88c4(piVar3,uVar5,pcVar8,iVar11);
  return (int *)piVar7;
}


