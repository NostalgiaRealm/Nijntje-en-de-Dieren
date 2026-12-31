
/* ==== FUN_1000_3f00 @ 1000:3f00 ==== 
 * signature: undefined __stdcall16far FUN_1000_3f00(undefined4 * param_1)
 * body: 1000:3f00-1000:4021
 */

void __stdcall16far FUN_1000_3f00(undefined4 *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int unaff_SS;
  char *pcVar7;
  int iVar8;
  int local_4e;
  char local_4c [4];
  int local_48;
  undefined2 local_46;
  char *local_44;
  int local_42;
  char local_3c [58];
  
  iVar4 = (int)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  GETWINDOWRECT();
  FUN_1040_32be(local_3c,unaff_SS,(char *)s__d___d___d___d_1058_137e,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  FUN_1028_87dc((undefined4 *)&local_44,unaff_SS,local_3c,unaff_SS);
  local_48 = DAT_1058_6802;
  local_46 = DAT_1058_6804;
  uVar2 = DAT_1058_6804;
  piVar1 = FUN_1030_3fc2(DAT_1058_6802 + 0xb4,DAT_1058_6804,
                         (char *)s_Initial_Window_Coordinates_1058_138d,0x1058);
  FUN_1028_88c4(piVar1,uVar2,local_44,local_42);
  if (DAT_1058_786c == 1) {
    pcVar7 = (char *)0x105813a8;
  }
  else if (DAT_1058_786c == 2) {
    pcVar7 = (char *)0x105813aa;
  }
  else {
    pcVar7 = (char *)0x105813ac;
  }
  FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_4c),pcVar7);
  pcVar5 = local_4c;
  uVar2 = local_46;
  iVar8 = unaff_SS;
  piVar1 = FUN_1030_3fc2(local_48 + 0xb4,local_46,(char *)s_Initial_Window_Style_1058_13ae,0x1058);
  FUN_1028_88c4(piVar1,uVar2,pcVar5,iVar8);
  FUN_1038_4d1a((int)(puVar3 + 0x19),iVar4);
  FUN_1038_4d1a((int)puVar3 + 0x6a,iVar4);
  local_4e = 0;
  pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
  do {
    pcVar6 = pcVar5;
    if (*(int *)((int)puVar3 + local_4e * 2 + 0x146) != 0) {
      pcVar6 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      DELETEOBJECT(pcVar5);
    }
    local_4e = local_4e + 1;
    pcVar5 = pcVar6;
  } while (local_4e < 0xd);
  FUN_1030_6bb4(puVar3,iVar4);
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_44));
  return;
}


