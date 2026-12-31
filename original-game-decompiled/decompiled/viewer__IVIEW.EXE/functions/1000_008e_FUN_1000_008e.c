
/* ==== FUN_1000_008e @ 1000:008e ==== 
 * signature: undefined __stdcall16far FUN_1000_008e(undefined4 param_1)
 * body: 1000:008e-1000:02b2
 */

void __stdcall16far FUN_1000_008e(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar7;
  undefined4 uVar6;
  int *piVar8;
  undefined2 uVar9;
  int *piVar10;
  int local_40 [4];
  int local_38 [4];
  int local_30 [4];
  undefined4 local_28;
  int local_1e;
  undefined2 uStack_1c;
  int local_1a;
  undefined2 local_18;
  int local_12 [2];
  int local_e;
  int local_a [4];
  
  FUN_1028_86b0(local_a,unaff_SS);
  FUN_1028_86b0(local_12,unaff_SS);
  FUN_1028_86b0(&local_1a,unaff_SS);
  uVar9 = DAT_1058_6804;
  _local_1e = CONCAT22(DAT_1058_6804,DAT_1058_6802);
  iVar1 = DAT_1058_6802 + 0xb4;
  FUN_1030_3f80(iVar1,DAT_1058_6804,local_a,unaff_SS,
                (char *)s_____abcdefghijklmnopqrstuvwxyzAB_1058_01f4 + 0x5e,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  FUN_1030_3f80(iVar1,uVar9,local_12,unaff_SS,(char *)s_Company_Name_1058_025c,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  if (local_e == 0) {
    puVar4 = FUN_1028_8a3a((int *)CONCAT22(unaff_SS,local_a),(char *)s_Licensed_to__1058_0269,0x1058
                           ,(undefined4 *)local_30,unaff_SS);
    FUN_1028_8894(&local_1a,unaff_SS,(undefined2 *)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10)
                 );
  }
  else {
    piVar10 = local_40;
    piVar8 = local_38;
    uVar9 = unaff_SS;
    uVar3 = unaff_SS;
    puVar4 = FUN_1028_8a3a((int *)CONCAT22(unaff_SS,local_a),(char *)s_Licensed_to__1058_027a,0x1058
                           ,(undefined4 *)local_30,unaff_SS);
    puVar4 = FUN_1028_89ca((char *)0x277,0x1058,(undefined2 *)puVar4,(undefined4 *)piVar8,uVar9);
    puVar4 = FUN_1028_8968(local_12,unaff_SS,(undefined2 *)(undefined4 *)puVar4,
                           (int)((ulong)puVar4 >> 0x10),(undefined4 *)piVar10,uVar3);
    FUN_1028_8894(&local_1a,unaff_SS,(undefined2 *)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10)
                 );
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_40));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_38));
  }
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_30));
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar9 = *(undefined2 *)((int)param_1 + 0x14);
  uVar2 = GETDLGITEM((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0x7c);
  uVar5 = FUN_1028_8f48(uVar2);
  uVar5 = CONCAT22(uVar9,*(undefined2 *)((int)uVar5 + 0x14));
  pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
  SETWINDOWTEXT();
  iVar1 = *(int *)((int)_local_1e + 0xd8);
  if (iVar1 == 1) {
    uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7d);
    uVar5 = FUN_1028_8f48(uVar2);
  }
  else if (iVar1 == 2) {
    uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7d);
    uVar5 = FUN_1028_8f48(uVar2);
  }
  else if (((iVar1 + -2 < 1) || (SBORROW2(iVar1 + -2,1))) || (1 < iVar1 + -3)) {
    uVar6 = CONCAT22(pcVar7,*(undefined2 *)((int)param_1 + 0x14));
    uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7c);
    local_28 = FUN_1028_8f48(uVar2);
    SETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0x2cf,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,*(undefined2 *)((int)local_28 + 0x14),
                  uVar6,local_1a,local_18,uVar5);
    uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7d);
    uVar5 = FUN_1028_8f48(uVar2);
  }
  else {
    uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x7d);
    uVar5 = FUN_1028_8f48(uVar2);
  }
  local_28 = uVar5;
  SETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7);
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_1a));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_12));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_a));
  return;
}


