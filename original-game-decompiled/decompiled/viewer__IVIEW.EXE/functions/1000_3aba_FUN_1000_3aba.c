
/* ==== FUN_1000_3aba @ 1000:3aba ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_3aba(undefined2 * param_1)
 * body: 1000:3aba-1000:3db8
 */

undefined2 * __stdcall16far FUN_1000_3aba(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined2 uVar6;
  uint unaff_SS;
  undefined4 uVar7;
  int local_110;
  uint local_10a [128];
  char *local_a [2];
  
  FUN_1030_6688((undefined2 *)param_1,param_1._2_2_);
  ((undefined2 *)param_1)[0x32] = 0x9cce;
  ((undefined2 *)param_1)[0x33] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x32] = 0xa318;
  ((undefined2 *)param_1)[0x33] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x34] = 0;
  ((undefined2 *)param_1)[0x32] = 0xa340;
  ((undefined2 *)param_1)[0x33] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x35] = 0x9cce;
  ((undefined2 *)param_1)[0x36] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x35] = 0xa318;
  ((undefined2 *)param_1)[0x36] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x37] = 0;
  ((undefined2 *)param_1)[0x35] = 0xa340;
  ((undefined2 *)param_1)[0x36] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1030_2190((undefined2 *)param_1 + 0x3c,param_1._2_2_);
  FUN_1030_249e((undefined2 *)param_1 + 0x57,param_1._2_2_);
  ((undefined2 *)param_1)[0x57] = 0x9fbc;
  ((undefined2 *)param_1)[0x58] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1028_8d40((undefined2 *)param_1 + 0x78,param_1._2_2_);
  ((undefined2 *)param_1)[0x78] = 0xa044;
  ((undefined2 *)param_1)[0x79] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1028_8d40((undefined2 *)param_1 + 0x86,param_1._2_2_);
  ((undefined2 *)param_1)[0x86] = 0xa120;
  ((undefined2 *)param_1)[0x87] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1028_8d40((undefined2 *)param_1 + 0x94,param_1._2_2_);
  ((undefined2 *)param_1)[0x94] = 0xa0b0;
  ((undefined2 *)param_1)[0x95] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x94] = 0xa244;
  ((undefined2 *)param_1)[0x95] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *param_1 = 0xa19c;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  uVar1 = LOADCURSOR();
  ((undefined2 *)param_1)[0x2e] = uVar1;
  FUN_1028_86b0((undefined2 *)local_a,unaff_SS);
  uVar1 = DAT_1058_6804;
  iVar5 = DAT_1058_6802;
  uVar7 = FUN_1030_3f80(DAT_1058_6802 + 0xb4,DAT_1058_6804,(int *)local_a,unaff_SS,
                        (char *)s_Home_Page_1058_1304,(char *)s_Sound_Files____wav__1058_1053 + 5);
  uVar6 = (undefined2)((ulong)uVar7 >> 0x10);
  iVar2 = FUN_1028_8b90((int *)local_a,unaff_SS,'\\');
  if (iVar2 == -1) {
    FUN_1040_4ed2(local_10a,unaff_SS,0xf3);
    FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_10a),(char *)0x1058130e);
    FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_10a),local_a[0]);
  }
  else {
    FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_10a),local_a[0]);
  }
  uVar3 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_10a));
  puVar4 = FUN_1040_2879(uVar3 + 9);
  ((undefined2 *)param_1)[0x2f] = puVar4;
  ((undefined2 *)param_1)[0x30] = uVar6;
  FUN_1040_2c52((char *)CONCAT22(uVar6,(char *)((undefined2 *)param_1)[0x2f]),s_file_____1058_1310);
  FUN_1040_2bfe((char *)CONCAT22(((undefined2 *)param_1)[0x30],(char *)((undefined2 *)param_1)[0x2f]
                                ),(char *)CONCAT22(unaff_SS,local_10a));
  local_110 = 0;
  do {
    ((undefined2 *)param_1)[local_110 + 0xa3] = 0;
    local_110 = local_110 + 1;
  } while (local_110 < 0xd);
  ((undefined2 *)param_1)[0x31] = 0;
  FUN_1028_0e74();
  ((undefined2 *)param_1)[0x39] = 0;
  ((undefined2 *)param_1)[0x38] = 0;
  ((undefined2 *)param_1)[0xb0] = 0;
  ((undefined2 *)param_1)[0xb1] = 0;
  FUN_1030_3f80(iVar5 + 0xb4,uVar1,(int *)local_a,unaff_SS,(char *)s_Show_Toolbar_1058_1319,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  iVar2 = FUN_1040_2ed0((int)*local_a[0]);
  if (iVar2 == 0x6e) {
    ((undefined2 *)param_1)[0xb2] = 0;
  }
  else {
    ((undefined2 *)param_1)[0xb2] = 1;
  }
  FUN_1030_3f80(iVar5 + 0xb4,uVar1,(int *)local_a,unaff_SS,(char *)s_Show_Status_Bar_1058_1326,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  iVar5 = FUN_1040_2ed0((int)*local_a[0]);
  if (iVar5 == 0x6e) {
    ((undefined2 *)param_1)[0xb3] = 0;
  }
  else {
    ((undefined2 *)param_1)[0xb3] = 1;
  }
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_a));
  return param_1;
}


