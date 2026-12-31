
/* ==== FUN_1028_72e2 @ 1028:72e2 ==== 
 * signature: undefined __stdcall16far FUN_1028_72e2(undefined4 * param_1)
 * body: 1028:72e2-1028:7578
 */

void __stdcall16far FUN_1028_72e2(undefined4 *param_1)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  uint uVar4;
  uint *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  int local_114;
  undefined2 local_112;
  char local_10c [256];
  int *local_c;
  uint local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  uVar1 = GETDLGITEM();
  FUN_1028_8f48(uVar1);
  ENABLEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
               DAT_1058_7478 != 0 || DAT_1058_7476 != 0);
  FUN_1028_86b0(&local_114,unaff_SS);
  uVar7 = FUN_1030_3f80(DAT_1058_6802 + 0xb4,DAT_1058_6804,&local_114,unaff_SS,
                        (char *)s_Bookmark_File_1058_61d0,
                        (char *)s_Sound_Files____wav__1058_1053 + 5);
  uVar1 = (uint)((ulong)uVar7 >> 0x10);
  DAT_1058_7870 = 0;
  local_c = (int *)FUN_1040_0856(local_114,local_112,(byte *)0x61de,
                                 (char *)s_Sound_Files____wav__1058_1053 + 5);
  uVar4 = uVar1 | (uint)local_c;
  local_a = uVar1;
  if (uVar4 != 0) {
    puVar2 = FUN_1040_2879(0x400);
    DAT_1058_7874 = (uint *)CONCAT22(uVar4,puVar2);
    DAT_1058_7872 = 0x100;
    while( true ) {
      pcVar3 = FUN_1040_300c((char *)CONCAT22(unaff_SS,local_10c),0x100,local_c);
      uVar4 = uVar4 | (uint)pcVar3;
      if (uVar4 == 0) break;
      if (local_10c[0] != '\0') {
        if (DAT_1058_7872 == DAT_1058_7870) {
          puVar2 = FUN_1040_95e8((uint *)DAT_1058_7874,DAT_1058_7874._2_2_,
                                 CONCAT11((char)(DAT_1058_7872 >> 8) + '\x01',(char)DAT_1058_7872)
                                 << 2);
          DAT_1058_7874 = (uint *)CONCAT22(uVar4,puVar2);
          DAT_1058_7872 = CONCAT11(DAT_1058_7872._1_1_ + '\x01',(undefined1)DAT_1058_7872);
        }
        uVar1 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_10c));
        puVar2 = FUN_1040_2879(uVar1 + 1);
        uVar1 = DAT_1058_7870;
        uVar6 = (undefined2)((ulong)DAT_1058_7874 >> 0x10);
        puVar5 = (uint *)DAT_1058_7874;
        puVar5[DAT_1058_7870 * 2] = (uint)puVar2;
        puVar5[uVar1 * 2 + 1] = uVar4;
        uVar6 = (undefined2)((ulong)DAT_1058_7874 >> 0x10);
        FUN_1040_2c52((char *)CONCAT22(((uint *)DAT_1058_7874)[DAT_1058_7870 * 2 + 1],
                                       (char *)((uint *)DAT_1058_7874)[DAT_1058_7870 * 2]),
                      (char *)CONCAT22(unaff_SS,local_10c));
        uVar1 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_10c));
        *(undefined1 *)
         ((int)*(undefined4 *)((uint *)DAT_1058_7874 + DAT_1058_7870 * 2) + uVar1 + -1) = 0;
        DAT_1058_7870 = DAT_1058_7870 + 1;
      }
    }
    FUN_1040_071a(local_c);
  }
  uVar1 = GETDLGITEM((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,0x40e);
  FUN_1028_8f48(uVar1);
  SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0x405);
  SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0,0xb);
  for (local_4 = 0; local_4 < DAT_1058_7870; local_4 = local_4 + 1) {
    uVar6 = (undefined2)((ulong)DAT_1058_7874 >> 0x10);
    local_8 = FUN_1040_2cb8((char *)CONCAT22(((uint *)DAT_1058_7874)[local_4 * 2 + 1],
                                             (char *)((uint *)DAT_1058_7874)[local_4 * 2]));
    local_6 = 0;
    while( true ) {
      puVar2 = (uint *)DAT_1058_7874;
      uVar6 = (undefined2)((ulong)DAT_1058_7874 >> 0x10);
      if ((local_8 <= local_6) ||
         (*(char *)((int)*(undefined4 *)(puVar2 + local_4 * 2) + local_6) == ' ')) break;
      local_6 = local_6 + 1;
    }
    SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                puVar2[local_4 * 2] + local_6 + 1,puVar2[local_4 * 2 + 1],local_4,0x401);
  }
  SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,1,0xb);
  FUN_1028_a4a4((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),0);
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_114));
  return;
}


