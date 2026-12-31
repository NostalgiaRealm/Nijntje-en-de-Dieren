
/* ==== FUN_1000_4022 @ 1000:4022 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4022(undefined4 * param_1, undefined2 * param_2, undefined2 param_3)
 * body: 1000:4022-1000:451c
 */

undefined2 __stdcall16far FUN_1000_4022(undefined4 *param_1,undefined2 *param_2,undefined2 param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  uint uVar3;
  undefined2 uVar4;
  char *pcVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  int local_6a [6];
  int local_5e;
  int local_58;
  int local_50;
  int local_4e [4];
  undefined2 local_46;
  undefined1 local_3c [32];
  int local_1c;
  int local_1a;
  undefined2 uStack_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined1 local_12 [4];
  int local_e;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar2 = FUN_1030_5050((undefined4 *)param_1,param_1._2_2_,param_2,param_3);
  if ((((iVar2 != -1) &&
       (bVar1 = FUN_1030_2548((undefined4 *)((int)(undefined4 *)param_1 + 0xae),param_1._2_2_,0xe800
                              ,(char *)s_code>_1058_27fc + 4,0x5000,(int)(undefined4 *)param_1,
                              param_1._2_2_), CONCAT11(extraout_AH,bVar1) != 0)) &&
      (bVar1 = FUN_1030_263c((int)(undefined4 *)param_1 + 0xae,param_1._2_2_,0x80,0),
      CONCAT11(extraout_AH_00,bVar1) != 0)) &&
     (iVar2 = FUN_1030_269e(CONCAT22(param_1._2_2_,(int)(undefined4 *)param_1 + 0xae),3,
                            (int *)0x38cb,0x1030), iVar2 != 0)) {
    bVar1 = FUN_1030_2270((undefined4 *)param_1 + 0x1e,param_1._2_2_,0xe801,0x8200,0x5000,
                          (int)(undefined4 *)param_1,param_1._2_2_);
    if ((CONCAT11(extraout_AH_01,bVar1) != 0) &&
       (iVar2 = FUN_1030_22ce((undefined4 *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 0x1e),4,
                              (int *)0x105812fc), iVar2 != 0)) {
      local_6 = 0x24;
      local_4 = 0x20;
      local_a = 0x1c;
      local_8 = 0x18;
      FUN_1030_25c2((int)(undefined4 *)param_1 + 0xae,param_1._2_2_,0x1c,0x18,0x24,0x20);
      GETCLIENTRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_12,unaff_SS);
      FUN_1000_39d2(CONCAT22(param_1._2_2_,(int)(undefined4 *)param_1 + 0xae),0x41);
      local_6a[0] = 10;
      local_6a[1] = 0x28;
      local_6a[2] = 0x3c;
      local_6a[3] = 0x41;
      FUN_1030_7962((undefined4 *)param_1 + 0x3c,param_1._2_2_,0x3e9,
                    (int)(undefined4 *)param_1 + 0xae,param_1._2_2_,local_6a,unaff_SS,0,0x5000,
                    0x13c3,(char *)s_Sound_Files____wav__1058_1053 + 5);
      local_6a[0] = 0x41;
      local_6a[1] = 0x25;
      local_6a[2] = local_e + -0x50;
      local_6a[3] = 0xbb;
      pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
      local_58 = local_6a[2];
      FUN_1030_7bbe((undefined4 *)param_1 + 0x43,param_1._2_2_,0x3ea,
                    (int)(undefined4 *)param_1 + 0xae,param_1._2_2_,local_6a,unaff_SS,0x42,0x5080);
      local_16 = 10;
      local_14 = 5;
      if ((DAT_1058_7472 & 1) == 0) {
        DAT_1058_7472 = DAT_1058_7472 | 1;
        pcVar5 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        DAT_1058_7470 =
             CHILDWINDOWFROMPOINT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,10,5);
      }
      uVar4 = DAT_1058_7470;
      uVar6 = SETWINDOWLONG(pcVar5,0x38de,0x1000,0xfffc);
      DAT_1058_746a = (undefined2)((ulong)uVar6 >> 0x10);
      DAT_1058_7468 = (undefined2)uVar6;
      local_6a[2] = local_e + -5;
      local_6a[0] = local_e + -0x3c;
      local_6a[1] = 5;
      local_6a[3] = 0x3c;
      local_5e = local_6a[0];
      local_58 = local_6a[2];
      FUN_1030_79e4((undefined4 *)param_1 + 0x4a,param_1._2_2_,0x3eb,
                    (int)(undefined4 *)param_1 + 0xae,param_1._2_2_,local_6a,unaff_SS,0xb,0x5000,
                    0x13ca,(char *)s_Sound_Files____wav__1058_1053 + 5);
      *(undefined2 *)((undefined4 *)param_1 + 0x51) = 9;
      uVar3 = GETDC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                    *(undefined2 *)((undefined4 *)param_1 + 5),uVar4);
      uVar6 = FUN_1038_3f74(uVar3);
      uStack_18 = (undefined2)((ulong)uVar6 >> 0x10);
      local_1a = (int)uVar6;
      local_1c = GETDEVICECAPS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0x5a);
      RELEASEDC((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(local_1a + 4));
      FUN_1040_4b62((int *)CONCAT22(unaff_SS,local_4e),0,0x32);
      local_4e[0] = (local_1c << 3) / -0x48;
      LSTRCPY((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
              (char *)s_MS_LineDraw_1058_13cb,(char *)s_Sound_Files____wav__1058_1053 + 5,local_3c);
      uVar3 = CREATEFONTINDIRECT((char *)s_Show_Status_Bar_1058_1326 + 2,local_4e);
      FUN_1038_4cb0((int)(undefined4 *)param_1 + 0x6a,param_1._2_2_,uVar3);
      if (param_1 == (undefined4 *)0xff96) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x6e);
      }
      SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,1,0,uVar4,0x30);
      local_46 = 700;
      uVar3 = CREATEFONTINDIRECT((char *)s_Show_Status_Bar_1058_1326 + 2,local_4e);
      FUN_1038_4cb0((int)((undefined4 *)param_1 + 0x19),param_1._2_2_,uVar3);
      if (param_1 == (undefined4 *)0xff9c) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined2 *)((undefined4 *)param_1 + 0x1a);
      }
      SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,1,0,uVar4,0x30);
      local_50 = 0;
      uVar4 = LOADBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0x6e,0);
      *(undefined2 *)((int)(undefined4 *)param_1 + local_50 * 2 + 0x146) = uVar4;
      local_50 = local_50 + 1;
      uVar4 = LOADBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0x6f,0);
      *(undefined2 *)((int)(undefined4 *)param_1 + local_50 * 2 + 0x146) = uVar4;
      local_50 = local_50 + 1;
      uVar4 = LOADBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0x70,0);
      *(undefined2 *)((int)(undefined4 *)param_1 + local_50 * 2 + 0x146) = uVar4;
      local_50 = local_50 + 1;
      uVar4 = LOADBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0x71,0);
      *(undefined2 *)((int)(undefined4 *)param_1 + local_50 * 2 + 0x146) = uVar4;
      local_50 = local_50 + 1;
      uVar4 = LOADBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0x72,0);
      *(undefined2 *)((int)(undefined4 *)param_1 + local_50 * 2 + 0x146) = uVar4;
      local_50 = local_50 + 1;
      uVar4 = LOADBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0x73,0);
      *(undefined2 *)((int)(undefined4 *)param_1 + local_50 * 2 + 0x146) = uVar4;
      local_50 = local_50 + 1;
      uVar4 = LOADBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0x74,0);
      *(undefined2 *)((int)(undefined4 *)param_1 + local_50 * 2 + 0x146) = uVar4;
      local_50 = local_50 + 1;
      uVar4 = LOADBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0x75,0);
      *(undefined2 *)((int)(undefined4 *)param_1 + local_50 * 2 + 0x146) = uVar4;
      local_50 = local_50 + 1;
      uVar4 = LOADBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0x76,0);
      *(undefined2 *)((int)(undefined4 *)param_1 + local_50 * 2 + 0x146) = uVar4;
      local_50 = local_50 + 1;
      uVar4 = LOADBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0x77,0);
      *(undefined2 *)((int)(undefined4 *)param_1 + local_50 * 2 + 0x146) = uVar4;
      local_50 = local_50 + 1;
      uVar4 = LOADBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0x78,0);
      *(undefined2 *)((int)(undefined4 *)param_1 + local_50 * 2 + 0x146) = uVar4;
      local_50 = local_50 + 1;
      uVar4 = LOADBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0x79,0);
      *(undefined2 *)((int)(undefined4 *)param_1 + local_50 * 2 + 0x146) = uVar4;
      local_50 = local_50 + 1;
      uVar4 = LOADBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0x7a,0);
      *(undefined2 *)((int)(undefined4 *)param_1 + local_50 * 2 + 0x146) = uVar4;
      local_50 = local_50 + 1;
      SHOWWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,
                 -(*(int *)((undefined4 *)param_1 + 0x59) != 0) & 5);
      SHOWWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,
                 -(*(int *)((int)(undefined4 *)param_1 + 0x166) != 0) & 5);
      FUN_1000_47ea();
      return 0;
    }
  }
  return 0xffff;
}


