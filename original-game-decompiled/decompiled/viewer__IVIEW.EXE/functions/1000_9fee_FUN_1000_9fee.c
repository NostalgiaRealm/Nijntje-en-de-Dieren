
/* ==== FUN_1000_9fee @ 1000:9fee ==== 
 * signature: undefined __stdcall16far FUN_1000_9fee(undefined4 * param_1)
 * body: 1000:9fee-1000:a357
 */

/* WARNING: Removing unreachable block (ram,0x1000a154) */
/* WARNING: Removing unreachable block (ram,0x1000a224) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_9fee(undefined4 *param_1)

{
  undefined2 *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined2 uVar12;
  undefined2 local_12;
  uint local_c [4];
  undefined2 local_4;
  
  FUN_1028_b906();
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))
                      ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,DAT_1058_6802,
                       DAT_1058_6804);
  }
  local_12 = (undefined2)((ulong)uVar6 >> 0x10);
  local_c[3] = (uint)uVar6;
  local_4 = local_12;
  local_c[2] = 0;
  local_c[1] = 0;
  local_c[0] = 0;
  iVar4 = *(int *)((undefined4 *)param_1 + 7);
  uVar12 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x1e);
  if (*(int *)(iVar4 + 0x6a) == 0 && *(int *)(iVar4 + 0x68) == 0) goto LAB_1000_a348;
  uVar3 = GETDC();
  pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
  puVar7 = (undefined4 *)FUN_1038_3f74(uVar3);
  puVar1 = (undefined2 *)((int)*puVar7 + 0x30);
  lVar8 = (*(code *)*puVar1)();
  *(undefined2 *)((undefined4 *)param_1 + 0x95) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x25a) = 1;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x262) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0x98) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x25e) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0x97) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x336) = 0;
  lVar9 = FUN_1000_a3a4(param_1,(uint *)CONCAT22(unaff_SS,local_c),
                        (uint *)CONCAT22(unaff_SS,local_c + 2),1,
                        -*(int *)((int)(undefined4 *)param_1 + 0x24a) -
                        (*(int *)((int)(undefined4 *)param_1 + 0x23e) * 2 -
                        *(int *)((int)(undefined4 *)param_1 + 0x24e)),
                        CONCAT22(*(undefined2 *)(iVar4 + 0x6a),*(undefined2 *)(iVar4 + 0x68)),puVar7
                       );
  if (*(int *)((int)(undefined4 *)param_1 + 0x256) == 0) {
    lVar2 = lVar9 - ((*(int *)((undefined4 *)param_1 + 0x18) * 6 -
                     *(int *)((undefined4 *)param_1 + 0x93)) +
                    *(int *)((undefined4 *)param_1 + 0x94));
    if (lVar2 < 1) {
      lVar2 = 1;
    }
    *(int *)((undefined4 *)param_1 + 10) = (int)lVar2;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x2a) = (int)((ulong)lVar2 >> 0x10);
  }
  else {
    lVar2 = lVar9;
    if (((int)((ulong)lVar9 >> 0x10) == 0 || lVar9 < 0) && ((lVar9 < 0 || ((int)lVar9 == 0)))) {
      lVar2 = 1;
    }
    *(int *)((undefined4 *)param_1 + 10) = (int)lVar2;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x2a) = (int)((ulong)lVar2 >> 0x10);
  }
  iVar4 = (*(int *)((int)(undefined4 *)param_1 + 0x24a) -
          *(int *)((int)(undefined4 *)param_1 + 0x24e)) + local_c[2];
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  *(int *)((int)(undefined4 *)param_1 + 0x2e) = iVar4 + *(int *)((undefined4 *)param_1 + 0x18) * -3;
  if (*(int *)((int)(undefined4 *)param_1 + 0x256) == 0) {
    if (*(int *)((undefined4 *)param_1 + 0xcc) == 1) {
      SHOWSCROLLBAR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,1,3);
      uVar12 = 1;
      uVar3 = *(uint *)((int)(undefined4 *)param_1 + 0x2a);
      uVar11 = *(uint *)((undefined4 *)param_1 + 10);
      lVar9 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 9),
                            *(int *)((int)(undefined4 *)param_1 + 0x26),100,0);
      uVar6 = FUN_1040_518a((uint)lVar9,(uint)((ulong)lVar9 >> 0x10),uVar11,uVar3);
      FUN_1028_9fac((undefined4 *)param_1,param_1._2_2_,1,(int)uVar6,uVar12);
LAB_1000_a1dc:
      pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      FUN_1028_9fac((undefined4 *)param_1,param_1._2_2_,1,
                    (*(int *)((undefined4 *)param_1 + 0xb) * 100) /
                    *(int *)((int)(undefined4 *)param_1 + 0x2e),0);
    }
    else {
      if (*(int *)((undefined4 *)param_1 + 0xcc) != 2) {
        if (lVar9 < (*(int *)((undefined4 *)param_1 + 0x18) * 2 -
                    *(int *)((undefined4 *)param_1 + 0x93)) + *(int *)((undefined4 *)param_1 + 0x94)
           ) {
          *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = 0;
          *(undefined2 *)((undefined4 *)param_1 + 9) = 0;
          pcVar5 = (char *)s_Show_Status_Bar_1058_1326 + 2;
          SHOWSCROLLBAR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0,1);
        }
        else {
          SHOWSCROLLBAR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,1,1);
          uVar12 = 1;
          uVar3 = *(uint *)((int)(undefined4 *)param_1 + 0x2a);
          uVar11 = *(uint *)((undefined4 *)param_1 + 10);
          lVar9 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 9),
                                *(int *)((int)(undefined4 *)param_1 + 0x26),100,0);
          uVar6 = FUN_1040_518a((uint)lVar9,(uint)((ulong)lVar9 >> 0x10),uVar11,uVar3);
          pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          FUN_1028_9fac((undefined4 *)param_1,param_1._2_2_,1,(int)uVar6,uVar12);
        }
        if (*(int *)((int)(undefined4 *)param_1 + 0x24e) -
            *(int *)((int)(undefined4 *)param_1 + 0x24a) <= (int)local_c[2]) {
          SHOWSCROLLBAR(pcVar5,1,0);
          goto LAB_1000_a1dc;
        }
        *(undefined2 *)((undefined4 *)param_1 + 0xb) = 0;
      }
      pcVar5 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      SHOWSCROLLBAR();
    }
  }
  while (0 < *(int *)((int)(undefined4 *)param_1 + 0x27e)) {
    puVar10 = (undefined4 *)FUN_1000_c6c2(param_1);
    pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
    FUN_1038_4d1a((int)(undefined4 *)puVar10,(int)((ulong)puVar10 >> 0x10));
    if (puVar10 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar10 + 4);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,puVar10);
    }
  }
  if (0 < *(int *)((undefined4 *)param_1 + 0xb4)) {
    *(undefined2 *)((undefined4 *)param_1 + 0xb4) = 0;
  }
  if (0 < *(int *)((int)(undefined4 *)param_1 + 0x322)) {
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x322) = 0;
  }
  if (lVar8 != 0) {
    puVar1 = (undefined2 *)((int)*puVar7 + 0x30);
    (*(code *)*puVar1)(pcVar5,(undefined4 *)puVar7,(int)((ulong)puVar7 >> 0x10),lVar8);
  }
  RELEASEDC();
LAB_1000_a348:
  FUN_1028_b918();
  return;
}


