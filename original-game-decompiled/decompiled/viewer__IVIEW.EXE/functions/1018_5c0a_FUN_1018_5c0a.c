
/* ==== FUN_1018_5c0a @ 1018:5c0a ==== 
 * signature: undefined __stdcall16far FUN_1018_5c0a(undefined4 * param_1, int * param_2, int param_3, int * param_4, undefined2 param_5, undefined2 param_6, undefined4 param_7)
 * body: 1018:5c0a-1018:5edc
 */

void __stdcall16far
FUN_1018_5c0a(undefined4 *param_1,int *param_2,int param_3,int *param_4,undefined2 param_5,
             undefined2 param_6,undefined4 param_7)

{
  undefined2 uVar1;
  undefined2 *puVar2;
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
  uint local_8;
  int local_6;
  int local_4;
  
  uVar9 = (undefined2)((ulong)param_7 >> 0x10);
  iVar6 = (int)param_7;
  puVar7 = (undefined4 *)param_1;
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar6 + 0x276) == 0) {
    if (param_3 != 0) {
      puVar2 = (undefined2 *)((int)*param_1 + 0x30);
      (*(code *)*puVar2)();
      unaff_CS = 0x1000;
      FUN_1000_a35c();
    }
    iVar3 = *(int *)(iVar6 + 0x26a);
    if (iVar3 < *param_2) {
      iVar3 = *param_2;
    }
    *param_2 = iVar3;
    puVar2 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar2)(unaff_CS,param_1,param_2,param_4,param_5,param_6,iVar6);
  }
  if (*(int *)(iVar6 + 0x276) == 1) {
    puVar2 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar2)(unaff_CS,param_1,param_2,param_4,param_5,param_6,iVar6);
  }
  local_6 = 0;
  local_8 = 0;
  iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)(puVar7 + 0x17),
                                         (byte *)*(undefined2 *)((int)puVar7 + 0x5a)),
                        (char *)0x10583837);
  if (iVar3 == 0) {
LAB_1018_5ce4:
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
    iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)(puVar7 + 0x17),
                                           (byte *)*(undefined2 *)((int)puVar7 + 0x5a)),
                          (char *)0x1058383c);
    if (iVar3 == 0) goto LAB_1018_5ce4;
  }
  iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)(puVar7 + 0x17),
                                         (byte *)*(undefined2 *)((int)puVar7 + 0x5a)),
                        s_right_1058_3840);
  if (iVar3 != 0) {
    iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)(puVar7 + 0x17),
                                           (byte *)*(undefined2 *)((int)puVar7 + 0x5a)),
                          (char *)0x10583846);
    if (iVar3 != 0) goto LAB_1018_5dd5;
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
LAB_1018_5dd5:
  pcVar11 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  uVar5 = *(uint *)(iVar6 + 0x26c);
  iVar3 = *(int *)(iVar6 + 0x26e);
  if ((iVar3 <= local_6) && ((iVar3 < local_6 || (uVar5 < local_8)))) {
    uVar5 = local_8;
    iVar3 = local_6;
  }
  *(uint *)(iVar6 + 0x26c) = uVar5;
  *(int *)(iVar6 + 0x26e) = iVar3;
  uVar1 = *(undefined2 *)(iVar6 + 0x25a);
  if (*(int *)(puVar7 + 0x16) != 9) {
    *(undefined2 *)(iVar6 + 0x25a) = *(undefined2 *)(puVar7 + 0x16);
  }
  FUN_1018_4b00(param_1,(int *)param_2,(int)((ulong)param_2 >> 0x10),param_3,(int *)param_4,
                param_4._2_2_,param_5,param_6,param_7);
  *(undefined2 *)(iVar6 + 0x25a) = uVar1;
  if (*(int *)(iVar6 + 0x276) == 0) {
    if (param_3 != 0) {
      pcVar11 = (char *)0x1000;
      FUN_1000_a35c();
    }
    iVar3 = *(int *)(iVar6 + 0x26a);
    if (iVar3 < *param_2) {
      iVar3 = *param_2;
    }
    *param_2 = iVar3;
    puVar2 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar2)(pcVar11,param_1,param_2,param_4,param_5,param_6,param_7);
  }
  if (*(int *)(iVar6 + 0x276) == 1) {
    puVar2 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar2)(pcVar11,param_1,param_2,param_4,param_5,param_6,param_7);
  }
  return;
}


