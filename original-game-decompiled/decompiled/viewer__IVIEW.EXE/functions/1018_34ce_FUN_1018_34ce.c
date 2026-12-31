
/* ==== FUN_1018_34ce @ 1018:34ce ==== 
 * signature: undefined __stdcall16far FUN_1018_34ce(undefined4 param_1, undefined4 param_2)
 * body: 1018:34ce-1018:3686
 */

void __stdcall16far FUN_1018_34ce(undefined4 param_1,long param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined2 uVar9;
  char *pcVar10;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  
  iVar6 = (int)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  local_4 = (*(int *)(iVar4 + 0x23e) - *(int *)(iVar4 + 0x2c)) + *(int *)(iVar4 + 0x24a);
  uVar1 = *(int *)(iVar4 + 0x240) + *(int *)(iVar4 + 0x24c);
  local_8 = uVar1 - *(uint *)(iVar4 + 0x24);
  iVar3 = (((int)uVar1 >> 0xf) - *(int *)(iVar4 + 0x26)) - (uint)(uVar1 < *(uint *)(iVar4 + 0x24));
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  local_6 = iVar3;
  if (*(int *)(iVar5 + 0x60) == 0 && *(int *)(iVar5 + 0x5e) == 0) {
    puVar2 = (undefined2 *)FUN_1040_2bb2(0x1c);
    local_10 = (undefined2 *)CONCAT22(iVar3,puVar2);
    if (iVar3 == 0 && puVar2 == (undefined2 *)0x0) {
      *(undefined2 *)(iVar5 + 0x60) = 0;
      *(undefined2 *)(iVar5 + 0x5e) = 0;
    }
    else {
      FUN_1028_8d40(puVar2,iVar3);
      uVar8 = (undefined2)((ulong)local_10 >> 0x10);
      *local_10 = 0xb8e2;
      ((undefined2 *)local_10)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      *(undefined2 *)(iVar5 + 0x5e) = (undefined2 *)local_10;
      *(undefined2 *)(iVar5 + 0x60) = uVar8;
    }
  }
  local_c = 0xc4;
  local_a = 0x5081;
  *(undefined2 *)(iVar5 + 0x5c) = *(undefined2 *)(iVar4 + 0x278);
  *(int *)(iVar4 + 0x278) = *(int *)(iVar4 + 0x278) + 1;
  local_1a = *(int *)(iVar5 + 0xe) + *(int *)(iVar5 + 0x56) + local_8;
  local_1c = *(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 0x54) + local_4;
  local_1e = *(int *)(iVar5 + 0xe) + local_8;
  local_20 = *(int *)(iVar5 + 0xc) + local_4;
  FUN_1030_7ce4((undefined4 *)*(undefined2 *)(iVar5 + 0x5e),*(undefined2 *)(iVar5 + 0x60),
                *(undefined2 *)(iVar5 + 0x5c),iVar4,iVar6,&local_20,unaff_SS,0xc4,0x5081);
  if (*(int *)(iVar5 + 0x60) == 0 && *(int *)(iVar5 + 0x5e) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined2 *)((int)*(undefined4 *)(iVar5 + 0x5e) + 0x14);
  }
  SETWINDOWLONG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0,
                (char *)s_Text_Files____txt__1058_1008 + 0x10,0xfffc);
  if (*(int *)(iVar5 + 0x82) == 0 && *(int *)(iVar5 + 0x80) == 0) {
    uVar7 = *(undefined2 *)((int)*(undefined4 *)(iVar5 + 0x5e) + 0x14);
    pcVar10 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    uVar9 = 0x35c8;
  }
  else {
    uVar9 = *(undefined2 *)(iVar5 + 0x80);
    pcVar10 = (char *)*(undefined2 *)(iVar5 + 0x82);
    uVar7 = *(undefined2 *)((int)*(undefined4 *)(iVar5 + 0x5e) + 0x14);
  }
  SETWINDOWTEXT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar9,pcVar10,uVar7,uVar8);
  if (param_2 == 0xffca) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined2 *)(iVar4 + 0x3a);
  }
  SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,1,0,uVar7,0x30);
  SHOWWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,5);
  return;
}


