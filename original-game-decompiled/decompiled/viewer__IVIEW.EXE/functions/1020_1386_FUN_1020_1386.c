
/* ==== FUN_1020_1386 @ 1020:1386 ==== 
 * signature: undefined __stdcall16far FUN_1020_1386(undefined4 * param_1, int * param_2, int param_3, int * param_4, undefined4 param_5, undefined4 param_6)
 * body: 1020:1386-1020:16fa
 */

void __stdcall16far
FUN_1020_1386(undefined4 *param_1,int *param_2,int param_3,int *param_4,undefined4 param_5,
             undefined4 param_6)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 unaff_CS;
  int local_3c;
  int local_3a;
  int local_30 [2];
  int local_2c;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar15 = (undefined2)((ulong)param_6 >> 0x10);
  iVar13 = (int)param_6;
  if (*(int *)(iVar13 + 0x276) == 0) {
    if (param_3 != 0) {
      puVar5 = (undefined2 *)((int)*param_1 + 0x30);
      (*(code *)*puVar5)();
      unaff_CS = 0x1000;
      FUN_1000_a35c();
    }
    iVar8 = *(int *)(iVar13 + 0x26a);
    if (iVar8 < *param_2) {
      iVar8 = *param_2;
    }
    *param_2 = iVar8;
    puVar5 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar5)(unaff_CS,param_1,param_2,param_4,param_5,param_6);
  }
  FUN_1010_5254(param_1);
  local_4 = *(undefined2 *)(iVar13 + 0x25a);
  if (*(int *)((undefined4 *)param_1 + 0x16) != 9) {
    *(undefined2 *)(iVar13 + 0x25a) = *(undefined2 *)((undefined4 *)param_1 + 0x16);
  }
  local_6 = *(undefined2 *)(iVar13 + 0x268);
  local_8 = *(undefined2 *)(iVar13 + 0x26a);
  local_c = *(undefined2 *)(iVar13 + 0x26c);
  local_a = *(undefined2 *)(iVar13 + 0x26e);
  puVar5 = (undefined2 *)((int)*param_1 + 0x70);
  (*(code *)*puVar5)((char *)s_Text_Files____txt__1058_1008 + 8,param_1,param_4,param_5,param_6);
  if ((*(int *)((int)(undefined4 *)param_1 + 0x66) != 0) ||
     (*(int *)((int)(undefined4 *)param_1 + 0x6a) != 0 ||
      *(int *)((undefined4 *)param_1 + 0x1a) != 0)) {
    iVar8 = (*(int *)((undefined4 *)param_1 + 0x19) + 1) * 5 +
            *(int *)((int)(undefined4 *)param_1 + 0x66);
    if (iVar8 < *param_2) {
      iVar8 = *param_2;
    }
    *param_2 = iVar8;
  }
  *(undefined2 *)(iVar13 + 0x268) = local_6;
  *(undefined2 *)(iVar13 + 0x26a) = local_8;
  *(undefined2 *)(iVar13 + 0x26c) = local_c;
  *(undefined2 *)(iVar13 + 0x26e) = local_a;
  *(undefined2 *)(iVar13 + 0x25a) = local_4;
  if (param_3 != 0) {
    puVar5 = (undefined2 *)((int)*param_1 + 0x1c);
    (*(code *)*puVar5)((char *)s_Text_Files____txt__1058_1008 + 8,param_1,*param_4,param_5,param_6);
  }
  GETTEXTMETRICS();
  uVar9 = (*(int *)((int)(undefined4 *)param_1 + 0x62) + 1) * 5;
  uVar11 = *(uint *)((undefined4 *)param_1 + 0x1a);
  uVar10 = uVar9 + *(uint *)((undefined4 *)param_1 + 0x1a);
  iVar8 = *(int *)((int)(undefined4 *)param_1 + 0x6a);
  puVar1 = (uint *)(iVar13 + 0x26c);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + uVar10;
  *(int *)(iVar13 + 0x26e) =
       *(int *)(iVar13 + 0x26e) + ((int)uVar9 >> 0xf) + iVar8 + (uint)CARRY2(uVar9,uVar11) +
       (uint)CARRY2(uVar3,uVar10);
  iVar8 = FUN_1000_daa8(param_6,*(uint *)(iVar13 + 0x26c),*(int *)(iVar13 + 0x26e));
  *(int *)(iVar13 + 0x268) = *(int *)(iVar13 + 0x268) - iVar8;
  iVar8 = FUN_1000_dafa(param_6,*(uint *)(iVar13 + 0x26c),*(int *)(iVar13 + 0x26e));
  *param_4 = *param_4 + iVar8;
  *(undefined2 *)(iVar13 + 0x26a) = *(undefined2 *)(iVar13 + 0x268);
  *(int *)(iVar13 + 0x270) = local_2c + DAT_1058_542e;
  *(undefined2 *)(iVar13 + 0x274) = 0;
  *(undefined2 *)(iVar13 + 0x276) = 1;
  if (*(int *)((int)(undefined4 *)param_1 + 0x56) != 0 ||
      *(int *)((undefined4 *)param_1 + 0x15) != 0) {
    uVar3 = *(uint *)(iVar13 + 0x26c);
    iVar8 = *(int *)(iVar13 + 0x26e);
    uVar16 = *(undefined2 *)(iVar13 + 0x268);
    *(undefined2 *)(iVar13 + 0x268) = *(undefined2 *)((undefined4 *)param_1 + 3);
    local_30[0] = (*(int *)((undefined4 *)param_1 + 0x19) + 1) * 5 +
                  *(int *)((undefined4 *)param_1 + 3) + *(int *)((int)(undefined4 *)param_1 + 0x66);
    puVar5 = (undefined2 *)((int)*(undefined4 *)((undefined4 *)param_1)[0x15] + 0x18);
    (*(code *)*puVar5)(0x1000,*(undefined2 *)((undefined4 *)param_1 + 0x15),
                       *(undefined2 *)((int)(undefined4 *)param_1 + 0x56),param_2,param_3,local_30);
    *(undefined2 *)(iVar13 + 0x268) = uVar16;
    puVar6 = (undefined4 *)((undefined4 *)param_1)[0x15];
    uVar16 = (undefined2)((ulong)puVar6 >> 0x10);
    if (*(int *)((int)(undefined4 *)puVar6 + 0x5a) == 3) {
      uVar11 = (*(int *)((int)(undefined4 *)param_1 + 0x62) + 1) * 5;
      iVar12 = uVar11 + *(uint *)((undefined4 *)param_1 + 0x1a);
      puVar5 = (undefined2 *)((int)*puVar6 + 0x3c);
      (*(code *)*puVar5)(0x1000,(undefined4 *)puVar6,uVar16,-iVar12,
                         -(((int)uVar11 >> 0xf) + *(int *)((int)(undefined4 *)param_1 + 0x6a) +
                           (uint)CARRY2(uVar11,*(uint *)((undefined4 *)param_1 + 0x1a)) +
                          (uint)(iVar12 != 0)),0);
      uVar9 = *(uint *)(iVar13 + 0x26c);
      iVar12 = *(int *)(iVar13 + 0x26e);
      uVar10 = uVar9 - uVar3;
      puVar1 = (uint *)((int)(undefined4 *)param_1 + 0xe);
      uVar11 = *puVar1;
      *puVar1 = *puVar1 + uVar10;
      *(uint *)((undefined4 *)param_1 + 4) =
           *(int *)((undefined4 *)param_1 + 4) + ((iVar12 - iVar8) - (uint)(uVar9 < uVar3)) +
           (uint)CARRY2(uVar11,uVar10);
      for (local_3a = 0; local_3a < *(int *)((int)(undefined4 *)param_1 + 0x62);
          local_3a = local_3a + 1) {
        for (local_3c = 0; local_3c < *(int *)((undefined4 *)param_1 + 0x19);
            local_3c = local_3c + 1) {
          uVar7 = *(undefined4 *)((int)((undefined4 *)param_1)[0x1d] + local_3a * 4);
          uVar16 = (undefined2)((ulong)uVar7 >> 0x10);
          iVar12 = (int)uVar7;
          iVar14 = local_3c * 4;
          if (*(int *)(iVar12 + iVar14 + 2) != 0 || *(int *)(iVar12 + iVar14) != 0) {
            uVar9 = *(uint *)(iVar13 + 0x26c);
            iVar4 = *(int *)(iVar13 + 0x26e);
            uVar10 = uVar9 - uVar3;
            uVar17 = (undefined2)((ulong)*(undefined4 *)(iVar12 + iVar14) >> 0x10);
            iVar12 = (int)*(undefined4 *)(iVar12 + iVar14);
            puVar1 = (uint *)(iVar12 + 0xe);
            uVar11 = *puVar1;
            *puVar1 = *puVar1 + uVar10;
            piVar2 = (int *)(iVar12 + 0x10);
            *piVar2 = *piVar2 + ((iVar4 - iVar8) - (uint)(uVar9 < uVar3)) +
                      (uint)CARRY2(uVar11,uVar10);
          }
        }
      }
    }
    puVar5 = (undefined2 *)((int)*(undefined4 *)((undefined4 *)param_1)[0x15] + 0x1c);
    (*(code *)*puVar5)(0x1000,*(undefined2 *)((undefined4 *)param_1 + 0x15),
                       *(undefined2 *)((int)(undefined4 *)param_1 + 0x56),local_30[0],param_5,
                       param_6);
  }
  return;
}


