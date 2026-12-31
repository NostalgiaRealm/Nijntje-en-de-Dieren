
/* ==== FUN_1028_707c @ 1028:707c ==== 
 * signature: undefined __stdcall16far FUN_1028_707c(void)
 * body: 1028:707c-1028:72e1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1028_707c(void)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint extraout_DX;
  int iVar6;
  uint *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar10;
  int local_18;
  undefined2 local_16;
  undefined2 local_10;
  uint uStack_e;
  undefined2 local_c;
  undefined2 uStack_a;
  uint local_8;
  int *local_6;
  int local_4;
  
  uVar8 = (undefined2)((ulong)_DAT_1058_7476 >> 0x10);
  _local_c = CONCAT22(*(undefined2 *)((int)_DAT_1058_7476 + 0x32a),
                      *(undefined2 *)((int)_DAT_1058_7476 + 0x328));
  uVar1 = GETDLGITEM(unaff_CS,0x40e);
  pcVar2 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
  uVar10 = FUN_1028_8f48(uVar1);
  uVar1 = (uint)((ulong)uVar10 >> 0x10);
  local_10 = (undefined2)uVar10;
  local_8 = 0;
  uStack_e = uVar1;
  while( true ) {
    uVar5 = local_8;
    iVar6 = (int)_local_c;
    uVar8 = (undefined2)((ulong)_local_c >> 0x10);
    if (DAT_1058_7870 <= local_8) {
      SENDMESSAGE(pcVar2,*(undefined2 *)(iVar6 + 0x4c),*(undefined2 *)(iVar6 + 0x4e),DAT_1058_7870,
                  0x401);
      SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,DAT_1058_7870,0x407);
      uVar1 = extraout_DX;
      if (DAT_1058_7872 == DAT_1058_7870) {
        puVar4 = FUN_1040_95e8((uint *)DAT_1058_7874,DAT_1058_7874._2_2_,
                               CONCAT11((char)(DAT_1058_7872 >> 8) + '\x01',(char)DAT_1058_7872) <<
                               2);
        DAT_1058_7874 = (uint *)CONCAT22(uVar1,puVar4);
        DAT_1058_7872 = CONCAT11(DAT_1058_7872._1_1_ + '\x01',(undefined1)DAT_1058_7872);
      }
      uVar8 = (undefined2)((ulong)_local_c >> 0x10);
      uVar5 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)_local_c + 0x4a),
                                             (char *)*(undefined2 *)((int)_local_c + 0x48)));
      uVar8 = (undefined2)((ulong)_local_c >> 0x10);
      uVar3 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)_local_c + 0x4e),
                                             (char *)*(undefined2 *)((int)_local_c + 0x4c)));
      puVar4 = FUN_1040_2879(uVar5 + uVar3 + 3);
      uVar5 = DAT_1058_7870;
      uVar8 = (undefined2)((ulong)DAT_1058_7874 >> 0x10);
      puVar7 = (uint *)DAT_1058_7874;
      puVar7[DAT_1058_7870 * 2] = (uint)puVar4;
      puVar7[uVar5 * 2 + 1] = uVar1;
      uVar8 = (undefined2)((ulong)_local_c >> 0x10);
      uVar9 = (undefined2)((ulong)DAT_1058_7874 >> 0x10);
      FUN_1040_2c52((char *)CONCAT22(((uint *)DAT_1058_7874)[DAT_1058_7870 * 2 + 1],
                                     (char *)((uint *)DAT_1058_7874)[DAT_1058_7870 * 2]),
                    (char *)CONCAT22(*(undefined2 *)((int)_local_c + 0x4a),
                                     (char *)*(undefined2 *)((int)_local_c + 0x48)));
      uVar8 = (undefined2)((ulong)DAT_1058_7874 >> 0x10);
      FUN_1040_2bfe((char *)CONCAT22(((uint *)DAT_1058_7874)[DAT_1058_7870 * 2 + 1],
                                     (char *)((uint *)DAT_1058_7874)[DAT_1058_7870 * 2]),
                    (char *)0x105861ba);
      uVar8 = (undefined2)((ulong)_local_c >> 0x10);
      uVar9 = (undefined2)((ulong)DAT_1058_7874 >> 0x10);
      FUN_1040_2bfe((char *)CONCAT22(((uint *)DAT_1058_7874)[DAT_1058_7870 * 2 + 1],
                                     (char *)((uint *)DAT_1058_7874)[DAT_1058_7870 * 2]),
                    (char *)CONCAT22(*(undefined2 *)((int)_local_c + 0x4e),
                                     (char *)*(undefined2 *)((int)_local_c + 0x4c)));
      DAT_1058_7870 = DAT_1058_7870 + 1;
      FUN_1028_86b0(&local_18,unaff_SS);
      uVar10 = FUN_1030_3f80(DAT_1058_6802 + 0xb4,DAT_1058_6804,&local_18,unaff_SS,
                             (char *)s_Bookmark_File_1058_61bc,
                             (char *)s_Sound_Files____wav__1058_1053 + 5);
      iVar6 = (int)((ulong)uVar10 >> 0x10);
      local_6 = (int *)FUN_1040_0856(local_18,local_16,(byte *)0x61ca,
                                     (char *)s_Sound_Files____wav__1058_1053 + 5);
      local_4 = iVar6;
      if (iVar6 != 0 || local_6 != (int *)0x0) {
        FUN_1040_0876(local_6,iVar6,(char *)0x61cc,(char *)s_Sound_Files____wav__1058_1053 + 5);
        FUN_1040_071a(local_6);
      }
      FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_18));
      return;
    }
    uVar9 = (undefined2)((ulong)DAT_1058_7874 >> 0x10);
    pcVar2 = FUN_1040_4988((char *)CONCAT22(((uint *)DAT_1058_7874)[local_8 * 2 + 1],
                                            (char *)((uint *)DAT_1058_7874)[local_8 * 2]),
                           (char *)CONCAT22(*(undefined2 *)(iVar6 + 0x4a),
                                            (char *)*(undefined2 *)(iVar6 + 0x48)));
    uVar8 = (undefined2)((ulong)DAT_1058_7874 >> 0x10);
    if ((((char *)((uint *)DAT_1058_7874)[uVar5 * 2] == pcVar2) &&
        (((uint *)DAT_1058_7874)[uVar5 * 2 + 1] == uVar1)) &&
       (uVar8 = (undefined2)((ulong)_local_c >> 0x10),
       uVar3 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)_local_c + 0x4a),
                                              (char *)*(undefined2 *)((int)_local_c + 0x48))),
       *(char *)((int)*(undefined4 *)((uint *)DAT_1058_7874 + uVar5 * 2) + uVar3) == ' ')) break;
    pcVar2 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    local_8 = local_8 + 1;
  }
  SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,0,0,local_8,0x407);
  return;
}


