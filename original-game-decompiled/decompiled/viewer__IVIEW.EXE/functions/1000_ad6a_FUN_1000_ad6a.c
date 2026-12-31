
/* ==== FUN_1000_ad6a @ 1000:ad6a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_ad6a(undefined4 * param_1, undefined4 * param_2)
 * body: 1000:ad6a-1000:b0c8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1000_ad6a(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined1 extraout_AH;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  long lVar11;
  undefined1 local_1c [4];
  undefined4 local_18;
  int local_14;
  int local_12;
  uint local_10;
  undefined4 local_e;
  int local_6;
  undefined2 local_4;
  
  local_6 = DAT_1058_6802;
  local_4 = DAT_1058_6804;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined4 *)param_2;
  puVar6 = (undefined4 *)param_1;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(int *)(puVar5 + 1) != 0) || (*(int *)(puVar5 + 1) == 0)) {
    uVar9 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar4 = (int)*param_2;
    bVar1 = FUN_1038_38d0(DAT_1058_6802,DAT_1058_6804,*(int *)(iVar4 + 0x28),
                          *(undefined2 *)(iVar4 + 0x2a));
    if (((CONCAT11(extraout_AH,bVar1) != 0) ||
        (iVar4 = FUN_1038_3afe(CONCAT22(local_4,local_6),*(undefined4 **)param_2,
                               *(undefined2 *)((int)puVar5 + 2)), iVar4 == 1)) &&
       ((uVar10 = *(undefined4 *)((int)*param_2 + 0x28), *(int *)((int)uVar10 + 10) != 0 ||
        (iVar4 = FUN_1030_1c82(CONCAT22(*(undefined2 *)((int)puVar5 + 2),*(undefined2 *)param_2)),
        iVar4 != 0)))) {
      uVar10 = *(undefined4 *)((int)*param_2 + 0x28);
      if (*(int *)((int)uVar10 + 10) != 0) {
        uVar10 = *(undefined4 *)((int)*param_2 + 0x28);
        local_e = (undefined4 *)FUN_1038_3f74(*(uint *)((int)uVar10 + 10));
        if (*(int *)(puVar5 + 1) == 0) {
          *(undefined2 *)((int)puVar6 + 0x256) = 1;
        }
        else {
          *(undefined2 *)((int)puVar6 + 0x256) = 2;
        }
        *(undefined2 *)((int)puVar6 + 0x252) = 1;
        *(undefined2 *)((int)puVar6 + 0x326) = 0;
        *(undefined2 *)(puVar6 + 0xc9) = 0;
        uVar9 = GETDEVICECAPS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0x58);
        *(undefined2 *)(puVar6 + 0x92) = uVar9;
        uVar9 = GETDEVICECAPS((char *)s_Show_Status_Bar_1058_1326 + 2,0x5a);
        *(undefined2 *)((int)puVar6 + 0x246) = uVar9;
        local_10 = GETDEVICECAPS((char *)s_Show_Status_Bar_1058_1326 + 2,4);
        local_12 = GETDEVICECAPS((char *)s_Show_Status_Bar_1058_1326 + 2,6);
        uVar2 = *(uint *)(puVar6 + 0x92);
        uVar3 = *(uint *)((int)(undefined4 *)local_e + 6);
        iVar4 = GETDEVICECAPS();
        uVar10 = FUN_1040_518a((uint)((long)iVar4 * (long)*(int *)(puVar6 + 0x91)),
                               (uint)((ulong)((long)iVar4 * (long)*(int *)(puVar6 + 0x91)) >> 0x10),
                               uVar3,uVar2);
        local_14 = (int)uVar10;
        FUN_1040_4b04((undefined2 *)0x10500000,(int *)CONCAT22(uVar8,(int *)((int)puVar6 + 0x24a)),8
                     );
        *(int *)((int)puVar6 + 0x24a) = *(int *)(puVar6 + 0x91) / 2;
        *(int *)(puVar6 + 0x93) = *(int *)((int)puVar6 + 0x242) / 2;
        *(int *)((int)puVar6 + 0x24e) = -(*(int *)(puVar6 + 0x91) / 2 - local_14);
        uVar10 = FUN_1040_518a((uint)((long)local_14 * (long)local_12),
                               (uint)((ulong)((long)local_14 * (long)local_12) >> 0x10),local_10,
                               (int)local_10 >> 0xf);
        *(int *)(puVar6 + 0x94) = (int)uVar10 - *(int *)((int)puVar6 + 0x242) / 2;
        DAT_1058_747e = *(undefined2 *)(puVar6 + 9);
        DAT_1058_7480 = *(undefined2 *)((int)puVar6 + 0x26);
        DAT_1058_7482 = *(undefined2 *)(puVar6 + 0xb);
        *(undefined2 *)((int)puVar6 + 0x26) = 0;
        *(undefined2 *)(puVar6 + 9) = 0;
        *(undefined2 *)(puVar6 + 0xb) = 0;
        iVar4 = (int)*local_e;
        (*(code *)*(undefined2 *)(iVar4 + 0x3c))();
        (*(code *)*(undefined2 *)(iVar4 + 0x50))
                  ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,(undefined4 *)local_e,
                   local_e._2_2_,*(undefined2 *)((int)puVar6 + 0x242),*(undefined2 *)(puVar6 + 0x91)
                   ,local_1c);
        (*(code *)*(undefined2 *)(iVar4 + 0x48))
                  ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,(undefined4 *)local_e,
                   local_e._2_2_,*(undefined2 *)((int)puVar6 + 0x246),*(undefined2 *)(puVar6 + 0x92)
                   ,local_1c);
        FUN_1000_9fee(param_1);
        uVar2 = *(int *)(puVar6 + 0x94) - *(int *)(puVar6 + 0x93);
        local_18 = FUN_1040_518a(*(uint *)(puVar6 + 10),*(uint *)((int)puVar6 + 0x2a),uVar2,
                                 (int)uVar2 >> 0xf);
        uVar3 = (uint)local_18;
        lVar11 = FUN_1040_5224(uVar3,(int)((ulong)local_18 >> 0x10),uVar2,(int)uVar2 >> 0xf);
        if (((int)lVar11 != *(int *)(puVar6 + 10)) ||
           ((int)((ulong)lVar11 >> 0x10) != *(int *)((int)puVar6 + 0x2a))) {
          uVar3 = (int)local_18 + 1;
        }
        uVar10 = *(undefined4 *)((int)*param_2 + 0x28);
        *(uint *)((int)uVar10 + 0x16) = uVar3;
      }
      uVar10 = *(undefined4 *)((int)*param_2 + 0x28);
      uVar9 = (undefined2)((ulong)uVar10 >> 0x10);
      iVar4 = (int)uVar10;
      *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(iVar4 + 0x14);
      uVar10 = *(undefined4 *)((int)*param_2 + 0x28);
      uVar9 = (undefined2)((ulong)uVar10 >> 0x10);
      iVar4 = (int)uVar10;
      *(undefined2 *)(iVar4 + 0x12) = *(undefined2 *)(iVar4 + 0x16);
      goto LAB_1000_b033;
    }
LAB_1000_adbe:
    uVar7 = 0;
  }
  else {
LAB_1000_b033:
    if (*(int *)(puVar5 + 1) == 0) {
      iVar4 = FUN_1038_3afe(CONCAT22(local_4,local_6),*(undefined4 **)param_2,
                            *(undefined2 *)((int)puVar5 + 2));
      if (iVar4 != 1) {
        *(undefined2 *)((int)puVar6 + 0x256) = 0;
        uVar7 = DAT_1058_7480;
        *(undefined2 *)(puVar6 + 9) = DAT_1058_747e;
        *(undefined2 *)((int)puVar6 + 0x26) = uVar7;
        *(undefined2 *)(puVar6 + 0xb) = DAT_1058_7482;
        FUN_1040_4b04((undefined2 *)CONCAT22(uVar8,(undefined2 *)((int)puVar6 + 0x24a)),
                      (undefined2 *)0x10500000,8);
        INVALIDATERECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,1,0,0,
                       *(undefined2 *)(puVar6 + 5));
        goto LAB_1000_adbe;
      }
    }
    *(undefined2 *)((int)puVar5 + 10) = *(undefined2 *)((int)_DAT_1058_6802 + 0x92);
    FUN_1028_b410((int *)(puVar5 + 3),uVar7,0xf044);
    uVar7 = 1;
  }
  return uVar7;
}


