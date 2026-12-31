
/* ==== FUN_1008_9b3c @ 1008:9b3c ==== 
 * signature: undefined __cdecl16far FUN_1008_9b3c(undefined4 * param_1)
 * body: 1008:9b3c-1008:9df8
 */

void __cdecl16far FUN_1008_9b3c(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  char *unaff_CS;
  undefined2 *puVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  int local_c;
  
  puVar11 = (undefined2 *)(*(code *)*(undefined2 *)(undefined2 *)((undefined4 *)param_1)[1])();
  uVar9 = (undefined2)((ulong)puVar11 >> 0x10);
  puVar5 = (undefined2 *)puVar11;
  *(undefined2 **)((undefined4 *)param_1 + 0x4f) = puVar5;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x13e) = uVar9;
  *puVar11 = 0x9484;
  puVar5[1] = 0x1008;
  puVar5[2] = 0x94c4;
  puVar5[3] = 0x1008;
  puVar5[4] = 0;
  if (*(int *)((undefined4 *)param_1 + 0x36) != 0) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x15;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if ((*(int *)((undefined4 *)param_1 + 0xc) == 0) ||
     (*(int *)((int)(undefined4 *)param_1 + 0xde) < 2)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  local_c = *(int *)((int)(undefined4 *)param_1 + 0x92);
  uVar1 = *(undefined2 *)((undefined4 *)param_1 + 0x25);
  iVar10 = 0;
  do {
    if (*(int *)((undefined4 *)param_1 + 6) <= iVar10) {
      return;
    }
    iVar6 = (*(int *)(local_c + 4) * *(int *)(local_c + 0x12)) /
            *(int *)((int)(undefined4 *)param_1 + 0xde);
    iVar7 = (*(int *)(local_c + 6) * *(int *)(local_c + 0x12)) /
            *(int *)((int)(undefined4 *)param_1 + 0xde);
    iVar8 = *(int *)((int)(undefined4 *)param_1 + 0xda);
    iVar2 = *(int *)((undefined4 *)param_1 + 0x37);
    puVar5[iVar10 + 0x2f] = iVar7;
    bVar4 = true;
    if (*(int *)(local_c + 0x18) == 0) {
      puVar5[iVar10 * 2 + 0x19] = 0x9622;
      puVar5[iVar10 * 2 + 0x1a] = 0x1008;
LAB_1008_9c59:
      bVar4 = false;
    }
    else {
      if ((iVar8 == iVar6) && (iVar2 == iVar7)) {
        puVar5[iVar10 * 2 + 0x19] = 0x960c;
        puVar5[iVar10 * 2 + 0x1a] = 0x1008;
        goto LAB_1008_9c59;
      }
      if ((iVar8 == iVar6 * 2) && (iVar2 == iVar7)) {
        if ((bVar3) && (2 < *(uint *)(local_c + 0x14))) {
          puVar5[iVar10 * 2 + 0x19] = 0x988a;
          puVar5[iVar10 * 2 + 0x1a] = 0x1008;
        }
        else {
          puVar5[iVar10 * 2 + 0x19] = 0x9738;
          puVar5[iVar10 * 2 + 0x1a] = 0x1008;
        }
      }
      else if ((iVar8 == iVar6 * 2) && (iVar7 * 2 == iVar2)) {
        if ((bVar3) && (2 < *(uint *)(local_c + 0x14))) {
          puVar5[iVar10 * 2 + 0x19] = 0x999c;
          puVar5[iVar10 * 2 + 0x1a] = 0x1008;
          puVar5[4] = 1;
        }
        else {
          puVar5[iVar10 * 2 + 0x19] = 0x97c6;
          puVar5[iVar10 * 2 + 0x1a] = 0x1008;
        }
      }
      else if ((iVar8 % iVar6 == 0) && (iVar2 % iVar7 == 0)) {
        puVar5[iVar10 * 2 + 0x19] = 0x9634;
        puVar5[iVar10 * 2 + 0x1a] = 0x1008;
        *(undefined1 *)((int)puVar5 + iVar10 + 0x72) = (char)(iVar8 / iVar6);
        *(undefined1 *)((int)puVar5 + iVar10 + 0x7c) = (char)(iVar2 / iVar7);
      }
      else {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x23;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1);
      }
    }
    if (bVar4) {
      uVar13 = *(undefined2 *)((undefined4 *)param_1 + 0x37);
      unaff_CS = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
      iVar8 = FUN_1010_1e9e(*(uint *)((int)(undefined4 *)param_1 + 0x42),0,
                            *(uint *)((int)(undefined4 *)param_1 + 0xda),
                            (int)*(uint *)((int)(undefined4 *)param_1 + 0xda) >> 0xf);
      puVar11 = (undefined2 *)((int)((undefined4 *)param_1)[1] + 8);
      uVar12 = (*(code *)*puVar11)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,
                                   1,iVar8,uVar13);
      puVar5[iVar10 * 2 + 5] = (int)uVar12;
      puVar5[iVar10 * 2 + 6] = (int)((ulong)uVar12 >> 0x10);
    }
    iVar10 = iVar10 + 1;
    local_c = local_c + 0x2e;
  } while( true );
}


