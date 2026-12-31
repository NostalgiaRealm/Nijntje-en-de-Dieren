
/* ==== FUN_1000_b65c @ 1000:b65c ==== 
 * signature: undefined __stdcall16far FUN_1000_b65c(undefined4 * param_1, undefined4 * param_2, int param_3, int param_4, int param_5)
 * body: 1000:b65c-1000:b94e;1000:b965-1000:baf5
 */

void __stdcall16far
FUN_1000_b65c(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  bool bVar7;
  long lVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  int local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 100;
  FUN_1028_a44a((undefined4 *)param_1,param_1._2_2_,param_2,param_3);
  iVar3 = *(int *)((undefined4 *)param_1 + 7);
  uVar12 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x1e);
  FUN_1028_a086(param_1,&local_6,unaff_SS,&local_4,unaff_SS,1);
  uVar6 = DAT_1058_7488;
  uVar10 = *(uint *)((undefined4 *)param_1 + 9);
  iVar1 = *(int *)((int)(undefined4 *)param_1 + 0x26);
  switch(param_5) {
  case 0:
    if (*(int *)((int)(undefined4 *)param_1 + 0x26) == 0 && *(int *)((undefined4 *)param_1 + 9) == 0
       ) {
      return;
    }
    iVar4 = *(int *)((undefined4 *)param_1 + 0x18) * 5 +
            (*(int *)((undefined4 *)param_1 + 0x18) * 5 >> 0xf & 3U);
    uVar11 = iVar4 >> 2;
    iVar5 = uVar11 + *(uint *)((undefined4 *)param_1 + 9);
    iVar4 = (iVar4 >> 0xf) + *(int *)((int)(undefined4 *)param_1 + 0x26) +
            (uint)CARRY2(uVar11,*(uint *)((undefined4 *)param_1 + 9));
    if ((iVar4 < 1) && (iVar4 < 0)) {
      iVar4 = 0;
      iVar5 = 0;
    }
    *(int *)((undefined4 *)param_1 + 9) = iVar5;
    *(int *)((int)(undefined4 *)param_1 + 0x26) = iVar4;
    break;
  case 1:
    if ((*(int *)((undefined4 *)param_1 + 9) == *(int *)((undefined4 *)param_1 + 10)) &&
       (*(int *)((int)(undefined4 *)param_1 + 0x26) == *(int *)((int)(undefined4 *)param_1 + 0x2a)))
    {
      return;
    }
    iVar4 = *(int *)((undefined4 *)param_1 + 0x18) * 5 +
            (*(int *)((undefined4 *)param_1 + 0x18) * 5 >> 0xf & 3U);
    uVar2 = iVar4 >> 2;
    uVar11 = *(uint *)((undefined4 *)param_1 + 9) - uVar2;
    iVar4 = (*(int *)((int)(undefined4 *)param_1 + 0x26) - (iVar4 >> 0xf)) -
            (uint)(*(uint *)((undefined4 *)param_1 + 9) < uVar2);
    if ((*(int *)((int)(undefined4 *)param_1 + 0x2a) <= iVar4) &&
       ((*(int *)((int)(undefined4 *)param_1 + 0x2a) < iVar4 ||
        (*(uint *)((undefined4 *)param_1 + 10) < uVar11)))) {
      iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
      uVar11 = *(uint *)((undefined4 *)param_1 + 10);
    }
    *(uint *)((undefined4 *)param_1 + 9) = uVar11;
    *(int *)((int)(undefined4 *)param_1 + 0x26) = iVar4;
    goto LAB_1000_b805;
  case 2:
    if (*(int *)((int)(undefined4 *)param_1 + 0x26) == 0 && *(int *)((undefined4 *)param_1 + 9) == 0
       ) {
      return;
    }
    uVar11 = *(uint *)((undefined4 *)param_1 + 8);
    iVar4 = *(uint *)((undefined4 *)param_1 + 9) - uVar11;
    iVar5 = (*(int *)((int)(undefined4 *)param_1 + 0x26) - ((int)uVar11 >> 0xf)) -
            (uint)(*(uint *)((undefined4 *)param_1 + 9) < uVar11);
    if ((iVar5 < 1) && (iVar5 < 0)) {
      iVar5 = 0;
      iVar4 = 0;
    }
    *(int *)((undefined4 *)param_1 + 9) = iVar4;
    *(int *)((int)(undefined4 *)param_1 + 0x26) = iVar5;
    break;
  case 3:
    if ((*(int *)((undefined4 *)param_1 + 9) == *(int *)((undefined4 *)param_1 + 10)) &&
       (*(int *)((int)(undefined4 *)param_1 + 0x26) == *(int *)((int)(undefined4 *)param_1 + 0x2a)))
    {
      return;
    }
    uVar11 = *(uint *)((undefined4 *)param_1 + 8);
    uVar2 = uVar11 + *(uint *)((undefined4 *)param_1 + 9);
    iVar4 = ((int)uVar11 >> 0xf) + *(int *)((int)(undefined4 *)param_1 + 0x26) +
            (uint)CARRY2(uVar11,*(uint *)((undefined4 *)param_1 + 9));
    if ((*(int *)((int)(undefined4 *)param_1 + 0x2a) <= iVar4) &&
       ((*(int *)((int)(undefined4 *)param_1 + 0x2a) < iVar4 ||
        (*(uint *)((undefined4 *)param_1 + 10) < uVar2)))) {
      iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
      uVar2 = *(uint *)((undefined4 *)param_1 + 10);
    }
    *(uint *)((undefined4 *)param_1 + 9) = uVar2;
    *(int *)((int)(undefined4 *)param_1 + 0x26) = iVar4;
LAB_1000_b805:
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x326);
    uVar11 = *(uint *)((undefined4 *)param_1 + 0xc9);
LAB_1000_b80f:
    iVar5 = 1;
    goto LAB_1000_b74d;
  case 4:
  case 5:
    uVar2 = local_6 - local_4;
    uVar10 = uVar2;
    uVar11 = (int)uVar2 >> 0xf;
    lVar8 = FUN_1040_5224(param_4 - local_4,0,*(uint *)((undefined4 *)param_1 + 10),
                          *(int *)((int)(undefined4 *)param_1 + 0x2a));
    lVar8 = FUN_1040_518a((uint)lVar8,(uint)((ulong)lVar8 >> 0x10),uVar10,uVar11);
    if (((int)((ulong)lVar8 >> 0x10) == 0 || lVar8 < 0) && (lVar8 < 0)) {
      lVar8 = 0;
    }
    iVar3 = (int)((ulong)lVar8 >> 0x10);
    if ((*(int *)((int)(undefined4 *)param_1 + 0x2a) <= iVar3) &&
       ((*(int *)((int)(undefined4 *)param_1 + 0x2a) < iVar3 ||
        (*(uint *)((undefined4 *)param_1 + 10) < (uint)lVar8)))) {
      lVar8 = CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x2a),
                       *(undefined2 *)((undefined4 *)param_1 + 10));
    }
    DAT_1058_7488 = (int)((ulong)lVar8 >> 0x10);
    DAT_1058_7486 = (uint)lVar8;
    DAT_1058_1bb6 = 1;
    uVar12 = 1;
    uVar10 = *(uint *)((int)(undefined4 *)param_1 + 0x2a);
    uVar11 = *(uint *)((undefined4 *)param_1 + 10);
    lVar8 = FUN_1040_5224(uVar2,(int)uVar2 >> 0xf,DAT_1058_7486,DAT_1058_7488);
    uVar9 = FUN_1040_518a((uint)lVar8,(uint)((ulong)lVar8 >> 0x10),uVar11,uVar10);
    FUN_1028_9fac((undefined4 *)param_1,param_1._2_2_,1,(int)uVar9 + local_4,uVar12);
    return;
  case 6:
    if (*(int *)((int)(undefined4 *)param_1 + 0x26) == 0 && *(int *)((undefined4 *)param_1 + 9) == 0
       ) {
      return;
    }
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = 0;
    *(undefined2 *)((undefined4 *)param_1 + 9) = 0;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x326) = 0;
    *(undefined2 *)((undefined4 *)param_1 + 0xc9) = 0;
    goto switchD_1000_b94a_caseD_9;
  case 7:
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    if ((*(int *)((undefined4 *)param_1 + 9) == *(int *)((undefined4 *)param_1 + 10)) &&
       (*(int *)((int)(undefined4 *)param_1 + 0x26) == iVar4)) {
      return;
    }
    *(int *)((undefined4 *)param_1 + 9) = *(int *)((undefined4 *)param_1 + 10);
    *(int *)((int)(undefined4 *)param_1 + 0x26) = iVar4;
    uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x68) >> 0x10);
    iVar5 = (int)*(undefined4 *)(iVar3 + 0x68);
    iVar4 = *(int *)(iVar5 + 6);
    if ((iVar4 < 0) || ((iVar4 < 1 && (*(uint *)(iVar5 + 4) < 0x15)))) {
      iVar4 = 0;
      uVar11 = 0;
      iVar5 = 1;
    }
    else {
      uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x68) >> 0x10);
      iVar5 = (int)*(undefined4 *)(iVar3 + 0x68);
      iVar4 = *(int *)(iVar5 + 4);
      uVar11 = iVar4 - 1;
      iVar4 = *(int *)(iVar5 + 6) - (uint)(iVar4 == 0);
      iVar5 = 0;
    }
    goto LAB_1000_b74d;
  case 8:
  case 10:
    if (DAT_1058_1bb6 == 0) goto switchD_1000_b94a_caseD_9;
    *(uint *)((undefined4 *)param_1 + 9) = DAT_1058_7486;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = uVar6;
    DAT_1058_1bb6 = 0;
    iVar4 = 0;
    uVar11 = 0;
    goto LAB_1000_b80f;
  default:
    goto switchD_1000_b94a_caseD_9;
  }
  iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x326);
  uVar11 = *(uint *)((undefined4 *)param_1 + 0xc9);
  iVar5 = 0;
LAB_1000_b74d:
  uVar9 = FUN_1000_d49e(param_1,iVar5,uVar11,iVar4);
  *(int *)((undefined4 *)param_1 + 0xc9) = (int)uVar9;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x326) = (int)((ulong)uVar9 >> 0x10);
switchD_1000_b94a_caseD_9:
  uVar13 = 1;
  uVar11 = *(uint *)((int)(undefined4 *)param_1 + 0x2a);
  uVar2 = *(uint *)((undefined4 *)param_1 + 10);
  lVar8 = FUN_1040_5224(local_6 - local_4,local_6 - local_4 >> 0xf,
                        *(uint *)((undefined4 *)param_1 + 9),
                        *(int *)((int)(undefined4 *)param_1 + 0x26));
  uVar9 = FUN_1040_518a((uint)lVar8,(uint)((ulong)lVar8 >> 0x10),uVar2,uVar11);
  FUN_1028_9fac((undefined4 *)param_1,param_1._2_2_,1,(int)uVar9 + local_4,uVar13);
  uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x11a) >> 0x10);
  iVar4 = (int)*(undefined4 *)(iVar3 + 0x11a);
  iVar5 = *(int *)(iVar3 + 0x124) * 4;
  iVar3 = *(int *)(iVar4 + iVar5);
  uVar12 = *(undefined2 *)(iVar4 + iVar5 + 2);
  uVar6 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x26);
  *(undefined2 *)(iVar3 + 0xc) = *(undefined2 *)((undefined4 *)param_1 + 9);
  *(undefined2 *)(iVar3 + 0xe) = uVar6;
  uVar11 = (uint)(uVar10 < *(uint *)((undefined4 *)param_1 + 9));
  uVar2 = iVar1 - *(int *)((int)(undefined4 *)param_1 + 0x26);
  bVar7 = (int)(uVar2 - uVar11) < 0;
  if ((uVar2 == uVar11 || bVar7) &&
     ((bVar7 || (uVar10 - *(uint *)((undefined4 *)param_1 + 9) < 32000)))) {
    uVar11 = *(uint *)((undefined4 *)param_1 + 9);
    uVar2 = *(int *)((int)(undefined4 *)param_1 + 0x26) - iVar1;
    bVar7 = (int)(uVar2 - (uVar11 < uVar10)) < 0;
    if ((uVar2 == uVar11 < uVar10 || bVar7) && ((bVar7 || (uVar11 - uVar10 < 32000)))) {
      uVar13 = *(undefined2 *)((undefined4 *)param_1 + 5);
      SCROLLWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0,
                   -(uVar11 - uVar10),0);
    }
  }
  INVALIDATERECT();
  if (param_5 != 10) {
    UPDATEWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((undefined4 *)param_1 + 5),
                 uVar13);
  }
  return;
}


