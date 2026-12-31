
/* ==== FUN_1028_6f32 @ 1028:6f32 ==== 
 * signature: undefined __stdcall16far FUN_1028_6f32(void)
 * body: 1028:6f32-1028:707b
 */

void __stdcall16far FUN_1028_6f32(void)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int local_16;
  undefined2 local_14;
  int local_e;
  undefined2 local_c;
  undefined2 uStack_a;
  uint local_8;
  int *local_6;
  int local_4;
  
  uVar1 = GETDLGITEM(unaff_CS,0x40e);
  uVar4 = FUN_1028_8f48(uVar1);
  uStack_a = (undefined2)((ulong)uVar4 >> 0x10);
  local_c = (undefined2)uVar4;
  local_e = SENDMESSAGE();
  if (local_e == -1) {
    FUN_1030_ce32();
  }
  else {
    SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,local_e,0x403);
    iVar2 = local_e * 4;
    uVar3 = (undefined2)((ulong)DAT_1058_7874 >> 0x10);
    FUN_1040_2858(CONCAT22(*(undefined2 *)(iVar2 + (int)DAT_1058_7874 + 2),
                           *(undefined2 *)(iVar2 + (int)DAT_1058_7874)));
    if (local_e + 1U < DAT_1058_7870) {
      FUN_1040_4a3a((undefined2 *)
                    CONCAT22(DAT_1058_7874._2_2_,(undefined2 *)(iVar2 + (int)DAT_1058_7874)),
                    (undefined2 *)
                    CONCAT22(DAT_1058_7874._2_2_,(undefined2 *)(iVar2 + (int)DAT_1058_7874) + 2),
                    ((DAT_1058_7870 - local_e) + 1) * 4);
    }
    DAT_1058_7870 = DAT_1058_7870 - 1;
    FUN_1028_86b0(&local_16,unaff_SS);
    uVar4 = FUN_1030_3f80(DAT_1058_6802 + 0xb4,DAT_1058_6804,&local_16,unaff_SS,
                          (char *)s_Bookmark_File_1058_61a6,
                          (char *)s_Sound_Files____wav__1058_1053 + 5);
    iVar2 = (int)((ulong)uVar4 >> 0x10);
    local_6 = (int *)FUN_1040_0856(local_16,local_14,(byte *)0x61b4,
                                   (char *)s_Sound_Files____wav__1058_1053 + 5);
    local_4 = iVar2;
    if (iVar2 != 0 || local_6 != (int *)0x0) {
      for (local_8 = 0; local_8 < DAT_1058_7870; local_8 = local_8 + 1) {
        FUN_1040_0876(local_6,local_4,(char *)0x61b6,(char *)s_Sound_Files____wav__1058_1053 + 5);
      }
      FUN_1040_071a(local_6);
    }
    FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_16));
  }
  return;
}


