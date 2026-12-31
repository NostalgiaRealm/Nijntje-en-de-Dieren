
/* ==== FUN_1000_3dba @ 1000:3dba ==== 
 * signature: undefined __stdcall16far FUN_1000_3dba(undefined2 * param_1)
 * body: 1000:3dba-1000:3efe
 */

void __stdcall16far FUN_1000_3dba(undefined2 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar6 = (int)((ulong)param_1 >> 0x10);
  puVar5 = (undefined2 *)param_1;
  *param_1 = 0xa19c;
  puVar5[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  DESTROYCURSOR();
  if (puVar5[0x30] != 0 || puVar5[0x2f] != 0) {
    FUN_1040_2858(CONCAT22(puVar5[0x30],puVar5[0x2f]));
  }
  FUN_1028_0cde();
  FUN_1000_50a2(param_1);
  FUN_1000_4876(param_1);
  uVar4 = DAT_1058_6804;
  iVar1 = DAT_1058_6802;
  if (puVar5[0xb2] == 0) {
    pcVar8 = (char *)0x1347;
    pcVar7 = (char *)s_Show_Toolbar_1058_134a;
  }
  else {
    pcVar8 = (char *)0x1336;
    pcVar7 = (char *)s_Show_Toolbar_1058_133a;
  }
  pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  uVar3 = DAT_1058_6804;
  piVar2 = FUN_1030_3fc2(DAT_1058_6802 + 0xb4,DAT_1058_6804,pcVar7,0x1058);
  FUN_1028_88c4(piVar2,uVar3,pcVar8,(int)pcVar9);
  if (puVar5[0xb3] == 0) {
    pcVar8 = (char *)0x136b;
    pcVar7 = (char *)s_Show_Status_Bar_1058_136e;
  }
  else {
    pcVar8 = (char *)0x1357;
    pcVar7 = (char *)s_Show_Status_Bar_1058_135b;
  }
  pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  piVar2 = FUN_1030_3fc2(iVar1 + 0xb4,uVar4,pcVar7,0x1058);
  FUN_1028_88c4(piVar2,uVar4,pcVar8,(int)pcVar9);
  FUN_1030_7a1c(puVar5 + 0x94,iVar6);
  FUN_1030_7bf4(puVar5 + 0x86,iVar6);
  FUN_1030_799a(puVar5 + 0x78,iVar6);
  FUN_1030_2512(puVar5 + 0x57,iVar6);
  FUN_1030_2230(puVar5 + 0x3c,iVar6);
  FUN_1038_4d42(puVar5 + 0x35,iVar6);
  FUN_1038_4d42(puVar5 + 0x32,iVar6);
  FUN_1030_4b1e(puVar5,iVar6);
  return;
}


