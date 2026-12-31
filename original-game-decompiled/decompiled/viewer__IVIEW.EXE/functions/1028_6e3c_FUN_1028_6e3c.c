
/* ==== FUN_1028_6e3c @ 1028:6e3c ==== 
 * signature: undefined __stdcall16far FUN_1028_6e3c(void)
 * body: 1028:6e3c-1028:6f31
 */

void __stdcall16far FUN_1028_6e3c(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_106 [256];
  uint local_6;
  uint local_4;
  
  uVar2 = GETDLGITEM(unaff_CS,0x40e);
  FUN_1028_8f48(uVar2);
  iVar3 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0x409);
  if (iVar3 == -1) {
    FUN_1030_ce32();
  }
  else {
    uVar5 = (undefined2)((ulong)DAT_1058_7874 >> 0x10);
    local_6 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar3 * 4 + (int)DAT_1058_7874 + 2),
                                             (char *)*(undefined2 *)(iVar3 * 4 + (int)DAT_1058_7874)
                                            ));
    for (local_4 = 0;
        (iVar4 = (int)DAT_1058_7874, uVar5 = (undefined2)((ulong)DAT_1058_7874 >> 0x10),
        local_4 < local_6 &&
        (uVar1 = *(undefined4 *)(iVar3 * 4 + iVar4), *(char *)((int)uVar1 + local_4) != ' '));
        local_4 = local_4 + 1) {
    }
    FUN_1040_2cd2((char *)CONCAT22(unaff_SS,local_106),
                  (char *)CONCAT22(*(undefined2 *)(iVar3 * 4 + iVar4 + 2),
                                   (char *)*(undefined2 *)(iVar3 * 4 + iVar4)),local_4);
    local_106[local_4] = '\0';
    (*(code *)*(undefined2 *)(*DAT_1058_6802 + 0x30))
              ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,DAT_1058_6802,
               DAT_1058_6804,local_106);
  }
  return;
}


