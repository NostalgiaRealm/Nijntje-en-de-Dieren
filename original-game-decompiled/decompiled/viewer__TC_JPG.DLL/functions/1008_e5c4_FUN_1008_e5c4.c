
/* ==== FUN_1008_e5c4 @ 1008:e5c4 ==== 
 * signature: undefined __cdecl16far FUN_1008_e5c4(undefined4 * param_1)
 * body: 1008:e5c4-1008:e74d
 */

void __cdecl16far FUN_1008_e5c4(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  undefined4 uVar14;
  uint local_c;
  
  iVar1 = *(int *)((undefined4 *)param_1 + 0x51);
  uVar2 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x146);
  uVar6 = FUN_1008_e43c(param_1,iVar1 + 0x1c,uVar2);
  if (*(int *)((int)(undefined4 *)param_1 + 0x46) == 3) {
    uVar13 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar10 = (int)*param_1;
    *(uint *)(iVar10 + 0x16) = uVar6;
    *(undefined2 *)(iVar10 + 0x18) = *(undefined2 *)(iVar1 + 0x1c);
    *(undefined2 *)(iVar10 + 0x1a) = *(undefined2 *)(iVar1 + 0x1e);
    *(undefined2 *)(iVar10 + 0x1c) = *(undefined2 *)(iVar1 + 0x20);
    *(undefined2 *)((int)*param_1 + 0x14) = 0x5b;
  }
  else {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x5c;
    *(uint *)((int)*param_1 + 0x16) = uVar6;
  }
  puVar4 = (undefined2 *)((int)*param_1 + 4);
  (*(code *)*puVar4)(0x1008,param_1,1);
  puVar4 = (undefined2 *)((int)((undefined4 *)param_1)[1] + 8);
  uVar14 = (*(code *)*puVar4)(0x1008,param_1,1,uVar6,
                              *(undefined2 *)((int)(undefined4 *)param_1 + 0x46));
  uVar13 = (undefined2)((ulong)uVar14 >> 0x10);
  local_c = uVar6;
  for (iVar10 = 0; iVar10 < *(int *)((int)(undefined4 *)param_1 + 0x46); iVar10 = iVar10 + 1) {
    iVar3 = *(int *)(iVar1 + 0x1c + iVar10 * 2);
    uVar7 = (int)local_c / iVar3;
    for (iVar12 = 0; iVar12 < iVar3; iVar12 = iVar12 + 1) {
      uVar8 = FUN_1008_e56c();
      for (iVar9 = uVar7 * iVar12; iVar9 < (int)uVar6; iVar9 = iVar9 + local_c) {
        for (iVar11 = 0; iVar11 < (int)uVar7; iVar11 = iVar11 + 1) {
          uVar5 = *(undefined4 *)(iVar10 * 4 + (int)uVar14);
          *(undefined1 *)(iVar11 + (int)uVar5 + iVar9) = (char)uVar8;
        }
      }
    }
    local_c = uVar7;
  }
  *(int *)(iVar1 + 0x10) = (int)uVar14;
  *(undefined2 *)(iVar1 + 0x12) = uVar13;
  *(uint *)(iVar1 + 0x14) = uVar6;
  return;
}


