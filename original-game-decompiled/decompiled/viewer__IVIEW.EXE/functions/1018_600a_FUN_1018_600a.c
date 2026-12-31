
/* ==== FUN_1018_600a @ 1018:600a ==== 
 * signature: undefined __stdcall16far FUN_1018_600a(undefined4 * param_1, int * param_2, int param_3, int * param_4, undefined2 param_5, undefined2 param_6, undefined4 param_7)
 * body: 1018:600a-1018:6311
 */

void __stdcall16far
FUN_1018_600a(undefined4 *param_1,int *param_2,int param_3,int *param_4,undefined2 param_5,
             undefined2 param_6,undefined4 param_7)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_CS;
  char *pcVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint local_8;
  int local_6;
  int local_4;
  
  uVar10 = (undefined2)((ulong)param_7 >> 0x10);
  iVar7 = (int)param_7;
  puVar8 = (undefined4 *)param_1;
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar7 + 0x276) == 0) {
    if (param_3 != 0) {
      puVar2 = (undefined2 *)((int)*param_1 + 0x30);
      (*(code *)*puVar2)();
      unaff_CS = 0x1000;
      FUN_1000_a35c();
    }
    iVar4 = *(int *)(iVar7 + 0x26a);
    if (iVar4 < *param_2) {
      iVar4 = *param_2;
    }
    *param_2 = iVar4;
    puVar2 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar2)(unaff_CS,param_1,param_2,param_4,param_5,param_6,iVar7);
  }
  if (*(int *)(iVar7 + 0x276) == 1) {
    puVar2 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar2)(unaff_CS,param_1,param_2,param_4,param_5,param_6,iVar7);
  }
  local_6 = 0;
  local_8 = 0;
  iVar4 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)puVar8 + 0x62),
                                         *(byte **)(puVar8 + 0x18)),(char *)0x10583863);
  if (iVar4 == 0) {
LAB_1018_60e5:
    local_6 = 0;
    local_8 = 0;
    local_4 = 0;
    while( true ) {
      if (*(int *)(iVar7 + 0x2d0) <= local_4) break;
      iVar9 = local_4 * 8 + iVar7;
      uVar6 = *(uint *)(iVar9 + 0x286);
      uVar5 = uVar6 + *(uint *)(iVar9 + 0x282);
      iVar4 = ((int)uVar6 >> 0xf) + *(int *)(iVar9 + 0x284) +
              (uint)CARRY2(uVar6,*(uint *)(iVar9 + 0x282));
      if ((iVar4 <= local_6) && ((iVar4 < local_6 || (uVar5 < local_8)))) {
        uVar5 = local_8;
        iVar4 = local_6;
      }
      *(int *)(iVar7 + 0x268) = *(int *)(iVar7 + 0x268) - *(int *)(iVar9 + 0x280);
      local_4 = local_4 + 1;
      local_8 = uVar5;
      local_6 = iVar4;
    }
    *(undefined2 *)(iVar7 + 0x2d0) = 0;
  }
  else {
    iVar4 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)puVar8 + 0x62),
                                           *(byte **)(puVar8 + 0x18)),(char *)0x10583868);
    if (iVar4 == 0) goto LAB_1018_60e5;
  }
  iVar4 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)puVar8 + 0x62),
                                         *(byte **)(puVar8 + 0x18)),s_right_1058_386c);
  if (iVar4 != 0) {
    iVar4 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)puVar8 + 0x62),
                                           *(byte **)(puVar8 + 0x18)),(char *)0x10583872);
    if (iVar4 != 0) goto LAB_1018_61d6;
  }
  local_6 = 0;
  local_8 = 0;
  local_4 = 0;
  while( true ) {
    if (*(int *)(iVar7 + 0x322) <= local_4) break;
    iVar9 = local_4 * 8 + iVar7;
    uVar6 = *(uint *)(iVar9 + 0x2d8);
    uVar5 = uVar6 + *(uint *)(iVar9 + 0x2d4);
    iVar4 = ((int)uVar6 >> 0xf) + *(int *)(iVar9 + 0x2d6) +
            (uint)CARRY2(uVar6,*(uint *)(iVar9 + 0x2d4));
    if ((iVar4 <= local_6) && ((iVar4 < local_6 || (uVar5 < local_8)))) {
      uVar5 = local_8;
      iVar4 = local_6;
    }
    *param_4 = *param_4 + *(int *)(iVar9 + 0x2d2);
    local_4 = local_4 + 1;
    local_8 = uVar5;
    local_6 = iVar4;
  }
  *(undefined2 *)(iVar7 + 0x322) = 0;
LAB_1018_61d6:
  pcVar12 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  uVar6 = *(uint *)(iVar7 + 0x26c);
  iVar4 = *(int *)(iVar7 + 0x26e);
  if ((iVar4 <= local_6) && ((iVar4 < local_6 || (uVar6 < local_8)))) {
    uVar6 = local_8;
    iVar4 = local_6;
  }
  *(uint *)(iVar7 + 0x26c) = uVar6;
  *(int *)(iVar7 + 0x26e) = iVar4;
  uVar1 = *(undefined2 *)(iVar7 + 0x25a);
  if (*(int *)(puVar8 + 0x16) != 9) {
    *(undefined2 *)(iVar7 + 0x25a) = *(undefined2 *)(puVar8 + 0x16);
  }
  uVar14 = CONCAT22(param_6,param_5);
  uVar3 = *param_1;
  puVar2 = (undefined2 *)((int)uVar3 + 0x70);
  uVar15 = param_7;
  puVar13 = param_1;
  (*(code *)*puVar2)();
  FUN_1018_4b00(param_1,(int *)param_2,(int)((ulong)param_2 >> 0x10),param_3,(int *)param_4,
                param_4._2_2_,param_5,param_6,param_7);
  *(undefined2 *)(iVar7 + 0x25a) = uVar1;
  puVar2 = (undefined2 *)((int)uVar3 + 0x74);
  (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_1,param_5,
                     param_6,param_7,puVar13,uVar14,uVar15);
  if (*(int *)(iVar7 + 0x276) == 0) {
    if (param_3 != 0) {
      pcVar12 = (char *)0x1000;
      FUN_1000_a35c();
    }
    iVar4 = *(int *)(iVar7 + 0x26a);
    if (iVar4 < *param_2) {
      iVar4 = *param_2;
    }
    *param_2 = iVar4;
    puVar2 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar2)(pcVar12,param_1,param_2,param_4,param_5,param_6,param_7);
  }
  if (*(int *)(iVar7 + 0x276) == 1) {
    puVar2 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar2)(pcVar12,param_1,param_2,param_4,param_5,param_6,param_7);
  }
  return;
}


