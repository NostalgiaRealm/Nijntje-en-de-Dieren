
/* ==== FUN_1028_65c2 @ 1028:65c2 ==== 
 * signature: undefined __stdcall16far FUN_1028_65c2(undefined4 * param_1)
 * body: 1028:65c2-1028:6940
 */

void __stdcall16far FUN_1028_65c2(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  char *pcVar7;
  undefined4 uVar6;
  undefined4 uVar8;
  int local_2a [6];
  int local_1e;
  undefined2 uStack_1c;
  int local_1a;
  undefined2 local_18;
  int local_12;
  undefined2 local_10;
  int local_e;
  int local_a [4];
  
  FUN_1028_b0ba((undefined4 *)param_1,param_1._2_2_);
  FUN_1028_b264((undefined4 *)param_1,param_1._2_2_,0,0);
  FUN_1028_86b0(local_a,unaff_SS);
  FUN_1028_86b0(&local_12,unaff_SS);
  FUN_1028_86b0(&local_1a,unaff_SS);
  uVar5 = DAT_1058_6804;
  local_1e = DAT_1058_6802;
  uStack_1c = DAT_1058_6804;
  iVar1 = DAT_1058_6802 + 0xb4;
  FUN_1030_3f80(iVar1,DAT_1058_6804,local_a,unaff_SS,(char *)s_User_Name_1058_5cbe,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  FUN_1030_3f80(iVar1,uVar5,&local_12,unaff_SS,(char *)s_Company_Name_1058_5cc8,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  puVar3 = FUN_1028_8a3a((int *)CONCAT22(unaff_SS,local_a),(char *)s_Licensed_to__1058_5cd5,0x1058,
                         (undefined4 *)local_2a,unaff_SS);
  FUN_1028_8894(&local_1a,unaff_SS,(undefined2 *)(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_2a));
  uVar5 = *(undefined2 *)((undefined4 *)param_1 + 5);
  uVar2 = GETDLGITEM((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0x7c);
  uVar4 = FUN_1028_8f48(uVar2);
  uVar8 = CONCAT22(uVar5,*(undefined2 *)((int)uVar4 + 0x14));
  pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
  SETWINDOWTEXT();
  uVar6 = CONCAT22(pcVar7,*(undefined2 *)((undefined4 *)param_1 + 5));
  uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7d);
  uVar4 = FUN_1028_8f48(uVar2);
  SETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,local_12,local_10,
                *(undefined2 *)((int)uVar4 + 0x14),uVar6,local_1a,local_18,uVar8);
  iVar1 = *(int *)(local_1e + 0xd8);
  if (iVar1 == 1) {
    if (local_e == 0) {
      uVar5 = *(undefined2 *)((undefined4 *)param_1 + 5);
      uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7d);
      uVar4 = FUN_1028_8f48(uVar2);
      SETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                    (char *)s__Single_User_License__1058_5ce3,
                    (char *)s_Sound_Files____wav__1058_1053 + 5,*(undefined2 *)((int)uVar4 + 0x14),
                    uVar5);
      uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7e);
      FUN_1028_8f48(uVar2);
    }
    else {
      uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7e);
      FUN_1028_8f48(uVar2);
    }
  }
  else if (iVar1 == 2) {
    if (local_e == 0) {
      uVar5 = *(undefined2 *)((undefined4 *)param_1 + 5);
      uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7d);
      uVar4 = FUN_1028_8f48(uVar2);
      SETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                    (char *)s__50_User_Network_License__1058_5d3f,
                    (char *)s_Sound_Files____wav__1058_1053 + 5,*(undefined2 *)((int)uVar4 + 0x14),
                    uVar5);
      uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7e);
      FUN_1028_8f48(uVar2);
    }
    else {
      uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7e);
      FUN_1028_8f48(uVar2);
    }
  }
  else if (((iVar1 + -2 < 1) || (SBORROW2(iVar1 + -2,1))) || (1 < iVar1 + -3)) {
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 5);
    uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7c);
    uVar4 = FUN_1028_8f48(uVar2);
    SETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0x5d74,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,*(undefined2 *)((int)uVar4 + 0x14),
                  uVar5);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 5);
    uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7d);
    uVar4 = FUN_1028_8f48(uVar2);
    SETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                  (char *)s__Unregistered_User__1058_5d75,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,*(undefined2 *)((int)uVar4 + 0x14),
                  uVar5);
    uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7e);
    FUN_1028_8f48(uVar2);
  }
  else if (local_e == 0) {
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 5);
    uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7d);
    uVar4 = FUN_1028_8f48(uVar2);
    SETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                  (char *)s__Royalty_Free_License__1058_5d10,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,*(undefined2 *)((int)uVar4 + 0x14),
                  uVar5);
    uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7e);
    FUN_1028_8f48(uVar2);
  }
  else {
    uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7e);
    FUN_1028_8f48(uVar2);
  }
  SETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7);
  FUN_1030_7de8((undefined4 *)param_1 + 10,param_1._2_2_);
  FUN_1028_6968((undefined4 *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 10));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_1a));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_12));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_a));
  return;
}


