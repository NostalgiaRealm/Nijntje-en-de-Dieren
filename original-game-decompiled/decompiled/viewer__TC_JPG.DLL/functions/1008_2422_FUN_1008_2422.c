
/* ==== FUN_1008_2422 @ 1008:2422 ==== 
 * signature: undefined __cdecl16far FUN_1008_2422(undefined4 * param_1, undefined2 param_2)
 * body: 1008:2422-1008:26d3
 */

void __cdecl16far FUN_1008_2422(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  undefined2 unaff_CS;
  int local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  int local_16;
  int local_10;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x4e);
  uVar2 = *(undefined2 *)((int)param_1 + 0x13a);
  local_18 = 0;
  local_1a = 0;
  local_16 = 0;
  local_1c = 0;
  local_10 = *(int *)((int)param_1 + 0x92);
  uVar3 = *(undefined2 *)(param_1 + 0x25);
  do {
    if (*(int *)(param_1 + 6) <= local_1c) {
      return;
    }
    iVar4 = *(int *)(local_10 + 0x12);
    if (iVar4 == 1) {
      local_1a = 0xcf12;
LAB_1008_24ba:
      local_18 = 0x1008;
      local_16 = 0;
    }
    else {
      if (iVar4 == 2) {
        local_1a = 0xcc68;
        goto LAB_1008_24ba;
      }
      if (iVar4 == 4) {
        local_1a = 0xc67e;
        goto LAB_1008_24ba;
      }
      if (iVar4 == 8) {
        iVar4 = *(int *)((int)param_1 + 0x2e);
        if (iVar4 == 0) {
          local_1a = 0xbe16;
          goto LAB_1008_24ba;
        }
        if (iVar4 == 1) {
          local_1a = 0xb8f6;
          local_18 = 0x1008;
          local_16 = 1;
        }
        else {
          if (iVar4 != 2) {
            *(undefined2 *)((int)*param_1 + 0x14) = 0x2d;
            goto LAB_1008_249e;
          }
          local_1a = 0xb216;
          local_18 = 0x1008;
          local_16 = 2;
        }
      }
      else {
        *(undefined2 *)((int)*param_1 + 0x14) = 6;
        *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)(local_10 + 0x12);
LAB_1008_249e:
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1,param_2);
      }
    }
    *(undefined2 *)(iVar1 + local_1c * 4 + 4) = local_1a;
    *(undefined2 *)(iVar1 + local_1c * 4 + 6) = local_18;
    if ((*(int *)(local_10 + 0x18) != 0) && (*(int *)(iVar1 + 0x2c + local_1c * 2) != local_16)) {
      iVar4 = *(int *)(local_10 + 0x26);
      iVar5 = *(int *)(local_10 + 0x28);
      if (iVar5 != 0 || iVar4 != 0) {
        *(int *)(iVar1 + local_1c * 2 + 0x2c) = local_16;
        if (local_16 == 0) {
          iVar6 = *(int *)(local_10 + 0x2a);
          uVar7 = *(undefined2 *)(local_10 + 0x2c);
          for (iVar10 = 0; iVar10 < 0x40; iVar10 = iVar10 + 1) {
            *(undefined2 *)(iVar6 + iVar10 * 2) =
                 *(undefined2 *)(*(int *)(iVar10 * 2 + 0x43a) * 2 + iVar4);
          }
        }
        else if (local_16 == 1) {
          iVar6 = *(int *)(local_10 + 0x2a);
          uVar7 = *(undefined2 *)(local_10 + 0x2c);
          for (iVar10 = 0; iVar10 < 0x40; iVar10 = iVar10 + 1) {
            iVar8 = iVar10 * 2;
            FUN_1000_0764(*(uint *)(*(int *)(iVar8 + 0x43a) * 2 + iVar4),0,*(uint *)(iVar8 + 0x10),
                          (int)*(uint *)(iVar8 + 0x10) >> 0xf);
            unaff_CS = 0x1000;
            uVar9 = FUN_1000_0842();
            *(undefined2 *)(iVar8 + iVar6) = uVar9;
          }
        }
        else if (local_16 == 2) {
          iVar6 = *(int *)(local_10 + 0x2a);
          uVar7 = *(undefined2 *)(local_10 + 0x2c);
          local_8 = 0;
          for (local_4 = 0; local_4 < 8; local_4 = local_4 + 1) {
            for (iVar10 = 0; iVar10 < 8; iVar10 = iVar10 + 1) {
              *(float *)(local_8 * 4 + iVar6) =
                   (float)*(uint *)(*(int *)(local_8 * 2 + 0x43a) * 2 + iVar4) *
                   (float)*(double *)(local_4 * 8 + 0x90) * (float)*(double *)(iVar10 * 8 + 0x90);
              local_8 = local_8 + 1;
            }
          }
        }
        else {
          *(undefined2 *)((int)*param_1 + 0x14) = 0x2d;
          (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1,param_2);
        }
      }
    }
    local_1c = local_1c + 1;
    local_10 = local_10 + 0x2e;
  } while( true );
}


