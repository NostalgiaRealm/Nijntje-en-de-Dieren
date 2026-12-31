
/* ==== FUN_1028_69c4 @ 1028:69c4 ==== 
 * signature: undefined __stdcall16far FUN_1028_69c4(undefined4 param_1, undefined4 param_2)
 * body: 1028:69c4-1028:6b68
 */

void __stdcall16far FUN_1028_69c4(long param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined1 extraout_AH;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  int unaff_SS;
  undefined4 uVar9;
  undefined4 local_26;
  undefined2 local_22;
  undefined4 local_1c;
  undefined2 local_18;
  char *local_16;
  undefined2 local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int iStack_4;
  
  uVar9 = FUN_1038_3f74(*(uint *)((int)param_2 + 0xc));
  iStack_4 = (int)((ulong)uVar9 >> 0x10);
  local_6 = (int)uVar9;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  uVar5 = *(undefined2 *)(iVar7 + 0x14);
  GETCLIENTRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,&local_e,unaff_SS);
  local_10 = local_a - local_e;
  local_12 = local_8 - local_c;
  local_14 = 0;
  local_18 = 0xb3ca;
  local_16 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  local_14 = GETSTOCKOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,7,uVar5);
  local_1c = FUN_1038_42c6(CONCAT22(iStack_4,local_6),(int)&local_18,unaff_SS);
  uVar5 = *(undefined2 *)(local_6 + 4);
  RECTANGLE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,local_12,local_10,0,0);
  if (local_1c != 0) {
    FUN_1038_42c6(CONCAT22(iStack_4,local_6),(int)local_1c,local_1c._2_2_);
  }
  FUN_1038_3f2e((undefined2 *)&local_26,unaff_SS);
  if (iStack_4 == 0 && local_6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined2 *)(local_6 + 4);
  }
  uVar4 = CREATECOMPATIBLEDC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,uVar3,uVar5)
  ;
  bVar2 = FUN_1038_3f86(&local_26,unaff_SS,uVar4);
  if (CONCAT11(extraout_AH,bVar2) != 0) {
    if (param_1 == 0xffe4) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined2 *)(iVar7 + 0x20);
    }
    uVar9 = FUN_1038_425e(uVar5);
    iVar6 = (int)((ulong)uVar9 >> 0x10);
    iVar1 = (int)uVar9;
    if (iVar6 != 0 || iVar1 != 0) {
      FUN_1038_454c(CONCAT22(iStack_4,local_6),3);
      if (unaff_SS == 0 && &stack0x0000 == (char *)s_code>_1058_0022 + 4) {
        local_22 = 0;
      }
      STRETCHBLT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0x20,0xcc,
                 *(undefined2 *)(iVar7 + 0x24),*(undefined2 *)(iVar7 + 0x22),0,0,local_22,local_12,
                 local_10,0,0);
      if (iVar6 == 0 && iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined2 *)(iVar1 + 4);
      }
      FUN_1038_425e(uVar5);
    }
  }
  FUN_1038_4012(&local_26,unaff_SS);
  FUN_1038_4d42(&local_18,unaff_SS);
  return;
}


