
/* ==== FUN_1000_c8a2 @ 1000:c8a2 ==== 
 * signature: undefined __stdcall16far FUN_1000_c8a2(undefined4 param_1)
 * body: 1000:c8a2-1000:c966
 */

void __stdcall16far FUN_1000_c8a2(undefined4 param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_112 [4];
  int local_10a;
  undefined2 local_108;
  undefined2 local_106;
  undefined2 uStack_104;
  undefined1 local_102 [256];
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  local_106 = *(undefined2 *)((int)param_1 + 0x328);
  uStack_104 = *(undefined2 *)((int)param_1 + 0x32a);
  local_10a = DAT_1058_6802;
  local_108 = DAT_1058_6804;
  FUN_1028_86b0(local_112,unaff_SS);
  FUN_1030_3f80(local_10a + 0xb4,local_108,local_112,unaff_SS,
                (char *)s_HTML_Source_File_Editor_1058_1bba,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  FUN_1040_32be(local_102,unaff_SS,(char *)s__s__s_1058_1bd2,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  uVar1 = WINEXEC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,5,local_102);
  FUN_1040_32be(local_102,unaff_SS,(char *)s_Could_not_run_application__s_1058_1bd8,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  if (uVar1 < 0x20) {
    FUN_1030_ce32();
  }
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_112));
  return;
}


