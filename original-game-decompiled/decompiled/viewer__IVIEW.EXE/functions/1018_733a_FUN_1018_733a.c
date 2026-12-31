
/* ==== FUN_1018_733a @ 1018:733a ==== 
 * signature: undefined __stdcall16far FUN_1018_733a(undefined4 * param_1, int * param_2, int param_3, int * param_4, undefined4 * param_5, undefined4 param_6)
 * body: 1018:733a-1018:75cd
 */

void __stdcall16far
FUN_1018_733a(undefined4 *param_1,int *param_2,int param_3,int *param_4,undefined4 *param_5,
             undefined4 param_6)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint local_8;
  int local_6;
  int local_4;
  
  uVar8 = (undefined2)((ulong)param_6 >> 0x10);
  iVar6 = (int)param_6;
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
    (*(code *)*puVar1)(unaff_CS,param_1,param_2,param_4,param_5,iVar6);
  }
  local_6 = 0;
  local_8 = 0;
  iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x5a),
                                         *(byte **)((undefined4 *)param_1 + 0x16)),
                        (char *)0x10583913);
  if (iVar3 == 0) {
LAB_1018_73ea:
    local_6 = 0;
    local_8 = 0;
    local_4 = 0;
    while( true ) {
      if (*(int *)(iVar6 + 0x2d0) <= local_4) break;
      iVar7 = local_4 * 8 + iVar6;
      uVar5 = *(uint *)(iVar7 + 0x286);
      uVar4 = uVar5 + *(uint *)(iVar7 + 0x282);
      iVar3 = ((int)uVar5 >> 0xf) + *(int *)(iVar7 + 0x284) +
              (uint)CARRY2(uVar5,*(uint *)(iVar7 + 0x282));
      if ((iVar3 <= local_6) && ((iVar3 < local_6 || (uVar4 < local_8)))) {
        uVar4 = local_8;
        iVar3 = local_6;
      }
      *(int *)(iVar6 + 0x268) = *(int *)(iVar6 + 0x268) - *(int *)(iVar7 + 0x280);
      local_4 = local_4 + 1;
      local_8 = uVar4;
      local_6 = iVar3;
    }
    *(undefined2 *)(iVar6 + 0x2d0) = 0;
  }
  else {
    iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x5a),
                                           *(byte **)((undefined4 *)param_1 + 0x16)),
                          (char *)0x10583918);
    if (iVar3 == 0) goto LAB_1018_73ea;
  }
  iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x5a),
                                         *(byte **)((undefined4 *)param_1 + 0x16)),s_right_1058_391c
                       );
  if (iVar3 != 0) {
    iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x5a),
                                           *(byte **)((undefined4 *)param_1 + 0x16)),
                          (char *)0x10583922);
    if (iVar3 != 0) goto LAB_1018_74db;
  }
  local_6 = 0;
  local_8 = 0;
  local_4 = 0;
  while( true ) {
    if (*(int *)(iVar6 + 0x322) <= local_4) break;
    iVar7 = local_4 * 8 + iVar6;
    uVar5 = *(uint *)(iVar7 + 0x2d8);
    uVar4 = uVar5 + *(uint *)(iVar7 + 0x2d4);
    iVar3 = ((int)uVar5 >> 0xf) + *(int *)(iVar7 + 0x2d6) +
            (uint)CARRY2(uVar5,*(uint *)(iVar7 + 0x2d4));
    if ((iVar3 <= local_6) && ((iVar3 < local_6 || (uVar4 < local_8)))) {
      uVar4 = local_8;
      iVar3 = local_6;
    }
    *param_4 = *param_4 + *(int *)(iVar7 + 0x2d2);
    local_4 = local_4 + 1;
    local_8 = uVar4;
    local_6 = iVar3;
  }
  *(undefined2 *)(iVar6 + 0x322) = 0;
LAB_1018_74db:
  pcVar9 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  uVar5 = *(uint *)(iVar6 + 0x26c);
  iVar3 = *(int *)(iVar6 + 0x26e);
  if ((iVar3 <= local_6) && ((iVar3 < local_6 || (uVar5 < local_8)))) {
    uVar5 = local_8;
    iVar3 = local_6;
  }
  *(uint *)(iVar6 + 0x26c) = uVar5;
  *(int *)(iVar6 + 0x26e) = iVar3;
  *(undefined2 *)(iVar6 + 0x262) = 1;
  uVar12 = CONCAT22(uVar8,iVar6 + 0x36);
  uVar2 = *param_5;
  puVar1 = (undefined2 *)((int)uVar2 + 0x30);
  puVar11 = param_5;
  uVar10 = (*(code *)*puVar1)();
  FUN_1018_4b00(param_1,(int *)param_2,(int)((ulong)param_2 >> 0x10),param_3,(int *)param_4,
                param_4._2_2_,(undefined4 *)param_5,param_5._2_2_,param_6);
  puVar1 = (undefined2 *)((int)uVar2 + 0x30);
  (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_5,uVar10,
                     puVar11,uVar12);
  *(undefined2 *)(iVar6 + 0x262) = 0;
  if (*(int *)(iVar6 + 0x276) == 0) {
    if (param_3 != 0) {
      pcVar9 = (char *)0x1000;
      FUN_1000_a35c();
    }
    iVar6 = *(int *)(iVar6 + 0x26a);
    if (iVar6 < *param_2) {
      iVar6 = *param_2;
    }
    *param_2 = iVar6;
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar1)(pcVar9,param_1,param_2,param_4,param_5,param_6);
  }
  return;
}


