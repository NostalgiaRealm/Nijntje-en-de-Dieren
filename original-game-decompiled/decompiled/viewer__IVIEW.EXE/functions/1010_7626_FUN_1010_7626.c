
/* ==== FUN_1010_7626 @ 1010:7626 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_7626(undefined4 param_1, int param_2, undefined2 param_3, undefined2 param_4, undefined4 param_5)
 * body: 1010:7626-1010:77aa
 */

undefined2 __stdcall16far
FUN_1010_7626(undefined4 param_1,int param_2,undefined2 param_3,undefined2 param_4,
             undefined4 param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  bool bVar16;
  ulong uVar17;
  uint local_6;
  int local_4;
  
  uVar14 = (undefined2)((ulong)param_1 >> 0x10);
  iVar12 = (int)param_1;
  if (*(int *)(iVar12 + 0x66) == 0 && *(int *)(iVar12 + 100) == 0) {
LAB_1010_7639:
    uVar14 = 1;
  }
  else {
    local_4 = 0;
    for (local_6 = 0;
        (local_4 <= *(int *)(iVar12 + 0x66) &&
        ((local_4 < *(int *)(iVar12 + 0x66) || (local_6 < *(uint *)(iVar12 + 100)))));
        local_6 = local_6 + 1) {
      uVar17 = FUN_1040_5224(local_6,local_4,0xe,0);
      iVar8 = (int)uVar17;
      uVar15 = (undefined2)((ulong)param_5 >> 0x10);
      iVar13 = (int)param_5;
      iVar7 = FUN_1040_4d4c(*(int *)(iVar8 + *(int *)(iVar12 + 0x68) + 2) - *(int *)(iVar13 + 0x26c)
                           );
      if (iVar7 < 4) {
        *(undefined2 *)(iVar8 + *(int *)(iVar12 + 0x68) + 8) = *(undefined2 *)(iVar13 + 0x270);
        uVar2 = *(uint *)(iVar12 + 0x5c);
        uVar3 = *(uint *)(iVar13 + 0x270);
        uVar4 = *(uint *)(iVar13 + 0x274);
        uVar9 = (uVar3 - uVar2) - uVar4;
        uVar5 = *(uint *)(iVar13 + 0x26c);
        uVar10 = uVar9 + *(uint *)(iVar13 + 0x26c);
        iVar7 = *(int *)(iVar13 + 0x26e);
        iVar11 = (int)DAT_1058_542e >> 0xf;
        bVar16 = uVar10 < DAT_1058_542e;
        iVar8 = iVar8 + *(int *)(iVar12 + 0x68);
        uVar6 = *(undefined2 *)(iVar12 + 0x6a);
        *(int *)(iVar8 + 2) = uVar10 - DAT_1058_542e;
        *(int *)(iVar8 + 4) =
             ((((((((int)uVar3 >> 0xf) - ((int)uVar2 >> 0xf)) - (uint)(uVar3 < uVar2)) -
                ((int)uVar4 >> 0xf)) - (uint)(uVar3 - uVar2 < uVar4)) + iVar7 +
              (uint)CARRY2(uVar9,uVar5)) - iVar11) - (uint)bVar16;
        if (*(int *)(iVar13 + 0x25a) == 0) {
          iVar7 = (param_2 - *(int *)(iVar13 + 0x26a)) / 2;
          uVar17 = uVar17 & 0xffff;
        }
        else {
          if (*(int *)(iVar13 + 0x25a) != 2) goto LAB_1010_7639;
          uVar17 = FUN_1040_5224(local_6,local_4,0xe,0);
          iVar7 = param_2 - *(int *)(iVar13 + 0x26a);
        }
        piVar1 = (int *)((int)uVar17 + *(int *)(iVar12 + 0x68));
        *piVar1 = *piVar1 + iVar7;
        goto LAB_1010_7639;
      }
      local_4 = local_4 + (uint)(0xfffe < local_6);
    }
    uVar14 = 0;
  }
  return uVar14;
}


