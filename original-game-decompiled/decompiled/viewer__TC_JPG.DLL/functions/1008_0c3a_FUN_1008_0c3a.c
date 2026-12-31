
/* ==== FUN_1008_0c3a @ 1008:0c3a ==== 
 * signature: undefined2 __cdecl16far FUN_1008_0c3a(undefined4 param_1, int param_2, undefined2 param_3)
 * body: 1008:0c3a-1008:0e93
 */

undefined2 __cdecl16far FUN_1008_0c3a(undefined4 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  code *pcVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  char *unaff_CS;
  undefined2 local_1c;
  int local_1a;
  int local_18;
  undefined2 uStack_16;
  uint local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined2 uStack_8;
  undefined2 local_4;
  
  local_18 = *(int *)((int)param_1 + 0x124);
  uStack_16 = *(undefined2 *)((int)param_1 + 0x126);
  uVar8 = *(int *)((int)param_1 + 0xf8) - 1;
  iVar1 = *(int *)((int)param_1 + 0xe0);
  local_1a = *(int *)(local_18 + 0x16);
  do {
    if (*(int *)(local_18 + 0x18) <= local_1a) {
      *(int *)((int)param_1 + 0x5a) = *(int *)((int)param_1 + 0x5a) + 1;
      *(int *)((int)param_1 + 0x56) = *(int *)((int)param_1 + 0x56) + 1;
      if (*(uint *)((int)param_1 + 0x56) < *(uint *)((int)param_1 + 0xe0)) {
        FUN_1008_0b50((int)param_1,param_1._2_2_);
        uVar7 = 3;
      }
      else {
        puVar3 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 300) + 0xc);
        (*(code *)*puVar3)(unaff_CS,param_1);
        uVar7 = 4;
      }
      return uVar7;
    }
    for (local_14 = *(uint *)(local_18 + 0x14); local_14 <= uVar8; local_14 = local_14 + 1) {
      unaff_CS = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
      FUN_1010_1f4a((undefined2 *)*(undefined2 *)(local_18 + 0x1a),*(undefined2 *)(local_18 + 0x1c),
                    *(int *)((int)param_1 + 0xfc) << 7);
      puVar3 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x134) + 4);
      iVar6 = (*(code *)*puVar3)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,
                                 local_18 + 0x1a,uStack_16);
      if (iVar6 == 0) {
        *(int *)(local_18 + 0x16) = local_1a;
        *(uint *)(local_18 + 0x14) = local_14;
        return 0;
      }
      local_10 = 0;
      for (iVar6 = 0; iVar6 < *(int *)((int)param_1 + 0xe6); iVar6 = iVar6 + 1) {
        uVar4 = *(undefined4 *)((int)param_1 + 0xe8 + iVar6 * 4);
        uVar7 = (undefined2)((ulong)uVar4 >> 0x10);
        iVar10 = (int)uVar4;
        _local_a = CONCAT22(uVar7,local_a);
        if (*(int *)(iVar10 + 0x18) == 0) {
          local_10 = local_10 + *(int *)(iVar10 + 0x1e);
        }
        else {
          iVar11 = *(int *)(iVar10 + 2) * 4 + *(int *)((int)param_1 + 0x138);
          pcVar2 = (code *)*(undefined2 *)(iVar11 + 4);
          local_1c = *(undefined2 *)(iVar11 + 6);
          if (local_14 < uVar8) {
            iVar11 = *(int *)(iVar10 + 0x1a);
          }
          else {
            iVar11 = *(int *)(iVar10 + 0x22);
          }
          piVar12 = (int *)(iVar6 * 4 + param_2);
          local_e = *(int *)(iVar10 + 0x12) * local_1a * 4 + *piVar12;
          local_c = piVar12[1];
          iVar5 = *(int *)(iVar10 + 0x20) * local_14;
          local_12 = 0;
          for (iVar9 = 0; iVar9 < *(int *)(iVar10 + 0x1c); iVar9 = iVar9 + 1) {
            if ((*(uint *)((int)param_1 + 0x56) < iVar1 - 1U) ||
               (local_1a + iVar9 < *(int *)(iVar10 + 0x24))) {
              _local_a = CONCAT22(uStack_8,iVar10);
              local_4 = 0;
              iVar14 = iVar5;
              local_12 = iVar9;
              for (iVar13 = 0; iVar9 = local_12, iVar10 = local_a, iVar13 < iVar11;
                  iVar13 = iVar13 + 1) {
                iVar10 = (local_10 + iVar13) * 4 + local_18;
                (*pcVar2)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,local_a,
                          uStack_8,*(undefined2 *)(iVar10 + 0x1a),*(undefined2 *)(iVar10 + 0x1c),
                          local_e,local_c,iVar14);
                iVar14 = iVar14 + *(int *)((int)_local_a + 0x12);
              }
            }
            local_10 = local_10 + *(int *)(iVar10 + 0x1a);
            local_e = local_e + *(int *)(iVar10 + 0x12) * 4;
            uVar7 = uStack_8;
          }
        }
      }
    }
    *(undefined2 *)(local_18 + 0x14) = 0;
    local_1a = local_1a + 1;
  } while( true );
}


