
/* ==== FUN_1020_b712 @ 1020:b712 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_b712(undefined2 * param_1)
 * body: 1020:b712-1020:b9e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __stdcall16far FUN_1020_b712(undefined2 *param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  char *local_e [2];
  int local_6;
  undefined2 local_4;
  
  FUN_1038_7fce((undefined2 *)param_1,param_1._2_2_,0x65);
  *param_1 = 0xcba6;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1028_86b0((undefined2 *)param_1 + 0x23,param_1._2_2_);
  *param_1 = 0xcaf2;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  local_6 = DAT_1058_6802;
  local_4 = DAT_1058_6804;
  FUN_1028_86b0((undefined2 *)local_e,unaff_SS);
  if (DAT_1058_7478 == 0 && DAT_1058_7476 == 0) {
    FUN_1030_3f80(local_6 + 0xb4,local_4,(int *)local_e,unaff_SS,
                  (char *)s_Display_Inline_Images_1058_425a,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    iVar1 = FUN_1040_2ed0((int)*local_e[0]);
    if (iVar1 == 0x6e) {
      ((undefined2 *)param_1)[0x27] = 0;
    }
    else {
      ((undefined2 *)param_1)[0x27] = 1;
    }
    FUN_1030_3f80(local_6 + 0xb4,local_4,(int *)local_e,unaff_SS,
                  (char *)s_Display_Background_Image_1058_4270,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    iVar1 = FUN_1040_2ed0((int)*local_e[0]);
    if (iVar1 == 0x6e) {
      ((undefined2 *)param_1)[0x28] = 0;
    }
    else {
      ((undefined2 *)param_1)[0x28] = 1;
    }
    FUN_1030_3f80(local_6 + 0xb4,local_4,(int *)local_e,unaff_SS,
                  (char *)s_Dither_Background_Color_1058_4289,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    iVar1 = FUN_1040_2ed0((int)*local_e[0]);
    if (iVar1 == 0x6e) {
      ((undefined2 *)param_1)[0x29] = 0;
    }
    else {
      ((undefined2 *)param_1)[0x29] = 1;
    }
    FUN_1030_3f80(local_6 + 0xb4,local_4,(int *)local_e,unaff_SS,
                  (char *)s_In_Place_Play_Sound_1058_42a1,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    iVar1 = FUN_1040_2ed0((int)*local_e[0]);
    if (iVar1 == 0x6e) {
      ((undefined2 *)param_1)[0x2a] = 0;
    }
    else {
      ((undefined2 *)param_1)[0x2a] = 1;
    }
    FUN_1030_3f80(local_6 + 0xb4,local_4,(int *)local_e,unaff_SS,(char *)s_Play_Animation_1058_42b5,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    iVar1 = FUN_1040_2ed0((int)*local_e[0]);
    if (iVar1 == 0x6e) {
      ((undefined2 *)param_1)[0x2b] = 0;
    }
    else {
      ((undefined2 *)param_1)[0x2b] = 1;
    }
    FUN_1030_3f80(local_6 + 0xb4,local_4,(int *)local_e,unaff_SS,(char *)s_Show_Style_1058_42c4,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    iVar1 = FUN_1040_2ed0((int)*local_e[0]);
    if (iVar1 == 0x6e) {
      ((undefined2 *)param_1)[0x2c] = 0;
    }
    else {
      ((undefined2 *)param_1)[0x2c] = 1;
    }
    ((undefined2 *)param_1)[0x22] = 1;
  }
  else {
    ((undefined2 *)param_1)[0x27] = *(undefined2 *)(DAT_1058_7476 + 0x224);
    ((undefined2 *)param_1)[0x28] = *(undefined2 *)((int)_DAT_1058_7476 + 0x226);
    ((undefined2 *)param_1)[0x29] = *(undefined2 *)((int)_DAT_1058_7476 + 0x228);
    ((undefined2 *)param_1)[0x2a] = *(undefined2 *)((int)_DAT_1058_7476 + 0x22a);
    ((undefined2 *)param_1)[0x2b] = *(undefined2 *)((int)_DAT_1058_7476 + 0x22c);
    ((undefined2 *)param_1)[0x2c] = *(undefined2 *)((int)_DAT_1058_7476 + 0x22e);
    ((undefined2 *)param_1)[0x22] = 0;
  }
  FUN_1030_3f80(local_6 + 0xb4,local_4,(int *)local_e,unaff_SS,
                (char *)s_Save_Settings_on_Exit_1058_42cf,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  iVar1 = FUN_1040_2ed0((int)*local_e[0]);
  if (iVar1 == 0x6e) {
    ((undefined2 *)param_1)[0x2d] = 0;
  }
  else {
    ((undefined2 *)param_1)[0x2d] = 1;
  }
  FUN_1030_3f80(local_6 + 0xb4,local_4,(int *)local_e,unaff_SS,(char *)s_Home_Page_1058_42e5,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  FUN_1028_8894((undefined2 *)param_1 + 0x23,param_1._2_2_,(undefined2 *)local_e,unaff_SS);
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_e));
  return param_1;
}


