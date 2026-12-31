
/* ==== FUN_1018_6d60 @ 1018:6d60 ==== 
 * signature: undefined __stdcall16far FUN_1018_6d60(undefined4 * param_1, int * param_2, int param_3, int * param_4, undefined2 param_5, undefined2 param_6, undefined4 param_7)
 * body: 1018:6d60-1018:6fe8
 */

void __stdcall16far
FUN_1018_6d60(undefined4 *param_1,int *param_2,int param_3,int *param_4,undefined2 param_5,
             undefined2 param_6,undefined4 param_7)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  char *pcVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint local_8;
  int local_6;
  int local_4;
  
  uVar9 = (undefined2)((ulong)param_7 >> 0x10);
  iVar6 = (int)param_7;
  puVar7 = (undefined4 *)param_1;
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar6 + 0x276) == 0) {
    if (param_3 != 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x30);
      (*(code *)*puVar1)();
      unaff_CS = 0x1000;
      FUN_1000_a35c();
    }
    iVar3 = *(int *)(iVar6 + 0x26a);
    if (iVar3 < *param_2) {
      iVar3 = *param_2;
    }
    *param_2 = iVar3;
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar1)(unaff_CS,param_1,param_2,param_4,param_5,param_6,iVar6);
  }
  local_6 = 0;
  local_8 = 0;
  iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)puVar7 + 0x62),
                                         *(byte **)(puVar7 + 0x18)),(char *)0x105838e7);
  if (iVar3 == 0) {
LAB_1018_6e10:
    local_6 = 0;
    local_8 = 0;
    local_4 = 0;
    while( true ) {
      if (*(int *)(iVar6 + 0x2d0) <= local_4) break;
      iVar8 = local_4 * 8 + iVar6;
      uVar5 = *(uint *)(iVar8 + 0x286);
      uVar4 = uVar5 + *(uint *)(iVar8 + 0x282);
      iVar3 = ((int)uVar5 >> 0xf) + *(int *)(iVar8 + 0x284) +
              (uint)CARRY2(uVar5,*(uint *)(iVar8 + 0x282));
      if ((iVar3 <= local_6) && ((iVar3 < local_6 || (uVar4 < local_8)))) {
        uVar4 = local_8;
        iVar3 = local_6;
      }
      *(int *)(iVar6 + 0x268) = *(int *)(iVar6 + 0x268) - *(int *)(iVar8 + 0x280);
      local_4 = local_4 + 1;
      local_8 = uVar4;
      local_6 = iVar3;
    }
    *(undefined2 *)(iVar6 + 0x2d0) = 0;
  }
  else {
    iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)puVar7 + 0x62),
                                           *(byte **)(puVar7 + 0x18)),(char *)0x105838ec);
    if (iVar3 == 0) goto LAB_1018_6e10;
  }
  iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)puVar7 + 0x62),
                                         *(byte **)(puVar7 + 0x18)),s_right_1058_38f0);
  if (iVar3 != 0) {
    iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)puVar7 + 0x62),
                                           *(byte **)(puVar7 + 0x18)),(char *)0x105838f6);
    if (iVar3 != 0) goto LAB_1018_6f01;
  }
  local_6 = 0;
  local_8 = 0;
  local_4 = 0;
  while( true ) {
    if (*(int *)(iVar6 + 0x322) <= local_4) break;
    iVar8 = local_4 * 8 + iVar6;
    uVar5 = *(uint *)(iVar8 + 0x2d8);
    uVar4 = uVar5 + *(uint *)(iVar8 + 0x2d4);
    iVar3 = ((int)uVar5 >> 0xf) + *(int *)(iVar8 + 0x2d6) +
            (uint)CARRY2(uVar5,*(uint *)(iVar8 + 0x2d4));
    if ((iVar3 <= local_6) && ((iVar3 < local_6 || (uVar4 < local_8)))) {
      uVar4 = local_8;
      iVar3 = local_6;
    }
    *param_4 = *param_4 + *(int *)(iVar8 + 0x2d2);
    local_4 = local_4 + 1;
    local_8 = uVar4;
    local_6 = iVar3;
  }
  *(undefined2 *)(iVar6 + 0x322) = 0;
LAB_1018_6f01:
  pcVar11 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  uVar5 = *(uint *)(iVar6 + 0x26c);
  iVar3 = *(int *)(iVar6 + 0x26e);
  if ((iVar3 <= local_6) && ((iVar3 < local_6 || (uVar5 < local_8)))) {
    uVar5 = local_8;
    iVar3 = local_6;
  }
  *(uint *)(iVar6 + 0x26c) = uVar5;
  *(int *)(iVar6 + 0x26e) = iVar3;
  uVar13 = CONCAT22(param_6,param_5);
  uVar2 = *param_1;
  puVar1 = (undefined2 *)((int)uVar2 + 0x70);
  uVar14 = param_7;
  puVar12 = param_1;
  (*(code *)*puVar1)();
  FUN_1018_4b00(param_1,(int *)param_2,(int)((ulong)param_2 >> 0x10),param_3,(int *)param_4,
                param_4._2_2_,param_5,param_6,param_7);
  puVar1 = (undefined2 *)((int)uVar2 + 0x74);
  (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_1,param_5,
                     param_6,param_7,puVar12,uVar13,uVar14);
  if (*(int *)(iVar6 + 0x276) == 0) {
    if (param_3 != 0) {
      pcVar11 = (char *)0x1000;
      FUN_1000_a35c();
    }
    iVar6 = *(int *)(iVar6 + 0x26a);
    if (iVar6 < *param_2) {
      iVar6 = *param_2;
    }
    *param_2 = iVar6;
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar1)(pcVar11,param_1,param_2,param_4,param_5,param_6,param_7);
  }
  return;
}


