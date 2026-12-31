
/* ==== FUN_1020_ddac @ 1020:ddac ==== 
 * signature: undefined __stdcall16far FUN_1020_ddac(undefined4 param_1)
 * body: 1020:ddac-1020:e0b1
 */

void __stdcall16far FUN_1020_ddac(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  char *pcVar8;
  int unaff_SS;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  char **ppcVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  int local_52;
  char local_40 [6];
  char *local_3a;
  undefined2 local_38;
  int local_32 [9];
  int local_20;
  undefined2 uStack_1e;
  int local_1c;
  undefined4 local_10;
  int local_8;
  undefined2 uStack_6;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  uVar3 = GETDLGITEM(unaff_CS,0x3fd);
  uVar9 = FUN_1028_8f48(uVar3);
  uStack_1e = (undefined2)((ulong)uVar9 >> 0x10);
  local_20 = (int)uVar9;
  uVar7 = *(undefined2 *)(local_20 + 0x14);
  local_4 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0x409);
  _local_8 = CONCAT22(DAT_1058_6804,DAT_1058_6802);
  uVar14 = *(undefined2 *)((int)param_1 + 0x14);
  uVar3 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x3fd);
  local_10 = FUN_1028_8f48(uVar3);
  uVar13 = *(undefined2 *)((int)local_10 + 0x14);
  iVar4 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0x40c);
  if ((iVar4 < 1) || (local_4 == -1)) {
    MESSAGEBEEP((char *)s_Show_Status_Bar_1058_1326 + 2,0xffff,uVar13,uVar14,uVar7);
    FUN_1030_ce32();
    return;
  }
  FUN_1028_86b0(local_32,unaff_SS);
  piVar11 = local_32;
  piVar10 = (int *)*(undefined2 *)((int)param_1 + 0x14);
  iVar4 = unaff_SS;
  uVar3 = GETDLGITEM((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0x3fd);
  uVar9 = FUN_1028_8f48(uVar3);
  FUN_1040_ca0c((int)uVar9,(int)((ulong)uVar9 >> 0x10),piVar10,piVar11,iVar4);
  iVar4 = FUN_1030_1596((int *)CONCAT22(unaff_SS,local_32),(char *)0x4790,
                        (char *)s_Sound_Files____wav__1058_1053 + 5);
  _local_20 = CONCAT22(uStack_1e,iVar4);
  local_1c = FUN_1030_1596((int *)CONCAT22(unaff_SS,local_32),(char *)0x4794,
                           (char *)s_Sound_Files____wav__1058_1053 + 5);
  ppcVar12 = &local_3a;
  iVar4 = unaff_SS;
  uVar3 = FUN_1040_2cb8((char *)0x1058479a);
  iVar5 = uVar3 + local_20;
  uVar3 = FUN_1040_2cb8((char *)0x10584796);
  FUN_1030_13f4((int *)CONCAT22(unaff_SS,local_32),-local_20 - (uVar3 - local_1c),iVar5,
                (undefined4 *)ppcVar12,iVar4);
  FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_40),(char *)CONCAT22(local_38,local_3a));
  iVar4 = FUN_1028_04a0((int)local_40,unaff_SS,(char *)0x1058479e,3);
  if ((((iVar4 == 0) &&
       (iVar4 = FUN_1028_04a0((int)local_40,unaff_SS,(char *)0x105847a2,3), iVar4 == 0)) &&
      (iVar4 = FUN_1028_04a0((int)local_40,unaff_SS,(char *)0x105847a6,3), iVar4 == 0)) &&
     (iVar4 = FUN_1028_04a0((int)local_40,unaff_SS,(char *)0x105847aa,3), iVar4 == 0)) {
    iVar4 = FUN_1028_04a0((int)local_40,unaff_SS,(char *)0x105847ae,3);
    if (iVar4 == 0) {
      local_52 = 0;
      pcVar8 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      while( true ) {
        uVar7 = (undefined2)((ulong)_local_8 >> 0x10);
        if (*(int *)((int)_local_8 + 0xd2) <= local_52) break;
        uVar9 = *(undefined4 *)((int)_local_8 + 0xce);
        uVar7 = (undefined2)((ulong)uVar9 >> 0x10);
        iVar5 = (int)uVar9;
        iVar4 = *(int *)(iVar5 + local_52 * 4);
        uVar7 = *(undefined2 *)(iVar5 + local_52 * 4 + 2);
        uVar14 = *(undefined2 *)(iVar4 + 0xe);
        iVar4 = LSTRCMP(pcVar8,local_3a,local_38,*(undefined2 *)(iVar4 + 0xc));
        if (iVar4 == 0) {
          uVar9 = *(undefined4 *)((int)_local_8 + 0xce);
          uVar7 = (undefined2)((ulong)uVar9 >> 0x10);
          iVar4 = (int)uVar9;
          puVar1 = (undefined4 *)*(int *)(iVar4 + local_52 * 4);
          iVar4 = *(int *)(iVar4 + local_52 * 4 + 2);
          if (iVar4 != 0 || puVar1 != (undefined4 *)0x0) {
            puVar2 = (undefined2 *)((int)*puVar1 + 4);
            (*(code *)*puVar2)((char *)s_Show_Status_Bar_1058_1326 + 2,puVar1,iVar4,1,uVar14);
          }
          pcVar8 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          FUN_1028_cc06(local_8 + 0xca,uStack_6,1,local_52);
          break;
        }
        local_52 = local_52 + 1;
        pcVar8 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      }
      uVar3 = GETDLGITEM(pcVar8,0x3fd);
      FUN_1028_8f48(uVar3);
      SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,local_4,0x403);
      if (local_4 == 0) {
        uVar3 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x3fd);
        FUN_1028_8f48(uVar3);
        iVar4 = 0;
      }
      else {
        uVar3 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x3fd);
        FUN_1028_8f48(uVar3);
        iVar4 = local_4 + -1;
      }
      SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,iVar4,0x407);
      goto LAB_1020_e083;
    }
  }
  MESSAGEBEEP((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0xffff);
  FUN_1030_ce32();
LAB_1020_e083:
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_3a));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_32));
  return;
}


