
/* ==== FUN_1010_a608 @ 1010:a608 ==== 
 * signature: undefined __stdcall16far FUN_1010_a608(undefined2 * param_1)
 * body: 1010:a608-1010:a720
 */

void __stdcall16far FUN_1010_a608(undefined2 *param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  char *unaff_CS;
  int local_6;
  int local_4;
  
  iVar7 = (int)((ulong)param_1 >> 0x10);
  puVar4 = (undefined2 *)param_1;
  *param_1 = 0xb0ae;
  puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar4[0x33] != 0 || puVar4[0x32] != 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2858(CONCAT22(puVar4[0x33],puVar4[0x32]));
  }
  if (puVar4[0x31] != 0 || puVar4[0x30] != 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2858(CONCAT22(puVar4[0x31],puVar4[0x30]));
  }
  local_4 = 0;
  while( true ) {
    if ((int)puVar4[0x2e] <= local_4) break;
    local_6 = 0;
    while( true ) {
      if ((int)puVar4[0x2f] <= local_6) break;
      uVar3 = *(undefined4 *)((int)*(undefined4 *)(puVar4 + 0x34) + local_4 * 4);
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
    if (puVar4[0x2f] != 0) {
      uVar8 = (undefined2)((ulong)*(undefined4 *)(puVar4 + 0x34) >> 0x10);
      iVar5 = (int)*(undefined4 *)(puVar4 + 0x34);
      iVar6 = local_4 * 4;
      if (*(int *)(iVar5 + iVar6 + 2) != 0 || *(int *)(iVar5 + iVar6) != 0) {
        unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        FUN_1040_2858(CONCAT22(*(undefined2 *)(iVar5 + iVar6 + 2),*(undefined2 *)(iVar5 + iVar6)));
      }
    }
    local_4 = local_4 + 1;
  }
  if ((puVar4[0x2e] != 0) && (puVar4[0x35] != 0 || puVar4[0x34] != 0)) {
    FUN_1040_2858(CONCAT22(puVar4[0x35],puVar4[0x34]));
  }
  FUN_1030_a7d6(puVar4 + 0x36,iVar7);
  FUN_1010_508a(param_1);
  return;
}


