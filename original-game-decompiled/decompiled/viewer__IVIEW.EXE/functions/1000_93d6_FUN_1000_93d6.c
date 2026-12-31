
/* ==== FUN_1000_93d6 @ 1000:93d6 ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_93d6(undefined4 param_1)
 * body: 1000:93d6-1000:9cab
 */

undefined4 * __stdcall16far FUN_1000_93d6(undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  uint uVar14;
  undefined2 unaff_SS;
  bool bVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 local_36;
  undefined4 local_32;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 *local_16;
  int local_14;
  undefined4 *local_12;
  int local_10;
  undefined4 local_e;
  int local_a;
  undefined2 uStack_8;
  int local_6;
  undefined2 uStack_4;
  
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  local_6 = *(int *)(iVar9 + 0x1c);
  uStack_4 = *(undefined2 *)(iVar9 + 0x1e);
  local_a = *(int *)(local_6 + 0x18c);
  uStack_8 = *(undefined2 *)(local_6 + 0x18e);
  FUN_1000_9f1e(param_1,(undefined4 **)CONCAT22(unaff_SS,&local_12),
                (undefined2 *)CONCAT22(unaff_SS,&local_e));
  if ((undefined4 *)(local_e._2_2_ | (uint)(undefined4 *)local_e) == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (local_10 < 0) {
    return (undefined4 *)(local_e._2_2_ | (uint)(undefined4 *)local_e);
  }
  uVar18 = *(undefined4 *)(local_6 + 0x18c);
  uVar13 = (undefined2)((ulong)uVar18 >> 0x10);
  if (*(int *)((int)uVar18 + 6) == 0 && *(int *)((int)uVar18 + 4) == 0) {
    FUN_1010_4bbe(uVar18,local_e);
    *(undefined2 *)(local_6 + 400) = local_12;
    *(int *)(local_6 + 0x192) = local_10;
    *(undefined2 *)(local_6 + 0x194) = local_12;
    *(int *)(local_6 + 0x196) = local_10;
    *(undefined2 *)(iVar9 + 0x340) = 1;
    return local_12;
  }
  piVar6 = (int *)*(undefined4 *)(local_a + 0xc);
  uVar13 = (undefined2)((ulong)piVar6 >> 0x10);
  piVar10 = (int *)piVar6;
  puVar8 = (undefined4 *)*piVar6;
  uVar14 = piVar10[1];
  local_1e = (undefined4 *)CONCAT22(uVar14,puVar8);
  puVar1 = (undefined4 *)piVar10[*(int *)(local_a + 4) * 2 + -2];
  uVar2 = piVar10[*(int *)(local_a + 4) * 2 + -1];
  local_22 = (undefined4 *)CONCAT22(uVar2,puVar1);
  puVar3 = *(undefined4 **)(puVar8 + 2);
  iVar11 = *(int *)((int)puVar8 + 10);
  puVar4 = *(undefined4 **)(puVar1 + 2);
  iVar5 = *(int *)((int)puVar1 + 10);
  if (*(int *)(iVar9 + 0x340) == 1) {
    if ((((puVar8 != (undefined4 *)local_e) || (uVar14 != local_e._2_2_)) ||
        (puVar1 != (undefined4 *)local_e)) || (uVar2 != local_e._2_2_)) {
      if (((iVar5 < *(int *)((int)(undefined4 *)local_e + 10)) ||
          ((iVar5 <= *(int *)((int)(undefined4 *)local_e + 10) &&
           (puVar4 < *(undefined4 **)((undefined4 *)local_e + 2))))) ||
         ((puVar1 == (undefined4 *)local_e &&
          ((uVar2 == local_e._2_2_ &&
           (((undefined4 *)*(int *)(local_6 + 0x194) != local_12 ||
            (*(int *)(local_6 + 0x196) != local_10)))))))) {
        *(undefined2 *)(local_6 + 0x194) = local_12;
        *(int *)(local_6 + 0x196) = local_10;
        uVar18 = *local_22;
        puVar7 = (undefined2 *)((int)uVar18 + 0x6c);
        (*(code *)*puVar7)();
        if ((puVar1 == (undefined4 *)local_e) && (uVar2 == local_e._2_2_)) {
          return (undefined4 *)local_e;
        }
        puVar7 = (undefined2 *)((int)uVar18 + 0x40);
        puVar16 = (undefined4 *)(*(code *)*puVar7)();
        while( true ) {
          if (puVar16 == (undefined4 *)0x0) {
            return (undefined4 *)0x0;
          }
          FUN_1010_4bbe(CONCAT22(uStack_8,local_a),puVar16);
          puVar7 = (undefined2 *)((int)*puVar16 + 0x6c);
          puVar17 = puVar16;
          uVar18 = param_1;
          (*(code *)*puVar7)();
          if (puVar16 == local_e) break;
          puVar7 = (undefined2 *)((int)*puVar16 + 0x40);
          puVar16 = (undefined4 *)
                    (*(code *)*puVar7)((char *)s_Text_Files____txt__1058_1008 + 8,puVar16,puVar17,
                                       uVar18);
        }
        return (undefined4 *)local_e;
      }
      if ((((iVar11 < *(int *)((int)(undefined4 *)local_e + 10)) ||
           ((iVar11 <= *(int *)((int)(undefined4 *)local_e + 10) &&
            (puVar3 < *(undefined4 **)((undefined4 *)local_e + 2))))) ||
          ((puVar8 == (undefined4 *)local_e &&
           (((uVar14 == local_e._2_2_ && (*(int *)(local_6 + 0x192) <= local_10)) &&
            ((*(int *)(local_6 + 0x192) < local_10 ||
             ((undefined4 *)*(uint *)(local_6 + 400) < local_12)))))))) &&
         ((*(int *)((int)(undefined4 *)local_e + 10) <= iVar5 &&
          ((*(int *)((int)(undefined4 *)local_e + 10) < iVar5 ||
           (*(undefined4 **)((undefined4 *)local_e + 2) <= puVar4)))))) {
        *(undefined2 *)(local_6 + 0x194) = local_12;
        *(int *)(local_6 + 0x196) = local_10;
        local_14 = 0;
        local_16 = (undefined4 *)0x0;
        while( true ) {
          if (*(int *)(local_a + 6) < local_14) {
            return local_16;
          }
          if ((*(int *)(local_a + 6) <= local_14) &&
             ((undefined4 *)*(uint *)(local_a + 4) <= local_16)) break;
          iVar11 = (int)local_16 * 4;
          uVar12 = (undefined2)((ulong)*(undefined4 *)(local_a + 0xc) >> 0x10);
          iVar9 = (int)*(undefined4 *)(local_a + 0xc);
          if (((undefined4 *)*(int *)(iVar9 + iVar11) == (undefined4 *)local_e) &&
             (*(int *)(iVar9 + iVar11 + 2) == local_e._2_2_)) {
            puVar7 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar9 + iVar11) + 0x6c);
            (*(code *)*puVar7)();
            bVar15 = (undefined4 *)0xfffe < local_16;
            local_16 = (undefined4 *)((int)local_16 + 1);
            local_14 = local_14 + (uint)bVar15;
            while ((local_14 <= *(int *)(local_a + 6) &&
                   ((local_14 < *(int *)(local_a + 6) ||
                    (local_16 < (undefined4 *)*(uint *)(local_a + 4)))))) {
              uVar12 = (undefined2)((ulong)*(undefined4 *)(local_a + 0xc) >> 0x10);
              iVar9 = (int)*(undefined4 *)(local_a + 0xc);
              local_32 = (undefined4 *)
                         CONCAT22(*(undefined2 *)(iVar9 + (int)local_16 * 4 + 2),
                                  (undefined4 *)*(undefined2 *)(iVar9 + (int)local_16 * 4));
              FUN_1010_4e4c(CONCAT22(uStack_8,local_a),(uint)local_16,local_14);
              puVar7 = (undefined2 *)((int)*local_32 + 0x6c);
              (*(code *)*puVar7)();
            }
          }
          bVar15 = (undefined4 *)0xfffe < local_16;
          local_16 = (undefined4 *)((int)local_16 + 1);
          local_14 = local_14 + (uint)bVar15;
        }
        return local_16;
      }
      if (((puVar8 != (undefined4 *)local_e) || (uVar14 != local_e._2_2_)) ||
         ((*(int *)(local_6 + 0x192) <= local_10 &&
          ((*(int *)(local_6 + 0x192) < local_10 ||
           ((undefined4 *)*(uint *)(local_6 + 400) <= local_12)))))) {
        if (iVar11 < *(int *)((int)(undefined4 *)local_e + 10)) {
          return puVar3;
        }
        if ((iVar11 <= *(int *)((int)(undefined4 *)local_e + 10)) &&
           (puVar3 <= *(undefined4 **)((undefined4 *)local_e + 2))) {
          return puVar3;
        }
      }
      *(undefined2 *)(iVar9 + 0x340) = 0;
      uVar12 = *(undefined2 *)(local_6 + 0x192);
      *(undefined2 *)(local_6 + 0x194) = *(undefined2 *)(local_6 + 400);
      *(undefined2 *)(local_6 + 0x196) = uVar12;
      *(undefined2 *)(local_6 + 400) = local_12;
      *(int *)(local_6 + 0x192) = local_10;
      while ((-1 < *(int *)(local_a + 6) &&
             ((0 < *(int *)(local_a + 6) || (1 < *(uint *)(local_a + 4)))))) {
        iVar11 = *(int *)(local_a + 4) * 4;
        uVar12 = (undefined2)((ulong)*(undefined4 *)(local_a + 0xc) >> 0x10);
        iVar9 = (int)*(undefined4 *)(local_a + 0xc);
        local_36 = (undefined4 *)
                   CONCAT22(*(undefined2 *)(iVar9 + iVar11 + -2),
                            (undefined4 *)*(undefined2 *)(iVar9 + iVar11 + -4));
        FUN_1010_4e4c(CONCAT22(uStack_8,local_a),*(int *)(local_a + 4) - 1,
                      *(int *)(local_a + 6) - (uint)(*(int *)(local_a + 4) == 0));
        puVar7 = (undefined2 *)((int)*local_36 + 0x6c);
        (*(code *)*puVar7)();
      }
      local_32._0_2_ = 0;
      local_32._2_2_ = 0;
      puVar16 = local_e;
      while( true ) {
        if (puVar16 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        if (puVar16 == local_1e) break;
        FUN_1010_4cc4(CONCAT22(uStack_8,local_a),(uint)local_32,local_32._2_2_,puVar16);
        bVar15 = 0xfffe < (uint)local_32;
        local_32._0_2_ = (uint)local_32 + 1;
        local_32._2_2_ = local_32._2_2_ + (uint)bVar15;
        uVar18 = *puVar16;
        puVar7 = (undefined2 *)((int)uVar18 + 0x6c);
        (*(code *)*puVar7)();
        puVar7 = (undefined2 *)((int)uVar18 + 0x40);
        puVar16 = (undefined4 *)(*(code *)*puVar7)();
      }
      goto LAB_1000_958c;
    }
    if (((*(int *)(local_6 + 0x192) <= local_10) &&
        ((*(int *)(local_6 + 0x192) < local_10 ||
         ((undefined4 *)*(uint *)(local_6 + 400) < local_12)))) &&
       (((undefined4 *)*(int *)(local_6 + 0x194) != local_12 ||
        (*(int *)(local_6 + 0x196) != local_10)))) goto LAB_1000_952d;
    puVar8 = puVar1;
    uVar14 = uVar2;
    if ((*(int *)(local_6 + 0x192) < local_10) ||
       ((*(int *)(local_6 + 0x192) <= local_10 &&
        ((undefined4 *)*(uint *)(local_6 + 400) <= local_12)))) goto LAB_1000_958c;
    *(undefined2 *)(iVar9 + 0x340) = 0;
    uVar12 = *(undefined2 *)(local_6 + 0x192);
    *(undefined2 *)(local_6 + 0x194) = *(undefined2 *)(local_6 + 400);
    *(undefined2 *)(local_6 + 0x196) = uVar12;
  }
  else {
    if ((((puVar8 != (undefined4 *)local_e) || (uVar14 != local_e._2_2_)) ||
        (puVar1 != (undefined4 *)local_e)) || (uVar2 != local_e._2_2_)) {
      if (((*(int *)((int)(undefined4 *)local_e + 10) < iVar11) ||
          ((*(int *)((int)(undefined4 *)local_e + 10) <= iVar11 &&
           (*(undefined4 **)((undefined4 *)local_e + 2) < puVar3)))) ||
         ((puVar8 == (undefined4 *)local_e &&
          ((uVar14 == local_e._2_2_ &&
           (((undefined4 *)*(int *)(local_6 + 400) != local_12 ||
            (*(int *)(local_6 + 0x192) != local_10)))))))) {
        *(undefined2 *)(local_6 + 400) = local_12;
        *(int *)(local_6 + 0x192) = local_10;
        uVar18 = *local_1e;
        puVar7 = (undefined2 *)((int)uVar18 + 0x6c);
        (*(code *)*puVar7)();
        if ((puVar8 == (undefined4 *)local_e) && (uVar14 == local_e._2_2_)) {
          return (undefined4 *)local_e;
        }
        puVar7 = (undefined2 *)((int)uVar18 + 0x44);
        puVar16 = (undefined4 *)(*(code *)*puVar7)();
        while( true ) {
          if (puVar16 == (undefined4 *)0x0) {
            return (undefined4 *)0x0;
          }
          FUN_1010_4cc4(CONCAT22(uStack_8,local_a),0,0,puVar16);
          puVar7 = (undefined2 *)((int)*puVar16 + 0x6c);
          puVar17 = puVar16;
          uVar18 = param_1;
          (*(code *)*puVar7)();
          if (puVar16 == local_e) break;
          puVar7 = (undefined2 *)((int)*puVar16 + 0x44);
          puVar16 = (undefined4 *)
                    (*(code *)*puVar7)((char *)s_Text_Files____txt__1058_1008 + 8,puVar16,puVar17,
                                       uVar18);
        }
        return (undefined4 *)local_e;
      }
      if ((((*(int *)((int)(undefined4 *)local_e + 10) < iVar5) ||
           ((*(int *)((int)(undefined4 *)local_e + 10) <= iVar5 &&
            (*(undefined4 **)((undefined4 *)local_e + 2) < puVar4)))) ||
          ((puVar1 == (undefined4 *)local_e &&
           (((uVar2 == local_e._2_2_ && (local_10 <= *(int *)(local_6 + 0x196))) &&
            ((local_10 < *(int *)(local_6 + 0x196) ||
             (local_12 < (undefined4 *)*(uint *)(local_6 + 0x194))))))))) &&
         ((iVar11 <= *(int *)((int)(undefined4 *)local_e + 10) &&
          ((iVar11 < *(int *)((int)(undefined4 *)local_e + 10) ||
           (puVar3 <= *(undefined4 **)((undefined4 *)local_e + 2))))))) {
        *(undefined2 *)(local_6 + 400) = local_12;
        *(int *)(local_6 + 0x192) = local_10;
        puVar8 = (undefined4 *)(*(int *)(local_a + 4) + -1);
        local_16 = puVar8;
        for (local_14 = *(int *)(local_a + 6) - (uint)(*(int *)(local_a + 4) == 0); -1 < local_14;
            local_14 = local_14 - (uint)bVar15) {
          uVar12 = (undefined2)((ulong)*(undefined4 *)(local_a + 0xc) >> 0x10);
          iVar9 = (int)*(undefined4 *)(local_a + 0xc);
          iVar11 = (int)local_16 * 4;
          puVar8 = (undefined4 *)local_e;
          if (((undefined4 *)*(int *)(iVar9 + iVar11) == (undefined4 *)local_e) &&
             (*(int *)(iVar9 + iVar11 + 2) == local_e._2_2_)) {
            puVar7 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar9 + iVar11) + 0x6c);
            (*(code *)*puVar7)();
            puVar8 = (undefined4 *)((int)local_16 + -1);
            local_36 = (undefined4 *)
                       CONCAT22(local_14 - (uint)(local_16 == (undefined4 *)0x0),puVar8);
            while (-1 < (long)local_36) {
              uVar12 = (undefined2)((ulong)*(undefined4 *)(local_a + 0xc) >> 0x10);
              iVar9 = (int)*(undefined4 *)(local_a + 0xc);
              local_32 = (undefined4 *)
                         CONCAT22(*(undefined2 *)(iVar9 + (int)(undefined4 *)local_36 * 4 + 2),
                                  (undefined4 *)
                                  *(undefined2 *)(iVar9 + (int)(undefined4 *)local_36 * 4));
              FUN_1010_4e4c(CONCAT22(uStack_8,local_a),(uint)(undefined4 *)local_36,local_36._2_2_);
              puVar7 = (undefined2 *)((int)*local_32 + 0x6c);
              puVar8 = (undefined4 *)(*(code *)*puVar7)();
              local_36 = (undefined4 *)
                         CONCAT22(local_36._2_2_ -
                                  (uint)((undefined4 *)local_36 == (undefined4 *)0x0),
                                  (undefined4 *)((int)(undefined4 *)local_36 + -1));
            }
          }
          bVar15 = local_16 == (undefined4 *)0x0;
          local_16 = (undefined4 *)((int)local_16 + -1);
        }
        return puVar8;
      }
      if (((puVar1 != (undefined4 *)local_e) || (uVar2 != local_e._2_2_)) ||
         ((local_10 <= *(int *)(local_6 + 0x196) &&
          ((local_10 < *(int *)(local_6 + 0x196) ||
           (local_12 <= (undefined4 *)*(uint *)(local_6 + 0x194))))))) {
        if (*(int *)((int)(undefined4 *)local_e + 10) < iVar5) {
          return puVar4;
        }
        if ((*(int *)((int)(undefined4 *)local_e + 10) <= iVar5) &&
           (*(undefined4 **)((undefined4 *)local_e + 2) <= puVar4)) {
          return puVar4;
        }
      }
      *(undefined2 *)(iVar9 + 0x340) = 1;
      uVar12 = *(undefined2 *)(local_6 + 0x196);
      *(undefined2 *)(local_6 + 400) = *(undefined2 *)(local_6 + 0x194);
      *(undefined2 *)(local_6 + 0x192) = uVar12;
      *(undefined2 *)(local_6 + 0x194) = local_12;
      *(int *)(local_6 + 0x196) = local_10;
      while ((-1 < *(int *)(local_a + 6) &&
             ((0 < *(int *)(local_a + 6) || (1 < *(uint *)(local_a + 4)))))) {
        puVar7 = (undefined2 *)*(undefined4 *)(local_a + 0xc);
        local_36 = (undefined4 *)CONCAT22(((undefined2 *)puVar7)[1],(undefined4 *)*puVar7);
        FUN_1010_4e4c(CONCAT22(uStack_8,local_a),0,0);
        puVar7 = (undefined2 *)((int)*local_36 + 0x6c);
        (*(code *)*puVar7)();
      }
      uVar18 = *local_22;
      puVar7 = (undefined2 *)((int)uVar18 + 0x6c);
      (*(code *)*puVar7)();
      if ((puVar1 == (undefined4 *)local_e) && (uVar2 == local_e._2_2_)) {
        return (undefined4 *)local_e;
      }
      puVar7 = (undefined2 *)((int)uVar18 + 0x40);
      puVar16 = (undefined4 *)(*(code *)*puVar7)();
      while( true ) {
        if (puVar16 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        FUN_1010_4bbe(CONCAT22(uStack_8,local_a),puVar16);
        puVar7 = (undefined2 *)((int)*puVar16 + 0x6c);
        puVar17 = puVar16;
        uVar18 = param_1;
        (*(code *)*puVar7)();
        if (puVar16 == local_e) break;
        puVar7 = (undefined2 *)((int)*puVar16 + 0x40);
        puVar16 = (undefined4 *)
                  (*(code *)*puVar7)((char *)s_Text_Files____txt__1058_1008 + 8,puVar16,puVar17,
                                     uVar18);
      }
      return (undefined4 *)local_e;
    }
    if (((*(int *)(local_6 + 0x196) < local_10) ||
        ((*(int *)(local_6 + 0x196) <= local_10 &&
         ((undefined4 *)*(uint *)(local_6 + 0x194) <= local_12)))) ||
       (((undefined4 *)*(int *)(local_6 + 400) == local_12 &&
        (*(int *)(local_6 + 0x192) == local_10)))) {
      puVar8 = puVar1;
      uVar14 = uVar2;
      if ((local_10 < *(int *)(local_6 + 0x196)) ||
         ((local_10 <= *(int *)(local_6 + 0x196) &&
          (local_12 <= (undefined4 *)*(uint *)(local_6 + 0x194))))) goto LAB_1000_958c;
      *(undefined2 *)(iVar9 + 0x340) = 1;
      uVar12 = *(undefined2 *)(local_6 + 0x196);
      *(undefined2 *)(local_6 + 400) = *(undefined2 *)(local_6 + 0x194);
      *(undefined2 *)(local_6 + 0x192) = uVar12;
LAB_1000_952d:
      *(undefined2 *)(local_6 + 0x194) = local_12;
      *(int *)(local_6 + 0x196) = local_10;
      puVar8 = puVar1;
      uVar14 = uVar2;
      goto LAB_1000_958c;
    }
  }
  *(undefined2 *)(local_6 + 400) = local_12;
  *(int *)(local_6 + 0x192) = local_10;
  puVar8 = puVar1;
  uVar14 = uVar2;
LAB_1000_958c:
  puVar7 = (undefined2 *)((int)*puVar8 + 0x6c);
  puVar8 = (undefined4 *)(*(code *)*puVar7)();
  return puVar8;
}


