
/* ==== FUN_1010_8e4e @ 1010:8e4e ==== 
 * signature: undefined __stdcall16far FUN_1010_8e4e(undefined4 * param_1, int * param_2, int param_3, int * param_4, undefined2 param_5, undefined2 param_6, undefined4 param_7)
 * body: 1010:8e4e-1010:9099
 */

void __stdcall16far
FUN_1010_8e4e(undefined4 *param_1,int *param_2,int param_3,int *param_4,undefined2 param_5,
             undefined2 param_6,undefined4 param_7)

{
  uint *puVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  uint local_8;
  int local_6;
  int local_4;
  
  puVar6 = (undefined4 *)param_1;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_3 != 0) {
    puVar2 = (undefined2 *)((int)*param_1 + 0x30);
    (*(code *)*puVar2)();
    FUN_1000_a35c();
  }
  iVar3 = *(int *)((int)param_7 + 0x26a);
  if (iVar3 < *param_2) {
    iVar3 = *param_2;
  }
  *param_2 = iVar3;
  local_6 = 0;
  local_8 = 0;
  iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)puVar6 + 0x56),
                                         *(byte **)(puVar6 + 0x15)),(char *)0x10583163);
  if (iVar3 == 0) {
LAB_1010_8ed2:
    local_6 = 0;
    local_8 = 0;
    local_4 = 0;
    while( true ) {
      if (*(int *)((int)param_7 + 0x2d0) <= local_4) break;
      iVar7 = local_4 * 8 + (int)param_7;
      uVar5 = *(uint *)(iVar7 + 0x286);
      uVar4 = uVar5 + *(uint *)(iVar7 + 0x282);
      iVar3 = ((int)uVar5 >> 0xf) + *(int *)(iVar7 + 0x284) +
              (uint)CARRY2(uVar5,*(uint *)(iVar7 + 0x282));
      if ((iVar3 <= local_6) && ((iVar3 < local_6 || (uVar4 < local_8)))) {
        uVar4 = local_8;
        iVar3 = local_6;
      }
      *(int *)((int)param_7 + 0x268) = *(int *)((int)param_7 + 0x268) - *(int *)(iVar7 + 0x280);
      local_4 = local_4 + 1;
      local_8 = uVar4;
      local_6 = iVar3;
    }
    *(undefined2 *)((int)param_7 + 0x2d0) = 0;
  }
  else {
    iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)puVar6 + 0x56),
                                           *(byte **)(puVar6 + 0x15)),(char *)0x10583168);
    if (iVar3 == 0) goto LAB_1010_8ed2;
  }
  iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)puVar6 + 0x56),
                                         *(byte **)(puVar6 + 0x15)),s_right_1058_316c);
  if (iVar3 != 0) {
    iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)((int)puVar6 + 0x56),
                                           *(byte **)(puVar6 + 0x15)),(char *)0x10583172);
    if (iVar3 != 0) goto LAB_1010_8fc3;
  }
  local_6 = 0;
  local_8 = 0;
  local_4 = 0;
  while( true ) {
    if (*(int *)((int)param_7 + 0x322) <= local_4) break;
    iVar7 = local_4 * 8 + (int)param_7;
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
  *(undefined2 *)((int)param_7 + 0x322) = 0;
LAB_1010_8fc3:
  puVar2 = (undefined2 *)((int)*param_1 + 0x14);
  (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_1,param_2,
                     param_4,param_5,param_6,param_7);
  if (*(int *)(puVar6 + 0x16) < 0) {
    uVar5 = *(int *)((int)puVar6 + 0x5a) * *(int *)((int)param_7 + 0x242);
  }
  else {
    uVar5 = *(int *)(puVar6 + 0x16) * *(int *)((int)puVar6 + 0x5a);
  }
  puVar1 = (uint *)((int)param_7 + 0x26c);
  uVar4 = *puVar1;
  *puVar1 = *puVar1 + uVar5;
  *(int *)((int)param_7 + 0x26e) =
       *(int *)((int)param_7 + 0x26e) + ((int)uVar5 >> 0xf) + (uint)CARRY2(uVar4,uVar5);
  uVar5 = *(uint *)((int)param_7 + 0x26c);
  iVar3 = *(int *)((int)param_7 + 0x26e);
  if ((iVar3 <= local_6) && ((iVar3 < local_6 || (uVar5 < local_8)))) {
    uVar5 = local_8;
    iVar3 = local_6;
  }
  *(uint *)((int)param_7 + 0x26c) = uVar5;
  *(int *)((int)param_7 + 0x26e) = iVar3;
  iVar3 = FUN_1000_daa8(param_7,uVar5,iVar3);
  *(int *)((int)param_7 + 0x268) = *(int *)((int)param_7 + 0x268) - iVar3;
  iVar3 = FUN_1000_dafa(param_7,*(uint *)((int)param_7 + 0x26c),*(int *)((int)param_7 + 0x26e));
  *param_4 = *param_4 + iVar3;
  *(undefined2 *)((int)param_7 + 0x26a) = *(undefined2 *)((int)param_7 + 0x268);
  FUN_1010_5254(param_1);
  return;
}


