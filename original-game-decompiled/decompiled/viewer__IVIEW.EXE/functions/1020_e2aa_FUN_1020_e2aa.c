
/* ==== FUN_1020_e2aa @ 1020:e2aa ==== 
 * signature: undefined __stdcall16far FUN_1020_e2aa(undefined4 * param_1)
 * body: 1020:e2aa-1020:e76e
 */

void __stdcall16far FUN_1020_e2aa(undefined4 *param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 unaff_SS;
  long lVar20;
  undefined4 uVar21;
  uint uVar22;
  uint *local_22;
  uint local_1e;
  int local_1c;
  uint local_1a;
  int local_18;
  uint local_16;
  uint local_14;
  undefined4 *local_12;
  int iStack_10;
  undefined4 *local_e;
  int local_c;
  int local_a;
  uint local_8;
  char *local_6;
  int local_4;
  
  FUN_1028_a4a4((undefined4 *)param_1,param_1._2_2_,1);
  local_6 = *(char **)((undefined4 *)param_1 + 0x29);
  iVar11 = *(int *)((int)(undefined4 *)param_1 + 0xa6);
  local_4 = iVar11;
  local_8 = FUN_1040_2cb8((char *)CONCAT22(iVar11,local_6));
  if ((*(int *)((undefined4 *)param_1 + 0x26) == 0) || (*(int *)((undefined4 *)param_1 + 0x2b) == 2)
     ) {
    local_a = 0;
  }
  else {
    local_a = 1;
  }
  if (local_a == 0) {
    FUN_1040_2c52((char *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 0xc),
                  (char *)CONCAT22(local_4,local_6));
    *(undefined2 *)((undefined4 *)param_1 + 0x28) = *(undefined2 *)((undefined4 *)param_1 + 0x2b);
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x9e) =
         *(undefined2 *)((int)(undefined4 *)param_1 + 0xa2);
  }
  if (local_8 != 0) {
    local_14 = 0;
    local_16 = 0;
    local_1c = 0;
    local_1e = 0;
    _local_22 = (uint *)CONCAT22(unaff_SS,&local_1e);
    if (local_a == 0) {
      if (*(int *)((undefined4 *)param_1 + 0x2b) == 1) {
        *_local_22 = 0xffff;
      }
      else {
        *_local_22 = 0;
      }
      if (*(int *)((undefined4 *)param_1 + 0x2b) == 2) {
        uVar21 = *(undefined4 *)((int)((undefined4 *)param_1)[10] + 0x68);
        puVar5 = (undefined2 *)*(undefined4 *)((int)uVar21 + 0xc);
        local_e = (undefined4 *)*puVar5;
        iVar11 = ((undefined2 *)puVar5)[1];
        local_c = iVar11;
      }
      else {
        local_e = FUN_1020_ea1e(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x2a),
                                         *(undefined2 *)((undefined4 *)param_1 + 10)),
                                CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x2e),
                                         *(undefined2 *)((undefined4 *)param_1 + 0xb)));
        local_c = iVar11;
      }
    }
    else if (*(int *)((int)(undefined4 *)param_1 + 0x96) == 0 &&
             *(int *)((undefined4 *)param_1 + 0x25) == 0) {
      iVar11 = 0;
    }
    else {
      local_e = *(undefined4 **)((undefined4 *)param_1 + 0x25);
      local_c = *(int *)((int)(undefined4 *)param_1 + 0x96);
      if (*(int *)((undefined4 *)param_1 + 0x2b) == 1) {
        iVar11 = *(int *)((undefined4 *)param_1 + 0x27);
        *_local_22 = *(uint *)((int)(undefined4 *)param_1 + 0x9a);
      }
      else {
        uVar7 = FUN_1040_2cb8((char *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 0xc));
        local_1e = uVar7 + *(uint *)((int)(undefined4 *)param_1 + 0x9a);
        iVar11 = *(int *)((undefined4 *)param_1 + 0x27) +
                 (uint)CARRY2(uVar7,*(uint *)((int)(undefined4 *)param_1 + 0x9a));
        local_1c = iVar11;
      }
    }
    local_e = FUN_1020_e804(local_6,local_4,local_e,local_c,(uint *)CONCAT22(unaff_SS,&local_1e),
                            *(int *)((undefined4 *)param_1 + 0x2b),
                            *(int *)((int)(undefined4 *)param_1 + 0xa2),&local_1a,unaff_SS);
    local_c = iVar11;
    if (iVar11 == 0 && local_e == (undefined4 *)0x0) {
      FUN_1030_ce32();
    }
    else {
      uVar18 = (undefined2)((ulong)((undefined4 *)param_1)[10] >> 0x10);
      iVar11 = (int)((undefined4 *)param_1)[10];
      FUN_1010_4ae8(CONCAT22(*(undefined2 *)(iVar11 + 0x18e),*(undefined2 *)(iVar11 + 0x18c)));
      local_12 = local_e;
      iStack_10 = local_c;
      uVar18 = (undefined2)((ulong)((undefined4 *)param_1)[10] >> 0x10);
      iVar11 = (int)((undefined4 *)param_1)[10];
      FUN_1010_4bbe(CONCAT22(*(undefined2 *)(iVar11 + 0x18e),*(undefined2 *)(iVar11 + 0x18c)),
                    (undefined4 *)CONCAT22(local_c,local_e));
      uVar18 = (undefined2)((ulong)((undefined4 *)param_1)[10] >> 0x10);
      iVar11 = (int)((undefined4 *)param_1)[10];
      *(uint *)(iVar11 + 400) = local_1a;
      *(int *)(iVar11 + 0x192) = local_18;
      uVar18 = (undefined2)((ulong)((undefined4 *)param_1)[10] >> 0x10);
      iVar11 = (int)((undefined4 *)param_1)[10];
      *(int *)(iVar11 + 0x194) = local_8 + local_1a;
      *(int *)(iVar11 + 0x196) = ((int)local_8 >> 0xf) + local_18 + (uint)CARRY2(local_8,local_1a);
      *(undefined4 **)((undefined4 *)param_1 + 0x25) = local_e;
      *(int *)((int)(undefined4 *)param_1 + 0x96) = local_c;
      *(uint *)((int)(undefined4 *)param_1 + 0x9a) = local_1a;
      *(int *)((undefined4 *)param_1 + 0x27) = local_18;
      *(undefined2 *)((undefined4 *)param_1 + 0x26) = 1;
      local_14 = 0;
      while( true ) {
        iVar11 = *(int *)((int)local_12 + 0x62) - (uint)(*(int *)(local_12 + 0x18) == 0);
        if ((iVar11 < (int)local_14 >> 0xf) ||
           ((iVar11 <= (int)local_14 >> 0xf && (*(int *)(local_12 + 0x18) - 1U <= local_14))))
        break;
        iVar6 = (local_14 + 1) * 0xe + *(int *)(local_12 + 0x1a);
        iVar11 = *(int *)(iVar6 + 0xc);
        if ((local_18 <= iVar11) && ((local_18 < iVar11 || (local_1a < *(uint *)(iVar6 + 10)))))
        break;
        local_14 = local_14 + 1;
      }
      local_16 = local_14;
      while( true ) {
        iVar11 = *(int *)((int)local_12 + 0x62) - (uint)(*(int *)(local_12 + 0x18) == 0);
        if ((iVar11 < (int)local_16 >> 0xf) ||
           ((iVar11 <= (int)local_16 >> 0xf && (*(int *)(local_12 + 0x18) - 1U <= local_16))))
        break;
        uVar7 = FUN_1040_2cb8((char *)CONCAT22(local_4,local_6));
        iVar6 = (local_16 + 1) * 0xe + *(int *)(local_12 + 0x1a);
        iVar9 = local_18 + (uint)CARRY2(uVar7,local_1a);
        iVar11 = *(int *)(iVar6 + 0xc);
        if ((iVar9 <= iVar11) && ((iVar9 < iVar11 || (uVar7 + local_1a < *(uint *)(iVar6 + 10)))))
        break;
        local_16 = local_16 + 1;
      }
      iVar11 = local_14 * 0xe + *(int *)(local_12 + 0x1a);
      uVar7 = *(uint *)(iVar11 + 2);
      uVar19 = (undefined2)((ulong)((undefined4 *)param_1)[0xb] >> 0x10);
      iVar12 = (int)((undefined4 *)param_1)[0xb];
      uVar22 = *(uint *)(local_12 + 5);
      uVar3 = *(uint *)(iVar12 + 0x24c);
      uVar4 = *(uint *)(iVar12 + 0x240);
      uVar14 = uVar7 - *(uint *)(iVar12 + 0x24);
      uVar15 = uVar14 + uVar4;
      iVar9 = (int)uVar3 >> 0xf;
      uVar16 = uVar15 + uVar3;
      uVar17 = uVar16 + uVar22;
      iVar6 = ((*(int *)(iVar11 + 4) - *(int *)(iVar12 + 0x26)) -
              (uint)(uVar7 < *(uint *)(iVar12 + 0x24))) + ((int)uVar4 >> 0xf) +
              (uint)CARRY2(uVar14,uVar4) + iVar9 + (uint)CARRY2(uVar15,uVar3) +
              *(int *)((int)local_12 + 0x16) + (uint)CARRY2(uVar16,uVar22);
      iVar11 = local_16 * 0xe + *(int *)(local_12 + 0x1a);
      uVar18 = *(undefined2 *)((int)local_12 + 0x6a);
      uVar7 = *(uint *)(iVar11 + 8);
      uVar14 = uVar7 + *(uint *)(iVar11 + 2);
      uVar15 = uVar14 - *(uint *)(iVar12 + 0x24);
      uVar16 = uVar15 + uVar4;
      uVar8 = uVar16 + uVar3;
      iVar11 = (((((int)uVar7 >> 0xf) + *(int *)(iVar11 + 4) +
                 (uint)CARRY2(uVar7,*(uint *)(iVar11 + 2))) - *(int *)(iVar12 + 0x26)) -
               (uint)(uVar14 < *(uint *)(iVar12 + 0x24))) + ((int)uVar4 >> 0xf) +
               (uint)CARRY2(uVar15,uVar4) + iVar9 + (uint)CARRY2(uVar16,uVar3) +
               *(int *)((int)local_12 + 0x16) + (uint)CARRY2(uVar8,uVar22);
      iVar10 = (int)*(uint *)(iVar12 + 0x250) >> 0xf;
      if (((iVar6 < iVar9) || ((iVar6 <= iVar9 && (uVar17 <= uVar3)))) ||
         ((iVar10 <= iVar11 && ((iVar10 < iVar11 || (*(uint *)(iVar12 + 0x250) <= uVar8 + uVar22))))
         )) {
        uVar18 = (undefined2)((ulong)((undefined4 *)param_1)[0xb] >> 0x10);
        iVar11 = (int)((undefined4 *)param_1)[0xb];
        puVar1 = (uint *)(iVar11 + 0x24);
        uVar7 = *puVar1;
        *puVar1 = *puVar1 + uVar17;
        piVar2 = (int *)(iVar11 + 0x26);
        *piVar2 = *piVar2 + iVar6 + (uint)CARRY2(uVar7,uVar17);
        uVar18 = (undefined2)((ulong)((undefined4 *)param_1)[0xb] >> 0x10);
        puVar13 = (undefined4 *)(undefined4 *)((undefined4 *)param_1)[0xb];
        uVar7 = *(uint *)((int)puVar13 + 0x2a);
        uVar19 = 1;
        uVar22 = *(uint *)(puVar13 + 10);
        lVar20 = FUN_1040_5224(*(uint *)(puVar13 + 9),*(int *)((int)puVar13 + 0x26),100,0);
        uVar21 = FUN_1040_518a((uint)lVar20,(uint)((ulong)lVar20 >> 0x10),uVar22,uVar7);
        FUN_1028_9fac(puVar13,uVar18,1,(int)uVar21,uVar19);
        uVar18 = (undefined2)((ulong)((undefined4 *)param_1)[0xb] >> 0x10);
        iVar11 = (int)((undefined4 *)param_1)[0xb];
        *(undefined2 *)(iVar11 + 0x326) = 0;
        *(undefined2 *)(iVar11 + 0x324) = 0;
      }
      INVALIDATERECT();
    }
  }
  return;
}


