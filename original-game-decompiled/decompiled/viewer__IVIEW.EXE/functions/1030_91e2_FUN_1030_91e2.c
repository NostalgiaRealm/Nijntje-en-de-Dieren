
/* ==== FUN_1030_91e2 @ 1030:91e2 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_91e2(undefined4 param_1, uint param_2, int param_3, int param_4, int param_5)
 * body: 1030:91e2-1030:9540
 */

undefined2 __stdcall16far
FUN_1030_91e2(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  char *unaff_CS;
  char *pcVar9;
  int local_c;
  int local_a;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar2 = *(int *)(iVar5 + 0x32);
  iVar1 = iVar2 + -2;
  iVar3 = *(int *)(iVar5 + 0x34);
  iVar4 = iVar3 + -2;
  iVar6 = param_5 + 1;
  iVar7 = param_4 + 1;
  FUN_1030_8fc6(DAT_1058_82d8,DAT_1058_82da,1,iVar1,param_4,iVar6);
  FUN_1030_8fc6(DAT_1058_82d8,DAT_1058_82da,1,iVar1,iVar7 + iVar4,iVar6);
  FUN_1030_8fc6(DAT_1058_82d8,DAT_1058_82da,iVar4,1,iVar7,param_5);
  FUN_1030_8fc6(DAT_1058_82d8,DAT_1058_82da,iVar4,1,iVar7,iVar6 + iVar1);
  FUN_1030_8fc6(DAT_1058_82c8,DAT_1058_82ca,iVar4,iVar1,iVar7,iVar6);
  local_c = (iVar1 - *(int *)(iVar5 + 0x36)) + -1 >> 1;
  local_a = iVar4 - *(int *)(iVar5 + 0x38) >> 1;
  if ((param_2 & 0x900) == 0) {
    FUN_1030_8fc6(DAT_1058_82d0,DAT_1058_82d2,iVar3 + -3,1,iVar7,iVar6);
    FUN_1030_8fc6(DAT_1058_82d0,DAT_1058_82d2,1,iVar2 + -3,iVar7,iVar6);
    FUN_1030_8fc6(DAT_1058_82cc,DAT_1058_82ce,iVar4,1,iVar7,iVar1 + iVar6 + -1);
    FUN_1030_8fc6(DAT_1058_82cc,DAT_1058_82ce,1,iVar1,iVar4 + iVar7 + -1,iVar6);
    FUN_1030_8fc6(DAT_1058_82cc,DAT_1058_82ce,iVar3 + -4,1,param_4 + 2,iVar1 + iVar6 + -2);
    FUN_1030_8fc6(DAT_1058_82cc,DAT_1058_82ce,1,iVar2 + -4,iVar4 + iVar7 + -2,param_5 + 2);
  }
  else {
    FUN_1030_8fc6(DAT_1058_82cc,DAT_1058_82ce,iVar4,1,iVar7,iVar6);
    FUN_1030_8fc6(DAT_1058_82cc,DAT_1058_82ce,1,iVar1,iVar7,iVar6);
    local_c = local_c + 1;
    local_a = local_a + 1;
  }
  if (((param_2 & 0x800) != 0) || (pcVar9 = unaff_CS, (param_2 & 0x400) == 0)) {
    pcVar9 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    BITBLT(unaff_CS,0x20,0xcc,0,*(int *)(iVar5 + 0x36) * param_3,DAT_1058_64c4,
           *(undefined2 *)(iVar5 + 0x38),*(undefined2 *)(iVar5 + 0x36),local_a + iVar7,
           local_c + iVar6);
    if ((param_2 & 0x800) != 0) {
      return 1;
    }
  }
  if ((param_2 & 0x600) != 0) {
    FUN_1030_90f8(iVar5,uVar8,0,1,local_c,local_a,param_3);
    SETTEXTCOLOR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0,0);
    SETBKCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,0xffff,0xff);
    if (((param_2 & 0x400) != 0) &&
       (iVar2 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,DAT_1058_82bc), iVar2 != 0)) {
      BITBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0x74a,0xb8,0,0,DAT_1058_64c6,
             *(int *)(iVar5 + 0x34) + -2,*(int *)(iVar5 + 0x32) + -2,param_4 + 2,param_5 + 2);
      SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,iVar2);
    }
    pcVar9 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    iVar2 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,DAT_1058_82c0);
    if (iVar2 != 0) {
      BITBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0x74a,0xb8,0,0,DAT_1058_64c6,
             *(int *)(iVar5 + 0x34) + -2,*(int *)(iVar5 + 0x32) + -2,iVar7,iVar6);
      pcVar9 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,iVar2);
    }
  }
  if (((param_2 & 0x300) != 0) && (iVar2 = SELECTOBJECT(pcVar9,DAT_1058_64c8), iVar2 != 0)) {
    FUN_1030_90f8(iVar5,uVar8,param_2 & 0x400,~param_2 | 0xfdff,local_c + -1,local_a + -1,param_3);
    SETTEXTCOLOR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0,0);
    SETBKCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,0xffff,0xff);
    iVar3 = (-(uint)((param_2 & 0x200) == 0) & 0xfffe) + 3;
    BITBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0x746,0xe2,0,0,DAT_1058_64c6,-(iVar3 - iVar4),
           -(iVar3 - iVar1),param_4 + 2,param_5 + 2);
    SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,iVar2);
  }
  return 1;
}


