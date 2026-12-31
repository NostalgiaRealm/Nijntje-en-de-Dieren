
/* ==== FUN_1008_1b7c @ 1008:1b7c ==== 
 * signature: undefined __cdecl16far FUN_1008_1b7c(int param_1, undefined2 param_2, int param_3)
 * body: 1008:1b7c-1008:1d28
 */

void __cdecl16far FUN_1008_1b7c(int param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  int local_a;
  
  puVar8 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  puVar8 = (undefined2 *)(*(code *)*puVar8)();
  uVar6 = (undefined2)((ulong)puVar8 >> 0x10);
  puVar2 = (undefined2 *)puVar8;
  *(undefined2 *)(param_1 + 0x124) = puVar2;
  *(undefined2 *)(param_1 + 0x126) = uVar6;
  *puVar8 = 0xbb6;
  puVar2[1] = 0x1008;
  puVar2[4] = 0xbd4;
  puVar2[5] = 0x1008;
  puVar2[0x36] = 0;
  puVar2[0x35] = 0;
  if (param_3 == 0) {
    puVar8 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 4);
    uVar9 = (*(code *)*puVar8)();
    for (iVar7 = 0; iVar7 < 10; iVar7 = iVar7 + 1) {
      puVar2[iVar7 * 2 + 0xd] = iVar7 * 0x80 + (int)uVar9;
      puVar2[iVar7 * 2 + 0xe] = (int)((ulong)uVar9 >> 0x10);
    }
    puVar2[2] = 0xe94;
    puVar2[3] = 0x1008;
    puVar2[6] = 0xc3a;
    puVar2[7] = 0x1008;
    puVar2[9] = 0;
    puVar2[8] = 0;
  }
  else {
    local_a = 0;
    iVar7 = *(int *)(param_1 + 0x92);
    uVar1 = *(undefined2 *)(param_1 + 0x94);
    for (; local_a < *(int *)(param_1 + 0x18); local_a = local_a + 1) {
      iVar3 = *(int *)(iVar7 + 6);
      if (*(int *)(param_1 + 0x96) != 0) {
        iVar3 = iVar3 * 3;
      }
      iVar4 = FUN_1010_1e9e(*(uint *)(iVar7 + 0x10),0,*(uint *)(iVar7 + 6),
                            (int)*(uint *)(iVar7 + 6) >> 0xf);
      iVar5 = FUN_1010_1e9e(*(uint *)(iVar7 + 0xe),0,*(uint *)(iVar7 + 4),
                            (int)*(uint *)(iVar7 + 4) >> 0xf);
      puVar8 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x14);
      uVar9 = (*(code *)*puVar8)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,
                                 param_2,1,1,iVar5,iVar4,iVar3);
      puVar2[local_a * 2 + 0x21] = (int)uVar9;
      puVar2[local_a * 2 + 0x22] = (int)((ulong)uVar9 >> 0x10);
      iVar7 = iVar7 + 0x2e;
    }
    puVar2[2] = 0xe98;
    puVar2[3] = 0x1008;
    puVar2[6] = (undefined2 *)&DAT_1018_10a4;
    puVar2[7] = 0x1008;
    puVar2[8] = puVar2 + 0x21;
    puVar2[9] = uVar6;
  }
  return;
}


