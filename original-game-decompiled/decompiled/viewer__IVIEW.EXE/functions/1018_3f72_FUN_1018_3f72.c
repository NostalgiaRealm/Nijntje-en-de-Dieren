
/* ==== FUN_1018_3f72 @ 1018:3f72 ==== 
 * signature: undefined __stdcall16far FUN_1018_3f72(undefined4 param_1, undefined4 param_2)
 * body: 1018:3f72-1018:43c6
 */

void __stdcall16far FUN_1018_3f72(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  int local_3a;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  undefined2 local_18;
  int local_16;
  undefined4 local_12;
  int local_e;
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
  local_c = 0;
  local_a = 0x50b1;
  local_6 = iVar5;
  if ((*(int *)(iVar7 + 0x78) == 0) && (*(int *)(iVar7 + 0x7a) < 2)) {
    if (*(int *)(iVar7 + 0x60) == 0 && *(int *)(iVar7 + 0x5e) == 0) {
      puVar4 = (undefined2 *)FUN_1040_2bb2(0x1c);
      local_12 = (undefined2 *)CONCAT22(iVar5,puVar4);
      if (iVar5 == 0 && puVar4 == (undefined2 *)0x0) {
        *(undefined2 *)(iVar7 + 0x60) = 0;
        *(undefined2 *)(iVar7 + 0x5e) = 0;
      }
      else {
        FUN_1028_8d40(puVar4,iVar5);
        uVar10 = (undefined2)((ulong)local_12 >> 0x10);
        *local_12 = 0xa120;
        ((undefined2 *)local_12)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        *(undefined2 *)(iVar7 + 0x5e) = (undefined2 *)local_12;
        *(undefined2 *)(iVar7 + 0x60) = uVar10;
      }
    }
    local_c = local_c | 0x43;
    local_1c = *(int *)(iVar7 + 0xe) + *(int *)(iVar7 + 0x56) + local_8;
    local_1e = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x54) + local_4;
    local_20 = *(int *)(iVar7 + 0xe) + local_8;
    local_22 = *(int *)(iVar7 + 0xc) + local_4;
    local_1a = local_1e;
    local_16 = local_1c;
    FUN_1030_7bbe((undefined4 *)*(undefined2 *)(iVar7 + 0x5e),*(undefined2 *)(iVar7 + 0x60),
                  *(undefined2 *)(iVar7 + 0x5c),iVar6,iVar8,&local_22,unaff_SS,local_c,local_a);
    SETWINDOWLONG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0,
                  (char *)s_Text_Files____txt__1058_1008 + 0x10,0xfffc);
    local_3a = 0;
    while( true ) {
      uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x7e) >> 0x10);
      iVar5 = (int)*(undefined4 *)(iVar7 + 0x7e);
      if (*(int *)(iVar5 + 4) <= local_3a) break;
      uVar1 = *(undefined4 *)(iVar5 + 0xc);
      uVar1 = *(undefined4 *)((int)uVar1 + local_3a * 4);
      uVar10 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar5 = (int)uVar1;
      if (*(int *)(iVar5 + 0x7e) == 0 && *(int *)(iVar5 + 0x7c) == 0) {
        uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x7e) + 0xc);
        uVar1 = *(undefined4 *)((int)uVar1 + local_3a * 4);
        uVar10 = (undefined2)((ulong)uVar1 >> 0x10);
        iVar5 = (int)uVar1;
        if (*(int *)(iVar5 + 0x7a) != 0 || *(int *)(iVar5 + 0x78) != 0) {
          iVar6 = *(int *)(iVar5 + 0x78);
          uVar10 = *(undefined2 *)(iVar5 + 0x7a);
          local_1a = iVar6;
          local_18 = uVar10;
          goto LAB_1018_42dd;
        }
      }
      else {
        iVar6 = *(int *)(iVar5 + 0x7c);
        uVar10 = *(undefined2 *)(iVar5 + 0x7e);
LAB_1018_42dd:
        SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,iVar6,uVar10,0,0x403);
      }
      local_3a = local_3a + 1;
    }
    local_3a = 0;
    while( true ) {
      uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x7e) >> 0x10);
      iVar5 = (int)*(undefined4 *)(iVar7 + 0x7e);
      if (*(int *)(iVar5 + 4) <= local_3a) break;
      uVar1 = *(undefined4 *)(iVar5 + 0xc);
      uVar1 = *(undefined4 *)((int)uVar1 + local_3a * 4);
      if (*(int *)((int)uVar1 + 0x82) != 0) {
        SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,local_3a,0x40e);
        break;
      }
      local_3a = local_3a + 1;
    }
    if (*(int *)((int)*(undefined4 *)(iVar7 + 0x7e) + 4) <= local_3a) {
      SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0,0x40e);
    }
  }
  else {
    if (*(int *)(iVar7 + 0x60) == 0 && *(int *)(iVar7 + 0x5e) == 0) {
      puVar4 = (undefined2 *)FUN_1040_2bb2(0x1c);
      local_12 = (undefined2 *)CONCAT22(iVar5,puVar4);
      if (iVar5 == 0 && puVar4 == (undefined2 *)0x0) {
        *(undefined2 *)(iVar7 + 0x60) = 0;
        *(undefined2 *)(iVar7 + 0x5e) = 0;
      }
      else {
        FUN_1028_8d40(puVar4,iVar5);
        uVar10 = (undefined2)((ulong)local_12 >> 0x10);
        *local_12 = 0xb866;
        ((undefined2 *)local_12)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        *(undefined2 *)(iVar7 + 0x5e) = (undefined2 *)local_12;
        *(undefined2 *)(iVar7 + 0x60) = uVar10;
      }
    }
    if (*(int *)(iVar7 + 0x78) != 0) {
      local_c = local_c | 8;
    }
    local_1c = *(int *)(iVar7 + 0xe) + *(int *)(iVar7 + 0x56) + local_8;
    local_1e = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x54) + local_4;
    local_20 = *(int *)(iVar7 + 0xe) + local_8;
    local_22 = *(int *)(iVar7 + 0xc) + local_4;
    FUN_1030_7a98((undefined4 *)*(undefined2 *)(iVar7 + 0x5e),*(undefined2 *)(iVar7 + 0x60),
                  *(undefined2 *)(iVar7 + 0x5c),iVar6,iVar8,&local_22,unaff_SS,local_c,local_a);
    SETWINDOWLONG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0,
                  (char *)s_Text_Files____txt__1058_1008 + 0x10,0xfffc);
    local_e = 0;
    while( true ) {
      uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x7e) >> 0x10);
      iVar5 = (int)*(undefined4 *)(iVar7 + 0x7e);
      if (*(int *)(iVar5 + 4) <= local_e) break;
      uVar1 = *(undefined4 *)(iVar5 + 0xc);
      uVar1 = *(undefined4 *)((int)uVar1 + local_e * 4);
      uVar10 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar5 = (int)uVar1;
      if (*(int *)(iVar5 + 0x7e) == 0 && *(int *)(iVar5 + 0x7c) == 0) {
        uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x7e) + 0xc);
        uVar1 = *(undefined4 *)((int)uVar1 + local_e * 4);
        uVar10 = (undefined2)((ulong)uVar1 >> 0x10);
        iVar5 = (int)uVar1;
        if (*(int *)(iVar5 + 0x7a) != 0 || *(int *)(iVar5 + 0x78) != 0) {
          uVar3 = *(undefined2 *)(iVar5 + 0x78);
          uVar10 = *(undefined2 *)(iVar5 + 0x7a);
          goto LAB_1018_40f3;
        }
      }
      else {
        uVar3 = *(undefined2 *)(iVar5 + 0x7c);
        uVar10 = *(undefined2 *)(iVar5 + 0x7e);
LAB_1018_40f3:
        SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar3,uVar10,0,0x401);
      }
      local_e = local_e + 1;
    }
    local_e = 0;
    while( true ) {
      uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x7e) >> 0x10);
      iVar5 = (int)*(undefined4 *)(iVar7 + 0x7e);
      if (*(int *)(iVar5 + 4) <= local_e) break;
      if (*(int *)(iVar7 + 0x78) == 0) {
        uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x7e) + 0xc);
        uVar1 = *(undefined4 *)((int)uVar1 + local_e * 4);
        if (*(int *)((int)uVar1 + 0x82) != 0) {
          uVar10 = 0x407;
          iVar8 = 0;
          iVar5 = 0;
          iVar6 = local_e;
          goto LAB_1018_4177;
        }
      }
      else {
        uVar1 = *(undefined4 *)(iVar5 + 0xc);
        uVar1 = *(undefined4 *)((int)uVar1 + local_e * 4);
        uVar10 = 0x406;
        iVar8 = local_e >> 0xf;
        iVar5 = local_e;
        iVar6 = *(int *)((int)uVar1 + 0x82);
LAB_1018_4177:
        SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,iVar5,iVar8,iVar6,uVar10);
      }
      local_e = local_e + 1;
    }
  }
  if (*(int *)(iVar7 + 0x60) != 0 || *(int *)(iVar7 + 0x5e) != 0) {
    SHOWWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,5);
  }
  *(undefined2 *)(iVar7 + 0x7c) = 1;
  return;
}


