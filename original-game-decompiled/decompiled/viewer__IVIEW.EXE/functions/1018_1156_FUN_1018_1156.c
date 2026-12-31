
/* ==== FUN_1018_1156 @ 1018:1156 ==== 
 * signature: undefined __stdcall16far FUN_1018_1156(undefined2 * param_1)
 * body: 1018:1156-1018:134d
 */

void __stdcall16far FUN_1018_1156(undefined2 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  char *unaff_CS;
  int local_8;
  uint local_6;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  *param_1 = 0xb6ea;
  puVar3[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if ((puVar3[3] != 0 || puVar3[2] != 0) &&
     (uVar7 = (undefined2)((ulong)*(undefined4 *)(puVar3 + 2) >> 0x10),
     iVar4 = (int)*(undefined4 *)(puVar3 + 2),
     *(int *)(iVar4 + 0x72) != 0 || *(int *)(iVar4 + 0x70) != 0)) {
    local_6 = puVar3[0x3a];
    local_4 = puVar3[0x3b] + (uint)(0xfffe < local_6);
    while( true ) {
      local_6 = local_6 + 1;
      uVar2 = *(undefined4 *)((int)*(undefined4 *)(puVar3 + 2) + 0x70);
      uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar4 = (int)uVar2;
      if ((*(int *)(iVar4 + 6) < local_4) ||
         ((*(int *)(iVar4 + 6) <= local_4 && (*(uint *)(iVar4 + 4) <= local_6)))) break;
      iVar5 = local_6 * 4;
      uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0xc) + iVar5);
      uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar4 = (int)uVar2;
      if (*(int *)(iVar4 + 0x72) != 0 || *(int *)(iVar4 + 0x70) != 0) {
        uVar2 = *(undefined4 *)((int)*(undefined4 *)(puVar3 + 2) + 0x70);
        uVar2 = *(undefined4 *)((int)uVar2 + 0xc);
        uVar2 = *(undefined4 *)((int)uVar2 + iVar5);
        uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
        iVar4 = (int)uVar2;
        unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        iVar4 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)(iVar4 + 0x5c),
                                               (byte *)*(undefined2 *)(iVar4 + 0x5a)),
                              (char *)CONCAT22(puVar3[0x2e],(char *)puVar3[0x2d]));
        if (iVar4 == 0) {
          uVar2 = *(undefined4 *)((int)*(undefined4 *)(puVar3 + 2) + 0x70);
          uVar2 = *(undefined4 *)((int)uVar2 + 0xc);
          uVar2 = *(undefined4 *)((int)uVar2 + iVar5);
          uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
          iVar4 = (int)uVar2;
          *(undefined2 *)(iVar4 + 0x72) = 0;
          *(undefined2 *)(iVar4 + 0x70) = 0;
        }
      }
      local_4 = local_4 + (uint)(0xfffe < local_6);
    }
  }
  if (puVar3[0x39] != 0 || puVar3[0x38] != 0) {
    for (local_8 = 0; local_8 < (int)puVar3[0x46]; local_8 = local_8 + 1) {
      iVar5 = local_8 * 4;
      uVar7 = (undefined2)((ulong)*(undefined4 *)(puVar3 + 0x38) >> 0x10);
      iVar4 = (int)*(undefined4 *)(puVar3 + 0x38);
      if (*(int *)(iVar4 + iVar5 + 2) != 0 || *(int *)(iVar4 + iVar5) != 0) {
        puVar1 = (undefined4 *)*(int *)(iVar4 + iVar5);
        iVar4 = *(int *)(iVar4 + iVar5 + 2);
        if (iVar4 != 0 || puVar1 != (undefined4 *)0x0) {
          (*(code *)*(undefined2 *)(undefined2 *)*puVar1)(unaff_CS,puVar1,iVar4);
        }
      }
    }
    FUN_1040_2858(CONCAT22(puVar3[0x39],puVar3[0x38]));
  }
  if (puVar3[0x2e] != 0 || puVar3[0x2d] != 0) {
    FUN_1040_2858(CONCAT22(puVar3[0x2e],puVar3[0x2d]));
  }
  if (puVar3[0x30] != 0 || puVar3[0x2f] != 0) {
    FUN_1040_2858(CONCAT22(puVar3[0x30],puVar3[0x2f]));
  }
  if (puVar3[0x32] != 0 || puVar3[0x31] != 0) {
    FUN_1040_2858(CONCAT22(puVar3[0x32],puVar3[0x31]));
  }
  if (puVar3[0x43] != 0 || puVar3[0x42] != 0) {
    FUN_1040_2858(CONCAT22(puVar3[0x43],puVar3[0x42]));
  }
  if (puVar3[0x45] != 0 || puVar3[0x44] != 0) {
    FUN_1040_2858(CONCAT22(puVar3[0x45],puVar3[0x44]));
  }
  if (puVar3[0x36] != 0 || puVar3[0x35] != 0) {
    FUN_1040_2858(CONCAT22(puVar3[0x36],puVar3[0x35]));
  }
  FUN_1018_015a(param_1);
  return;
}


