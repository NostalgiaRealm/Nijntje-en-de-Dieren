
/* ==== FUN_1018_3c28 @ 1018:3c28 ==== 
 * signature: undefined __stdcall16far FUN_1018_3c28(undefined4 * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 1018:3c28-1018:3f6f
 */

void __stdcall16far FUN_1018_3c28(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char *pcVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int local_2a [16];
  int local_a;
  uint local_8;
  int local_6;
  int local_4;
  
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  iVar7 = (int)param_3;
  local_4 = (*(int *)(iVar7 + 0x23e) - *(int *)(iVar7 + 0x2c)) + *(int *)(iVar7 + 0x24a);
  uVar2 = *(int *)(iVar7 + 0x240) + *(int *)(iVar7 + 0x24c);
  local_8 = uVar2 - *(uint *)(iVar7 + 0x24);
  local_6 = (((int)uVar2 >> 0xf) - *(int *)(iVar7 + 0x26)) - (uint)(uVar2 < *(uint *)(iVar7 + 0x24))
  ;
  FUN_1018_0f0e(param_1,param_2,param_3);
  uVar2 = *(uint *)((int)(undefined4 *)param_1 + 0xe) + local_8;
  uVar6 = *(int *)((undefined4 *)param_1 + 4) + local_6 +
          (uint)CARRY2(*(uint *)((int)(undefined4 *)param_1 + 0xe),local_8);
  if (0 < (int)uVar6) {
    return;
  }
  if ((-1 < (int)uVar6) && (31999 < uVar2)) {
    return;
  }
  if (0x7fff < uVar6) {
    if ((int)uVar6 < -1) {
      return;
    }
    if (uVar2 < 0x8301) {
      return;
    }
  }
  iVar5 = *(int *)(iVar7 + 0x24) - *(int *)(iVar7 + 0x240);
  puVar1 = (undefined2 *)((int)*param_1 + 0x28);
  puVar13 = param_1;
  iVar3 = (*(code *)*puVar1)();
  if ((iVar3 != 0) && (*(int *)(iVar7 + 0x256) != 0)) {
    if (*(int *)(iVar7 + 0x254) == 0) {
      uVar2 = *(uint *)(iVar7 + 0x24);
      iVar3 = *(int *)(iVar7 + 0x26);
      if ((*(int *)((undefined4 *)param_1 + 4) <= iVar3) &&
         ((*(int *)((undefined4 *)param_1 + 4) < iVar3 ||
          (*(uint *)((int)(undefined4 *)param_1 + 0xe) < uVar2)))) {
        uVar6 = *(uint *)((int)(undefined4 *)param_1 + 0x56);
        iVar3 = ((((int)uVar6 >> 0xf) - iVar3) - (uint)(uVar6 < uVar2)) +
                *(int *)((undefined4 *)param_1 + 4) +
                (uint)CARRY2(uVar6 - uVar2,*(uint *)((int)(undefined4 *)param_1 + 0xe));
        uVar4 = *(int *)(iVar7 + 0x246) / 2 + *(int *)(iVar7 + 0x240);
        iVar7 = (int)uVar4 >> 0xf;
        if ((iVar3 < iVar7) ||
           ((iVar3 <= iVar7 &&
            ((uVar6 - uVar2) + *(uint *)((int)(undefined4 *)param_1 + 0xe) <= uVar4))))
        goto LAB_1018_3f54;
      }
    }
    GETTEXTMETRICS(unaff_CS,local_2a,unaff_SS);
    if ((*(int *)((undefined4 *)param_1 + 0x1e) == 0) &&
       (*(int *)((int)(undefined4 *)param_1 + 0x7a) < 2)) {
      local_a = 0;
      while( true ) {
        uVar8 = (undefined2)((ulong)*(undefined4 *)((int)(undefined4 *)param_1 + 0x7e) >> 0x10);
        iVar7 = (int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x7e);
        if (*(int *)(iVar7 + 4) <= local_a) break;
        uVar12 = *(undefined4 *)(iVar7 + 0xc);
        uVar8 = (undefined2)((ulong)uVar12 >> 0x10);
        iVar3 = (int)uVar12;
        iVar7 = *(int *)(iVar3 + local_a * 4);
        uVar8 = *(undefined2 *)(iVar3 + local_a * 4 + 2);
        if (*(int *)((undefined4 *)param_1 + 0x18) != 0 ||
            *(int *)((int)(undefined4 *)param_1 + 0x5e) != 0) {
          iVar3 = SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0,0x407);
          *(uint *)(iVar7 + 0x82) = (uint)(iVar3 == local_a);
        }
        if (*(int *)(iVar7 + 0x82) != 0) {
          if (*(int *)(iVar7 + 0x7e) == 0 && *(int *)(iVar7 + 0x7c) == 0) {
            if (*(int *)(iVar7 + 0x7a) == 0 && *(int *)(iVar7 + 0x78) == 0) break;
            uVar12 = CONCAT22(*(int *)((undefined4 *)param_1 + 3) + local_4 + 7,
                              *(int *)((int)(undefined4 *)param_1 + 0xe) + local_8);
            uVar11 = *(undefined2 *)(iVar7 + 0x7a);
            uVar10 = *(undefined2 *)(iVar7 + 0x78);
            pcVar9 = (char *)CONCAT22(*(undefined2 *)(iVar7 + 0x7a),
                                      (char *)*(undefined2 *)(iVar7 + 0x78));
          }
          else {
            uVar12 = CONCAT22(*(int *)((undefined4 *)param_1 + 3) + local_4 + 7,
                              *(int *)((int)(undefined4 *)param_1 + 0xe) + local_8);
            uVar11 = *(undefined2 *)(iVar7 + 0x7e);
            uVar10 = *(undefined2 *)(iVar7 + 0x7c);
            pcVar9 = (char *)CONCAT22(*(undefined2 *)(iVar7 + 0x7e),
                                      (char *)*(undefined2 *)(iVar7 + 0x7c));
          }
          uVar2 = FUN_1040_2cb8(pcVar9);
          puVar1 = (undefined2 *)((int)*param_2 + 100);
          (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,
                             uVar2,uVar10,uVar11,uVar12);
          break;
        }
        local_a = local_a + 1;
      }
    }
    else {
      local_a = 0;
      while( true ) {
        uVar8 = (undefined2)((ulong)*(undefined4 *)((int)(undefined4 *)param_1 + 0x7e) >> 0x10);
        iVar7 = (int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x7e);
        if (*(int *)(iVar7 + 4) <= local_a) break;
        iVar3 = (local_2a[0] + DAT_1058_542e) * (local_a + 1);
        if (iVar3 - *(int *)((int)(undefined4 *)param_1 + 0x56) == 0 ||
            iVar3 < *(int *)((int)(undefined4 *)param_1 + 0x56)) {
          uVar12 = *(undefined4 *)(iVar7 + 0xc);
          uVar8 = (undefined2)((ulong)uVar12 >> 0x10);
          iVar3 = (int)uVar12;
          iVar7 = *(int *)(iVar3 + local_a * 4);
          uVar8 = *(undefined2 *)(iVar3 + local_a * 4 + 2);
          if (*(int *)(iVar7 + 0x7e) == 0 && *(int *)(iVar7 + 0x7c) == 0) {
            if (*(int *)(iVar7 + 0x7a) == 0 && *(int *)(iVar7 + 0x78) == 0) goto LAB_1018_3dc7;
            uVar12 = CONCAT22(*(int *)((undefined4 *)param_1 + 3) + local_4 + 7,
                              (local_2a[0] + DAT_1058_542e) * local_a +
                              *(int *)((int)(undefined4 *)param_1 + 0xe) + local_8);
            uVar11 = *(undefined2 *)(iVar7 + 0x7a);
            uVar10 = *(undefined2 *)(iVar7 + 0x78);
            pcVar9 = (char *)CONCAT22(*(undefined2 *)(iVar7 + 0x7a),
                                      (char *)*(undefined2 *)(iVar7 + 0x78));
          }
          else {
            uVar12 = CONCAT22(*(int *)((undefined4 *)param_1 + 3) + local_4 + 7,
                              (local_2a[0] + DAT_1058_542e) * local_a +
                              *(int *)((int)(undefined4 *)param_1 + 0xe) + local_8);
            uVar11 = *(undefined2 *)(iVar7 + 0x7e);
            uVar10 = *(undefined2 *)(iVar7 + 0x7c);
            pcVar9 = (char *)CONCAT22(*(undefined2 *)(iVar7 + 0x7e),
                                      (char *)*(undefined2 *)(iVar7 + 0x7c));
          }
          uVar2 = FUN_1040_2cb8(pcVar9);
          puVar1 = (undefined2 *)((int)*param_2 + 100);
          (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,
                             uVar2,uVar10,uVar11,uVar12,puVar13,iVar5);
        }
LAB_1018_3dc7:
        local_a = local_a + 1;
      }
    }
  }
LAB_1018_3f54:
  FUN_1018_1b3c(param_1,(undefined4 *)param_2,param_2._2_2_,param_3);
  return;
}


