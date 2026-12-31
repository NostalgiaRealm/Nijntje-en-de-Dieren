
/* ==== FUN_1020_0b1c @ 1020:0b1c ==== 
 * signature: undefined __stdcall16far FUN_1020_0b1c(undefined2 * param_1)
 * body: 1020:0b1c-1020:0c6c
 */

void __stdcall16far FUN_1020_0b1c(undefined2 *param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  char *unaff_CS;
  int local_6;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined2 *)param_1;
  *param_1 = 0xc594;
  puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar4[0x2b] != 0 || puVar4[0x2a] != 0) {
    if (puVar4[0x2b] != 0 || (undefined4 *)puVar4[0x2a] != (undefined4 *)0x0) {
      puVar2 = (undefined2 *)((int)*(undefined4 *)puVar4[0x2a] + 4);
      (*(code *)*puVar2)();
    }
  }
  if (puVar4[0x37] != 0 || puVar4[0x36] != 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2858(CONCAT22(puVar4[0x37],puVar4[0x36]));
  }
  if (puVar4[0x30] != 0 || puVar4[0x2f] != 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2858(CONCAT22(puVar4[0x30],puVar4[0x2f]));
  }
  if (puVar4[0x39] != 0 || puVar4[0x38] != 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2858(CONCAT22(puVar4[0x39],puVar4[0x38]));
  }
  local_4 = 0;
  while( true ) {
    if ((int)puVar4[0x31] <= local_4) break;
    local_6 = 0;
    while( true ) {
      if ((int)puVar4[0x32] <= local_6) break;
      uVar3 = *(undefined4 *)((int)*(undefined4 *)(puVar4 + 0x3a) + local_4 * 4);
      uVar8 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar5 = (int)uVar3;
      iVar6 = local_6 * 4;
      if (*(int *)(iVar5 + iVar6 + 2) != 0 || *(int *)(iVar5 + iVar6) != 0) {
        puVar1 = (undefined4 *)*(int *)(iVar5 + iVar6);
        iVar5 = *(int *)(iVar5 + iVar6 + 2);
        if (iVar5 != 0 || puVar1 != (undefined4 *)0x0) {
          puVar2 = (undefined2 *)((int)*puVar1 + 4);
          (*(code *)*puVar2)(unaff_CS,puVar1,iVar5);
        }
      }
      local_6 = local_6 + 1;
    }
    if (puVar4[0x32] != 0) {
      uVar8 = (undefined2)((ulong)*(undefined4 *)(puVar4 + 0x3a) >> 0x10);
      iVar5 = (int)*(undefined4 *)(puVar4 + 0x3a);
      iVar6 = local_4 * 4;
      if (*(int *)(iVar5 + iVar6 + 2) != 0 || *(int *)(iVar5 + iVar6) != 0) {
        unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        FUN_1040_2858(CONCAT22(*(undefined2 *)(iVar5 + iVar6 + 2),*(undefined2 *)(iVar5 + iVar6)));
      }
    }
    local_4 = local_4 + 1;
  }
  if ((puVar4[0x31] != 0) && (puVar4[0x3b] != 0 || puVar4[0x3a] != 0)) {
    FUN_1040_2858(CONCAT22(puVar4[0x3b],puVar4[0x3a]));
  }
  FUN_1010_508a(param_1);
  return;
}


