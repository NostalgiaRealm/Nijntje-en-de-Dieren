
/* ==== FUN_1020_7c7e @ 1020:7c7e ==== 
 * signature: undefined __stdcall16far FUN_1020_7c7e(undefined4 param_1)
 * body: 1020:7c7e-1020:7e25
 */

void __stdcall16far FUN_1020_7c7e(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  int extraout_DX;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 local_3c;
  undefined4 local_38;
  undefined2 local_34 [2];
  undefined2 local_30;
  undefined2 local_2c;
  undefined1 local_22 [32];
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 0x4a) != 0 || *(int *)(iVar5 + 0x48) != 0) {
    if (*(int *)(iVar5 + 0x4a) != 0 || (undefined4 *)*(int *)(iVar5 + 0x48) != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(int *)(iVar5 + 0x48) + 4);
      (*(code *)*puVar1)();
    }
  }
  if (*(int *)(iVar5 + 0x4e) != 0 || *(int *)(iVar5 + 0x4c) != 0) {
    if (*(int *)(iVar5 + 0x4e) != 0 || (undefined4 *)*(int *)(iVar5 + 0x4c) != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(int *)(iVar5 + 0x4c) + 4);
      (*(code *)*puVar1)();
    }
  }
  FUN_1040_4b62((undefined2 *)CONCAT22(unaff_SS,local_34),0,0x32);
  local_34[0] = 0xfff3;
  local_2c = 400;
  local_30 = *(undefined2 *)(iVar5 + 0x44);
  LSTRCPY((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,(char *)s_Arial_1058_4002,
          (char *)s_Sound_Files____wav__1058_1053 + 5,local_22);
  iVar4 = extraout_DX;
  puVar2 = (undefined2 *)FUN_1040_2bb2(6);
  local_38 = (undefined2 *)CONCAT22(iVar4,puVar2);
  if (iVar4 == 0 && puVar2 == (undefined2 *)0x0) {
    *(undefined2 *)(iVar5 + 0x4a) = 0;
    *(undefined2 *)(iVar5 + 0x48) = 0;
  }
  else {
    *local_38 = 0x9cce;
    puVar2[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    *local_38 = 0xa318;
    puVar2[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    puVar2[2] = 0;
    *local_38 = 0xa340;
    puVar2[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    *(undefined2 *)(iVar5 + 0x48) = puVar2;
    *(int *)(iVar5 + 0x4a) = iVar4;
  }
  uVar7 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,local_34);
  iVar4 = (int)((ulong)uVar7 >> 0x10);
  FUN_1038_4cb0(*(int *)(iVar5 + 0x48),*(int *)(iVar5 + 0x4a),(uint)uVar7);
  local_2c = 700;
  puVar2 = (undefined2 *)FUN_1040_2bb2(6);
  local_3c = (undefined2 *)CONCAT22(iVar4,puVar2);
  if (iVar4 == 0 && puVar2 == (undefined2 *)0x0) {
    *(undefined2 *)(iVar5 + 0x4e) = 0;
    *(undefined2 *)(iVar5 + 0x4c) = 0;
  }
  else {
    *local_3c = 0x9cce;
    puVar2[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    *local_3c = 0xa318;
    puVar2[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    puVar2[2] = 0;
    *local_3c = 0xa340;
    puVar2[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    *(undefined2 *)(iVar5 + 0x4c) = puVar2;
    *(int *)(iVar5 + 0x4e) = iVar4;
  }
  uVar3 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,local_34);
  FUN_1038_4cb0(*(int *)(iVar5 + 0x4c),*(int *)(iVar5 + 0x4e),uVar3);
  return;
}


