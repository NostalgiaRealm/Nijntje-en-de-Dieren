
/* ==== FUN_1010_068e @ 1010:068e ==== 
 * signature: undefined __cdecl16far FUN_1010_068e(undefined4 param_1, int * param_2)
 * body: 1010:068e-1010:0aa2
 */

void __cdecl16far FUN_1010_068e(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  bool bVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  uint local_a;
  int local_8;
  
  uVar2 = *(undefined4 *)((int)param_1 + 0x144);
  uVar8 = (undefined2)((ulong)uVar2 >> 0x10);
  iVar6 = (int)uVar2;
  iVar1 = *(int *)(iVar6 + 0x16);
  uVar8 = *(undefined2 *)(iVar6 + 0x18);
  local_1c = *param_2;
  local_18 = ((int *)param_2)[1];
  local_16 = ((int *)param_2)[2];
  local_12 = ((int *)param_2)[3];
  local_14 = ((int *)param_2)[4];
  local_1a = ((int *)param_2)[5];
  local_10 = local_1c;
  if (local_1c < local_18) {
    for (; iVar6 = local_16, local_10 <= local_18; local_10 = local_10 + 1) {
      for (; iVar6 <= local_12; iVar6 = iVar6 + 1) {
        piVar7 = (int *)(local_10 * 4 + iVar1);
        piVar3 = (int *)(*piVar7 + (iVar6 * 0x20 + local_14) * 2);
        for (iVar5 = local_14; iVar5 <= local_1a; iVar5 = iVar5 + 1) {
          if (*piVar3 != 0) {
            local_1c = local_10;
            *param_2 = local_10;
            goto LAB_1010_0751;
          }
          piVar3 = piVar3 + 1;
        }
      }
    }
  }
LAB_1010_0751:
  local_10 = local_18;
  if (local_1c < local_18) {
    for (; iVar6 = local_16, local_1c <= local_10; local_10 = local_10 + -1) {
      for (; iVar6 <= local_12; iVar6 = iVar6 + 1) {
        piVar7 = (int *)(local_10 * 4 + iVar1);
        piVar3 = (int *)(*piVar7 + (iVar6 * 0x20 + local_14) * 2);
        for (iVar5 = local_14; iVar5 <= local_1a; iVar5 = iVar5 + 1) {
          if (*piVar3 != 0) {
            local_18 = local_10;
            ((int *)param_2)[1] = local_10;
            goto LAB_1010_07d1;
          }
          piVar3 = piVar3 + 1;
        }
      }
    }
  }
LAB_1010_07d1:
  local_e = local_16;
  if (local_16 < local_12) {
    for (; iVar6 = local_1c, local_e <= local_12; local_e = local_e + 1) {
      for (; iVar6 <= local_18; iVar6 = iVar6 + 1) {
        piVar7 = (int *)(iVar6 * 4 + iVar1);
        piVar3 = (int *)((local_e * 0x20 + local_14) * 2 + *piVar7);
        for (iVar5 = local_14; iVar5 <= local_1a; iVar5 = iVar5 + 1) {
          if (*piVar3 != 0) {
            local_16 = local_e;
            ((int *)param_2)[2] = local_e;
            goto LAB_1010_084c;
          }
          piVar3 = piVar3 + 1;
        }
      }
    }
  }
LAB_1010_084c:
  local_e = local_12;
  if (local_16 < local_12) {
    for (; iVar6 = local_1c, local_16 <= local_e; local_e = local_e + -1) {
      for (; iVar6 <= local_18; iVar6 = iVar6 + 1) {
        piVar7 = (int *)(iVar6 * 4 + iVar1);
        piVar3 = (int *)((local_e * 0x20 + local_14) * 2 + *piVar7);
        for (iVar5 = local_14; iVar5 <= local_1a; iVar5 = iVar5 + 1) {
          if (*piVar3 != 0) {
            local_12 = local_e;
            ((int *)param_2)[3] = local_e;
            goto LAB_1010_08ca;
          }
          piVar3 = piVar3 + 1;
        }
      }
    }
  }
LAB_1010_08ca:
  local_c = local_14;
  if (local_14 < local_1a) {
    for (; iVar6 = local_1c, local_c <= local_1a; local_c = local_c + 1) {
      for (; iVar6 <= local_18; iVar6 = iVar6 + 1) {
        piVar7 = (int *)(iVar6 * 4 + iVar1);
        piVar3 = (int *)((local_16 * 0x20 + local_c) * 2 + *piVar7);
        for (iVar5 = local_16; iVar5 <= local_12; iVar5 = iVar5 + 1) {
          if (*piVar3 != 0) {
            local_14 = local_c;
            ((int *)param_2)[4] = local_c;
            goto LAB_1010_094a;
          }
          piVar3 = piVar3 + 0x20;
        }
      }
    }
  }
LAB_1010_094a:
  local_c = local_1a;
  if (local_14 < local_1a) {
    for (; iVar6 = local_1c, local_14 <= local_c; local_c = local_c + -1) {
      for (; iVar6 <= local_18; iVar6 = iVar6 + 1) {
        piVar7 = (int *)(iVar6 * 4 + iVar1);
        piVar3 = (int *)((local_16 * 0x20 + local_c) * 2 + *piVar7);
        for (iVar5 = local_16; iVar5 <= local_12; iVar5 = iVar5 + 1) {
          if (*piVar3 != 0) {
            local_1a = local_c;
            ((int *)param_2)[5] = local_c;
            goto LAB_1010_09c1;
          }
          piVar3 = piVar3 + 0x20;
        }
      }
    }
  }
LAB_1010_09c1:
  uVar4 = (local_1a - local_14) * 8;
  lVar10 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
  uVar4 = (local_18 - local_1c) * 0x10;
  lVar11 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
  uVar4 = (local_12 - local_16) * 0xc;
  lVar12 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
  lVar12 = lVar11 + lVar10 + lVar12;
  ((int *)param_2)[6] = (int)lVar12;
  ((int *)param_2)[7] = (int)((ulong)lVar12 >> 0x10);
  local_8 = 0;
  local_a = 0;
  for (local_10 = local_1c; iVar6 = local_16, local_10 <= local_18; local_10 = local_10 + 1) {
    for (; iVar6 <= local_12; iVar6 = iVar6 + 1) {
      piVar7 = (int *)(local_10 * 4 + iVar1);
      piVar3 = (int *)(*piVar7 + (iVar6 * 0x20 + local_14) * 2);
      for (iVar5 = local_14; iVar5 <= local_1a; iVar5 = iVar5 + 1) {
        if (*piVar3 != 0) {
          bVar9 = 0xfffe < local_a;
          local_a = local_a + 1;
          local_8 = local_8 + (uint)bVar9;
        }
        piVar3 = piVar3 + 1;
      }
    }
  }
  ((int *)param_2)[8] = local_a;
  ((int *)param_2)[9] = local_8;
  return;
}


