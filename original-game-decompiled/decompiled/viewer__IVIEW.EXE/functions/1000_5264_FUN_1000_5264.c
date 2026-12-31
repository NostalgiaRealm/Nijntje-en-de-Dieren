
/* ==== FUN_1000_5264 @ 1000:5264 ==== 
 * signature: undefined __stdcall16far FUN_1000_5264(void)
 * body: 1000:5264-1000:5346
 */

void __stdcall16far FUN_1000_5264(void)

{
  char *pcVar1;
  uint uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 local_104;
  char local_102 [256];
  
  DAT_1058_5c88 = 1;
  pcVar1 = (char *)s_Show_Status_Bar_1058_1326 + 2;
  uVar3 = GETMODULEFILENAME(unaff_CS,0x100,local_102,unaff_SS);
  uVar2 = (uint)((ulong)uVar3 >> 0x10);
  if ((int)uVar3 != 0) {
    pcVar1 = FUN_1040_4988((char *)CONCAT22(unaff_SS,local_102),(char *)0x10581400);
    uVar2 = uVar2 | (uint)pcVar1;
    if ((uVar2 == 0) &&
       (pcVar1 = FUN_1040_4988((char *)CONCAT22(unaff_SS,local_102),(char *)0x10581402),
       uVar2 != 0 || pcVar1 != (char *)0x0)) {
      FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_102),s_help_htm_1058_1404);
    }
    else {
      local_104 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_102));
      do {
        uVar2 = local_104;
        local_104 = uVar2 - 1;
        if ((int)local_104 < 0) goto LAB_1000_52fd;
      } while ((local_102[uVar2 - 1] != '\\') && (local_102[uVar2 - 1] != '/'));
      local_102[uVar2] = '\0';
LAB_1000_52fd:
      FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_102),s_help_htm_1058_140d);
    }
    pcVar1 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  }
  (*(code *)*(undefined2 *)(*DAT_1058_6802 + 0x30))(pcVar1,DAT_1058_6802,DAT_1058_6804,local_102);
  return;
}


