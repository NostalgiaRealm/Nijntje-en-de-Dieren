
/* ==== FUN_1018_6954 @ 1018:6954 ==== 
 * signature: undefined __stdcall16far FUN_1018_6954(undefined4 * param_1, int * param_2, int param_3, int * param_4, undefined2 param_5, undefined2 param_6, undefined4 param_7)
 * body: 1018:6954-1018:6c2e
 */

void __stdcall16far
FUN_1018_6954(undefined4 *param_1,int *param_2,int param_3,int *param_4,undefined2 param_5,
             undefined2 param_6,undefined4 param_7)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  char *pcVar10;
  uint local_8;
  int local_6;
  int local_4;
  
  uVar8 = (undefined2)((ulong)param_7 >> 0x10);
  iVar6 = (int)param_7;
  puVar7 = (undefined4 *)param_1;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar6 + 0x276) == 0) {
    if (param_3 != 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x30);
      (*(code *)*puVar1)();
      unaff_CS = 0x1000;
      FUN_1000_a35c();
    }
    iVar2 = *(int *)(iVar6 + 0x26a);
    if (iVar2 < *param_2) {
      iVar2 = *param_2;
    }
    *param_2 = iVar2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar1)(unaff_CS,param_1,param_2,param_4,param_5,param_6,iVar6);
  }
  if (*(int *)(iVar6 + 0x276) == 1) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar1)(unaff_CS,param_1,param_2,param_4,param_5,param_6,iVar6);
  }
  local_6 = 0;
  local_8 = 0;
  iVar2 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)puVar7 + 0x5a),
                                         *(byte **)(puVar7 + 0x16)),(char *)0x105838bb);
  if (iVar2 == 0) {
LAB_1018_6a2e:
    local_6 = 0;
    local_8 = 0;
    local_4 = 0;
    while( true ) {
      if (*(int *)(iVar6 + 0x2d0) <= local_4) break;
      iVar5 = local_4 * 8 + iVar6;
      uVar4 = *(uint *)(iVar5 + 0x286);
      uVar3 = uVar4 + *(uint *)(iVar5 + 0x282);
      iVar2 = ((int)uVar4 >> 0xf) + *(int *)(iVar5 + 0x284) +
              (uint)CARRY2(uVar4,*(uint *)(iVar5 + 0x282));
      if ((iVar2 <= local_6) && ((iVar2 < local_6 || (uVar3 < local_8)))) {
        uVar3 = local_8;
        iVar2 = local_6;
      }
      *(int *)(iVar6 + 0x268) = *(int *)(iVar6 + 0x268) - *(int *)(iVar5 + 0x280);
      local_4 = local_4 + 1;
      local_8 = uVar3;
      local_6 = iVar2;
    }
    *(undefined2 *)(iVar6 + 0x2d0) = 0;
  }
  else {
    iVar2 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)puVar7 + 0x5a),
                                           *(byte **)(puVar7 + 0x16)),(char *)0x105838c0);
    if (iVar2 == 0) goto LAB_1018_6a2e;
  }
  iVar2 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)puVar7 + 0x5a),
                                         *(byte **)(puVar7 + 0x16)),s_right_1058_38c4);
  if (iVar2 != 0) {
    iVar2 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)puVar7 + 0x5a),
                                           *(byte **)(puVar7 + 0x16)),(char *)0x105838ca);
    if (iVar2 != 0) goto LAB_1018_6b1f;
  }
  local_6 = 0;
  local_8 = 0;
  local_4 = 0;
  while( true ) {
    if (*(int *)(iVar6 + 0x322) <= local_4) break;
    iVar5 = local_4 * 8 + iVar6;
    uVar4 = *(uint *)(iVar5 + 0x2d8);
    uVar3 = uVar4 + *(uint *)(iVar5 + 0x2d4);
    iVar2 = ((int)uVar4 >> 0xf) + *(int *)(iVar5 + 0x2d6) +
            (uint)CARRY2(uVar4,*(uint *)(iVar5 + 0x2d4));
    if ((iVar2 <= local_6) && ((iVar2 < local_6 || (uVar3 < local_8)))) {
      uVar3 = local_8;
      iVar2 = local_6;
    }
    *param_4 = *param_4 + *(int *)(iVar5 + 0x2d2);
    local_4 = local_4 + 1;
    local_8 = uVar3;
    local_6 = iVar2;
  }
  *(undefined2 *)(iVar6 + 0x322) = 0;
LAB_1018_6b1f:
  pcVar10 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  uVar4 = *(uint *)(iVar6 + 0x26c);
  iVar2 = *(int *)(iVar6 + 0x26e);
  if ((iVar2 <= local_6) && ((iVar2 < local_6 || (uVar4 < local_8)))) {
    uVar4 = local_8;
    iVar2 = local_6;
  }
  *(uint *)(iVar6 + 0x26c) = uVar4;
  *(int *)(iVar6 + 0x26e) = iVar2;
  iVar2 = *(int *)(iVar6 + 0x268);
  *(int *)(iVar6 + 0x268) = *(int *)(iVar6 + 0x268) + 0x1e;
  *(undefined2 *)(iVar6 + 0x26a) = *(undefined2 *)(iVar6 + 0x268);
  FUN_1018_4b00(param_1,(int *)param_2,(int)((ulong)param_2 >> 0x10),param_3,(int *)param_4,
                param_4._2_2_,param_5,param_6,param_7);
  iVar5 = *(int *)(iVar6 + 0x268) + -0x1e;
  if (iVar5 < iVar2) {
    iVar5 = iVar2;
  }
  *(int *)(iVar6 + 0x268) = iVar5;
  *(int *)(iVar6 + 0x26a) = iVar5;
  if (*(int *)(iVar6 + 0x276) == 0) {
    if (param_3 != 0) {
      pcVar10 = (char *)0x1000;
      FUN_1000_a35c();
    }
    iVar2 = *(int *)(iVar6 + 0x26a);
    if (iVar2 < *param_2) {
      iVar2 = *param_2;
    }
    *param_2 = iVar2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar1)(pcVar10,param_1,param_2,param_4,param_5,param_6,param_7);
  }
  if (*(int *)(iVar6 + 0x276) == 1) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar1)(pcVar10,param_1,param_2,param_4,param_5,param_6,param_7);
  }
  return;
}


