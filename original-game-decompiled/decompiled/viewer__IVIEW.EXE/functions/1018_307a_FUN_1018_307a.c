
/* ==== FUN_1018_307a @ 1018:307a ==== 
 * signature: undefined __stdcall16far FUN_1018_307a(undefined4 * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 1018:307a-1018:34cb
 */

void __stdcall16far FUN_1018_307a(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  undefined4 uVar13;
  char *pcVar14;
  long lVar15;
  undefined2 uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint local_48;
  int local_46;
  uint local_42;
  int local_40;
  char *local_18;
  char *local_14;
  int local_10 [2];
  int local_c;
  uint local_8;
  int local_6;
  int local_4;
  
  uVar12 = (undefined2)((ulong)param_3 >> 0x10);
  iVar11 = (int)param_3;
  local_4 = (*(int *)(iVar11 + 0x23e) - *(int *)(iVar11 + 0x2c)) + *(int *)(iVar11 + 0x24a);
  uVar3 = *(int *)(iVar11 + 0x240) + *(int *)(iVar11 + 0x24c);
  local_8 = uVar3 - *(uint *)(iVar11 + 0x24);
  local_6 = (((int)uVar3 >> 0xf) - *(int *)(iVar11 + 0x26)) -
            (uint)(uVar3 < *(uint *)(iVar11 + 0x24));
  FUN_1018_0f0e(param_1,param_2,param_3);
  uVar3 = *(uint *)((int)(undefined4 *)param_1 + 0xe) + local_8;
  uVar9 = *(int *)((undefined4 *)param_1 + 4) + local_6 +
          (uint)CARRY2(*(uint *)((int)(undefined4 *)param_1 + 0xe),local_8);
  if (0 < (int)uVar9) {
    return;
  }
  if ((-1 < (int)uVar9) && (31999 < uVar3)) {
    return;
  }
  if (0x7fff < uVar9) {
    if ((int)uVar9 < -1) {
      return;
    }
    if (uVar3 < 0x8301) {
      return;
    }
  }
  uVar19 = CONCAT22(uVar12,iVar11 + 0x24a);
  uVar3 = *(uint *)(iVar11 + 0x240);
  iVar8 = *(uint *)(iVar11 + 0x24) - uVar3;
  uVar18 = CONCAT22(*(int *)(iVar11 + 0x2c) - *(int *)(iVar11 + 0x23e),
                    (*(int *)(iVar11 + 0x26) - ((int)uVar3 >> 0xf)) -
                    (uint)(*(uint *)(iVar11 + 0x24) < uVar3));
  puVar1 = (undefined2 *)((int)*param_1 + 0x28);
  uVar13 = param_3;
  puVar17 = param_1;
  iVar4 = (*(code *)*puVar1)();
  if ((iVar4 == 0) || (*(int *)(iVar11 + 0x256) == 0)) goto LAB_1018_34b0;
  if (*(int *)(iVar11 + 0x254) == 0) {
    uVar3 = *(uint *)(iVar11 + 0x24);
    iVar4 = *(int *)(iVar11 + 0x26);
    if ((*(int *)((undefined4 *)param_1 + 4) <= iVar4) &&
       ((*(int *)((undefined4 *)param_1 + 4) < iVar4 ||
        (*(uint *)((int)(undefined4 *)param_1 + 0xe) < uVar3)))) {
      uVar9 = *(uint *)((int)(undefined4 *)param_1 + 0x56);
      iVar4 = ((((int)uVar9 >> 0xf) - iVar4) - (uint)(uVar9 < uVar3)) +
              *(int *)((undefined4 *)param_1 + 4) +
              (uint)CARRY2(uVar9 - uVar3,*(uint *)((int)(undefined4 *)param_1 + 0xe));
      uVar5 = *(int *)(iVar11 + 0x246) / 2 + *(int *)(iVar11 + 0x240);
      iVar10 = (int)uVar5 >> 0xf;
      if ((iVar4 < iVar10) ||
         ((iVar4 <= iVar10 &&
          ((uVar9 - uVar3) + *(uint *)((int)(undefined4 *)param_1 + 0xe) <= uVar5))))
      goto LAB_1018_34b0;
    }
  }
  if (*(int *)((undefined4 *)param_1 + 0x18) == 0 &&
      *(int *)((int)(undefined4 *)param_1 + 0x5e) == 0) {
    puVar1 = (undefined2 *)((int)*param_2 + 0x30);
    lVar15 = (*(code *)*puVar1)();
    GETTEXTMETRICS();
    FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x82),
                                   *(char **)((undefined4 *)param_1 + 0x20)));
    pcVar7 = *(char **)((undefined4 *)param_1 + 0x20);
    local_48 = *(uint *)((int)(undefined4 *)param_1 + 0x82);
    while( true ) {
      local_42 = local_48;
      pcVar6 = FUN_1040_4988((char *)CONCAT22(local_48,pcVar7),(char *)0x105835c4);
      uVar3 = local_42 | (uint)pcVar6;
      if ((uVar3 == 0) &&
         (pcVar6 = FUN_1040_4988((char *)CONCAT22(local_48,pcVar7),(char *)0x105835c6),
         local_42 = uVar3, uVar3 == 0 && pcVar6 == (char *)0x0)) break;
      if (pcVar7 < pcVar6) {
        puVar1 = (undefined2 *)((int)*param_2 + 100);
        (*(code *)*puVar1)();
      }
      pcVar7 = pcVar6 + 1;
      local_48 = local_42;
    }
    uVar13 = *param_2;
    puVar1 = (undefined2 *)((int)uVar13 + 100);
    (*(code *)*puVar1)();
    if (lVar15 != 0) {
      puVar1 = (undefined2 *)((int)uVar13 + 0x30);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,lVar15);
    }
    goto LAB_1018_34b0;
  }
  FUN_1028_86b0(local_10,unaff_SS);
  iVar4 = GETWINDOWTEXTLENGTH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                              *(undefined2 *)
                               ((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x5e) + 0x14),
                              puVar17,iVar8,uVar18,uVar19,uVar13);
  uVar16 = *(undefined2 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x5e) + 0x14);
  uVar13 = FUN_1028_8b54(local_10,unaff_SS,iVar4);
  GETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,iVar4 + 1,uVar13,uVar16);
  if (0 < local_c) {
    puVar1 = (undefined2 *)((int)*param_2 + 0x30);
    lVar15 = (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_2,iVar11 + 0x36,uVar12
                               );
    GETTEXTMETRICS();
    pcVar14 = (char *)FUN_1028_8aaa(local_10,unaff_SS,local_c);
    local_46 = 0;
    pcVar2 = pcVar14;
    do {
      uVar3 = (uint)((ulong)pcVar2 >> 0x10);
      local_42 = uVar3;
      pcVar7 = FUN_1040_4988(pcVar2,(char *)0x105835c0);
      uVar9 = local_42 | (uint)pcVar7;
      local_14 = (char *)pcVar2;
      if (uVar9 == 0) {
        pcVar7 = FUN_1040_4988(pcVar2,(char *)0x105835c2);
        local_18 = (char *)pcVar14;
        local_42 = uVar9;
        if (uVar9 == 0 && pcVar7 == (char *)0x0) goto LAB_1018_32d6;
      }
      if (local_14 < pcVar7) {
        iVar11 = -((int)local_14 - (int)pcVar7);
        if (-*(int *)((int)(undefined4 *)param_1 + 0x7a) != (int)local_14 - (int)pcVar7 &&
            *(int *)((int)(undefined4 *)param_1 + 0x7a) <= iVar11) {
          iVar11 = *(int *)((int)(undefined4 *)param_1 + 0x7a);
        }
        puVar1 = (undefined2 *)((int)*param_2 + 100);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,iVar11
                           ,local_14,uVar3,
                           (local_40 + DAT_1058_542e) * local_46 +
                           *(int *)((int)(undefined4 *)param_1 + 0xe) + local_8 + 7);
        local_46 = local_46 + 1;
      }
      pcVar2 = (char *)CONCAT22(local_42,pcVar7 + 1);
    } while( true );
  }
LAB_1018_3349:
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_10));
LAB_1018_34b0:
  FUN_1018_1b3c(param_1,(undefined4 *)param_2,param_2._2_2_,param_3);
  return;
LAB_1018_32d6:
  local_18 = local_18 + (local_c - (int)local_14);
  if (*(int *)((int)(undefined4 *)param_1 + 0x7a) < (int)local_18) {
    local_18 = (char *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x7a);
  }
  uVar13 = *param_2;
  puVar1 = (undefined2 *)((int)uVar13 + 100);
  (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,local_18,
                     pcVar2,(local_40 + DAT_1058_542e) * local_46 +
                            *(int *)((int)(undefined4 *)param_1 + 0xe) + local_8 + 7,
                     *(int *)((undefined4 *)param_1 + 3) + local_4 + 7);
  if (lVar15 != 0) {
    puVar1 = (undefined2 *)((int)uVar13 + 0x30);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,lVar15);
  }
  FUN_1028_8b20((undefined4 *)CONCAT22(unaff_SS,local_10),0xffff);
  goto LAB_1018_3349;
}


