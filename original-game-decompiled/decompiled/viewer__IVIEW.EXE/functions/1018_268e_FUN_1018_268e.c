
/* ==== FUN_1018_268e @ 1018:268e ==== 
 * signature: undefined __stdcall16far FUN_1018_268e(undefined4 param_1, undefined4 param_2)
 * body: 1018:268e-1018:29fc
 */

void __stdcall16far FUN_1018_268e(undefined4 param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  char *unaff_CS;
  undefined2 unaff_SS;
  char *pcVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_14;
  undefined4 local_10;
  uint local_c;
  uint local_a;
  int local_8;
  int local_6;
  int local_4;
  
  iVar8 = (int)((ulong)param_2 >> 0x10);
  iVar6 = (int)param_2;
  local_4 = (*(int *)(iVar6 + 0x23e) - *(int *)(iVar6 + 0x2c)) + *(int *)(iVar6 + 0x24a);
  uVar2 = *(int *)(iVar6 + 0x240) + *(int *)(iVar6 + 0x24c);
  local_8 = uVar2 - *(uint *)(iVar6 + 0x24);
  iVar5 = (((int)uVar2 >> 0xf) - *(int *)(iVar6 + 0x26)) - (uint)(uVar2 < *(uint *)(iVar6 + 0x24));
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  *(undefined2 *)(iVar7 + 0x5c) = *(undefined2 *)(iVar6 + 0x278);
  *(int *)(iVar6 + 0x278) = *(int *)(iVar6 + 0x278) + 1;
  local_a = 0;
  local_c = 0;
  local_6 = iVar5;
  if (*(int *)(iVar7 + 0x60) == 0 && *(int *)(iVar7 + 0x5e) == 0) {
    uVar2 = *(uint *)(iVar7 + 0x78);
    if (uVar2 == 0xe) {
      local_c = 0x20;
    }
    else if (uVar2 < 0xf) {
      cVar1 = (char)uVar2;
      if (('\x04' < cVar1) &&
         ((cVar1 == '\x06' || (char)(cVar1 + -5) < '\x01' ||
          (('\x04' < (char)(cVar1 + -6) && ((char)(cVar1 + -0xb) < '\x02')))))) {
        if (*(int *)(iVar7 + 0x78) == 5) {
          local_c = 3;
        }
        else if ((*(int *)(iVar7 + 0x78) == 6) && (local_c = 9, *(int *)(iVar7 + 0x8a) != 0)) {
          local_a = 2;
        }
        puVar3 = (undefined2 *)FUN_1040_2bb2(0x1c);
        local_10 = (undefined2 *)CONCAT22(iVar5,puVar3);
        if (iVar5 == 0 && puVar3 == (undefined2 *)0x0) {
          *(undefined2 *)(iVar7 + 0x60) = 0;
          *(undefined2 *)(iVar7 + 0x5e) = 0;
        }
        else {
          FUN_1028_8d40(puVar3,iVar5);
          uVar10 = (undefined2)((ulong)local_10 >> 0x10);
          *local_10 = 0xa0b0;
          ((undefined2 *)local_10)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
          *(undefined2 *)(iVar7 + 0x5e) = (undefined2 *)local_10;
          *(undefined2 *)(iVar7 + 0x60) = uVar10;
        }
        local_1a = *(int *)(iVar7 + 0xe) + *(int *)(iVar7 + 0x56) + local_8;
        local_1c = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x54) + local_4;
        local_1e = *(int *)(iVar7 + 0xe) + local_8;
        local_20 = *(int *)(iVar7 + 0xc) + local_4;
        FUN_1030_79e4((undefined4 *)*(undefined2 *)(iVar7 + 0x5e),*(undefined2 *)(iVar7 + 0x60),
                      *(undefined2 *)(iVar7 + 0x5c),iVar6,iVar8,&local_20,unaff_SS,local_c,local_a,
                      *(undefined2 *)(iVar7 + 0x7e),*(undefined2 *)(iVar7 + 0x80));
        SETWINDOWLONG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0,
                      (char *)s_Text_Files____txt__1058_1008 + 0x10,0xfffc);
        if (param_2 == 0xffb2) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(undefined2 *)(iVar6 + 0x52);
        }
        unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
        SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,1,0,uVar10,0x30);
        if ((*(int *)(iVar7 + 0x78) == 5) || (*(int *)(iVar7 + 0x78) == 6)) {
          unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
          SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,*(undefined2 *)(iVar7 + 0x88),
                      0x401);
        }
        goto LAB_1018_29c9;
      }
    }
    local_c = local_c | 0x80;
    local_a = 0x5081;
    puVar3 = (undefined2 *)FUN_1040_2bb2(0x1c);
    local_10 = (undefined2 *)CONCAT22(iVar5,puVar3);
    if (iVar5 == 0 && puVar3 == (undefined2 *)0x0) {
      *(undefined2 *)(iVar7 + 0x60) = 0;
      *(undefined2 *)(iVar7 + 0x5e) = 0;
    }
    else {
      FUN_1028_8d40(puVar3,iVar5);
      uVar10 = (undefined2)((ulong)local_10 >> 0x10);
      *local_10 = 0xb8e2;
      ((undefined2 *)local_10)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      *(undefined2 *)(iVar7 + 0x5e) = (undefined2 *)local_10;
      *(undefined2 *)(iVar7 + 0x60) = uVar10;
    }
    local_1a = *(int *)(iVar7 + 0xe) + *(int *)(iVar7 + 0x56) + local_8;
    local_1c = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x54) + local_4;
    local_1e = *(int *)(iVar7 + 0xe) + local_8;
    local_20 = *(int *)(iVar7 + 0xc) + local_4;
    local_14 = local_1a;
    FUN_1030_7ce4((undefined4 *)*(undefined2 *)(iVar7 + 0x5e),*(undefined2 *)(iVar7 + 0x60),
                  *(undefined2 *)(iVar7 + 0x5c),iVar6,iVar8,&local_20,unaff_SS,local_c,local_a);
    if (*(int *)(iVar7 + 0x60) == 0 && *(int *)(iVar7 + 0x5e) == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined2 *)((int)*(undefined4 *)(iVar7 + 0x5e) + 0x14);
    }
    SETWINDOWLONG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0,
                  (char *)s_Text_Files____txt__1058_1008 + 0x10,0xfffc);
    if (param_2 == 0xffca) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined2 *)(iVar6 + 0x3a);
    }
    uVar13 = *(undefined2 *)((int)*(undefined4 *)(iVar7 + 0x5e) + 0x14);
    SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,1,0,uVar4,0x30);
    if (*(int *)(iVar7 + 0x84) == 0 && *(int *)(iVar7 + 0x82) == 0) {
      uVar12 = *(undefined2 *)((int)*(undefined4 *)(iVar7 + 0x5e) + 0x14);
      pcVar11 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      uVar4 = 0x359e;
    }
    else {
      uVar4 = *(undefined2 *)(iVar7 + 0x82);
      pcVar11 = (char *)*(undefined2 *)(iVar7 + 0x84);
      uVar12 = *(undefined2 *)((int)*(undefined4 *)(iVar7 + 0x5e) + 0x14);
    }
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    SETWINDOWTEXT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar4,pcVar11,uVar12,uVar13,uVar10);
  }
LAB_1018_29c9:
  if (*(int *)(iVar7 + 0x60) != 0 || *(int *)(iVar7 + 0x5e) != 0) {
    if (*(int *)(iVar7 + 0x78) == 0xd) {
      uVar9 = 0;
    }
    else {
      uVar9 = 5;
    }
    SHOWWINDOW(unaff_CS,uVar9);
  }
  return;
}


