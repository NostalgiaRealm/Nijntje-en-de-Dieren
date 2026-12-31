
/* ==== FUN_1008_10a4 @ 1008:10a4 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_10a4(undefined4 param_1, undefined4 param_2)
 * body: 1008:10a4-1008:1267
 */

undefined2 __cdecl16far FUN_1008_10a4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  int local_20;
  undefined2 local_18;
  int local_16;
  uint local_14;
  int local_12;
  undefined2 local_10;
  int local_e;
  undefined2 local_c;
  undefined2 local_8;
  uint local_6;
  int local_4;
  
  iVar1 = *(int *)((int)param_1 + 0xe0);
  while ((*(int *)((int)param_1 + 0x54) < *(int *)((int)param_1 + 0x58) ||
         ((*(int *)((int)param_1 + 0x54) == *(int *)((int)param_1 + 0x58) &&
          (*(uint *)((int)param_1 + 0x56) <= *(uint *)((int)param_1 + 0x5a)))))) {
    puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 300);
    iVar4 = (*(code *)*puVar3)();
    if (iVar4 == 0) {
      return 0;
    }
  }
  local_20 = 0;
  iVar4 = *(int *)((int)param_1 + 0x92);
  local_10 = *(undefined2 *)((int)param_1 + 0x94);
  for (; local_20 < *(int *)((int)param_1 + 0x18); local_20 = local_20 + 1) {
    if (*(int *)(iVar4 + 0x18) != 0) {
      puVar3 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 4) + 0x20);
      uVar8 = (*(code *)*puVar3)();
      if ((*(uint *)((int)param_1 + 0x5a) < iVar1 - 1U) ||
         (local_14 = *(uint *)(iVar4 + 0x10) % *(uint *)(iVar4 + 6), local_14 == 0)) {
        local_14 = *(uint *)(iVar4 + 6);
      }
      uVar7 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x138) >> 0x10);
      iVar5 = (int)*(undefined4 *)((int)param_1 + 0x138) + 4;
      iVar6 = local_20 * 4;
      pcVar2 = (code *)*(undefined2 *)(iVar5 + iVar6);
      local_18 = *(undefined2 *)(iVar5 + iVar6 + 2);
      uVar7 = (undefined2)((ulong)param_2 >> 0x10);
      local_e = *(int *)((int)param_2 + iVar6);
      local_c = *(undefined2 *)((int)param_2 + iVar6 + 2);
      local_16 = 0;
      iVar5 = 0;
      local_12 = iVar4;
      while (iVar4 = local_12, iVar5 < (int)local_14) {
        local_8 = *(undefined2 *)(iVar5 * 4 + (int)uVar8 + 2);
        local_4 = 0;
        local_16 = iVar5;
        for (local_6 = 0; local_6 < *(uint *)(iVar4 + 0xe); local_6 = local_6 + 1) {
          (*pcVar2)();
          local_4 = local_4 + *(int *)(iVar4 + 0x12);
        }
        local_e = local_e + *(int *)(iVar4 + 0x12) * 4;
        iVar5 = local_16 + 1;
      }
    }
    iVar4 = iVar4 + 0x2e;
  }
  *(int *)((int)param_1 + 0x5a) = *(int *)((int)param_1 + 0x5a) + 1;
  if (*(uint *)((int)param_1 + 0x5a) < *(uint *)((int)param_1 + 0xe0)) {
    return 3;
  }
  return 4;
}


