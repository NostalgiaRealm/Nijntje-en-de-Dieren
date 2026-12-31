
/* ==== FUN_1028_79d2 @ 1028:79d2 ==== 
 * signature: undefined __cdecl16far FUN_1028_79d2(char * param_1, int param_2, undefined2 param_3, undefined2 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12)
 * body: 1028:79d2-1028:7bf8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far
FUN_1028_79d2(char *param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined1 param_5,
             undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined1 param_9,
             undefined1 param_10,undefined1 param_11,undefined1 param_12)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  char *pcVar5;
  undefined2 uVar6;
  undefined1 local_252 [306];
  undefined1 local_120;
  undefined1 local_11f;
  undefined1 local_11e;
  undefined1 local_11d;
  undefined1 local_11c;
  undefined1 local_11b;
  undefined1 local_11a;
  undefined1 local_119;
  undefined1 local_118;
  undefined1 local_117;
  undefined1 local_116;
  undefined1 local_115;
  undefined1 local_114;
  undefined1 local_113;
  undefined1 local_112;
  undefined1 local_111;
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined1 local_10d;
  undefined1 local_10c;
  undefined1 local_10b;
  undefined1 local_10a;
  undefined1 local_109;
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_106;
  undefined1 local_105;
  undefined1 local_104;
  undefined1 local_103;
  char local_102 [256];
  
  local_117 = 0x52;
  local_116 = param_7;
  local_115 = param_5;
  local_114 = param_8;
  local_113 = param_6;
  local_112 = param_9;
  local_111 = param_10;
  local_10f = param_11;
  local_10d = param_12;
  local_119 = 0xc;
  local_10a = 0xc;
  local_11a = 0xb;
  local_109 = 0xb;
  local_11b = 0x11;
  local_108 = 0x11;
  local_11c = 10;
  local_107 = 10;
  local_11d = 0xf;
  local_106 = 0xf;
  local_120 = 0;
  local_11f = 0;
  local_11e = 0;
  local_118 = 0;
  local_110 = 0;
  local_10e = 0;
  local_10c = 0;
  local_10b = 0;
  local_105 = 0;
  local_104 = 0;
  local_103 = 0;
  uVar6 = DAT_1058_6808;
  iVar1 = GETMODULEFILENAME(unaff_CS,0x100,local_102,unaff_SS);
  if (iVar1 != 0) {
    FUN_1040_32be(local_252,unaff_SS,(char *)s_Compiling_release_version__s_____1058_620e,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))
                        ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,DAT_1058_6802,
                         DAT_1058_6804,uVar6);
    }
    FUN_1000_47ee(uVar4);
    FUN_1040_32be(local_252,unaff_SS,(char *)s__s_has_been_created__1058_622f,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    uVar4 = LSTRCMPI((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,local_102,unaff_SS,
                     param_1);
    iVar1 = (int)((ulong)uVar4 >> 0x10);
    if (((int)uVar4 == 0) || (iVar2 = FUN_1028_1148(param_1,param_2,local_102,unaff_SS), iVar2 == 0)
       ) {
      pcVar5 = (char *)s_Could_not_create_or_write_to_new_1058_6283;
    }
    else {
      piVar3 = (int *)FUN_1040_0856(param_1,param_2,(byte *)0x6244,
                                    (char *)s_Sound_Files____wav__1058_1053 + 5);
      if (iVar1 == 0 && piVar3 == (int *)0x0) {
        pcVar5 = (char *)s_Could_not_write_to_new_applicati_1058_625c;
      }
      else {
        FUN_1040_0a3a((uint)&local_120,unaff_SS,0x1e,1);
        FUN_1040_071a(piVar3);
        pcVar5 = (char *)s__s_has_been_created__1058_6247;
      }
    }
    FUN_1040_32be(local_252,unaff_SS,pcVar5,(char *)s_Sound_Files____wav__1058_1053 + 5);
  }
  FUN_1030_ce32();
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&param_1));
  return;
}


