
/* ==== FUN_1008_1268 @ 1008:1268 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_1268(undefined4 param_1)
 * body: 1008:1268-1008:13a8
 */

undefined2 __cdecl16far FUN_1008_1268(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined4 local_18;
  undefined2 local_14;
  int local_12;
  int local_e;
  int local_a;
  
  iVar5 = *(int *)((int)param_1 + 0x124);
  uVar1 = *(undefined2 *)((int)param_1 + 0x126);
  local_14 = 0;
  if ((*(int *)((int)param_1 + 0x96) == 0) ||
     (*(int *)((int)param_1 + 0x5e) == 0 && *(int *)((int)param_1 + 0x5c) == 0)) {
LAB_1008_13a3:
    local_14 = 0;
  }
  else {
    if (*(int *)(iVar5 + 0x6c) == 0 && *(int *)(iVar5 + 0x6a) == 0) {
      puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 4);
      uVar8 = (*(code *)*puVar3)();
      *(undefined2 *)(iVar5 + 0x6a) = (int)uVar8;
      *(undefined2 *)(iVar5 + 0x6c) = (int)((ulong)uVar8 >> 0x10);
    }
    local_e = *(int *)(iVar5 + 0x6a);
    uVar1 = *(undefined2 *)(iVar5 + 0x6c);
    local_a = 0;
    local_12 = *(int *)((int)param_1 + 0x92);
    uVar2 = *(undefined2 *)((int)param_1 + 0x94);
    for (; local_a < *(int *)((int)param_1 + 0x18); local_a = local_a + 1) {
      if (*(int *)(local_12 + 0x28) == 0 && *(int *)(local_12 + 0x26) == 0) goto LAB_1008_13a3;
      for (iVar5 = 0; iVar5 < 6; iVar5 = iVar5 + 1) {
        if (*(int *)(iVar5 * 2 + *(int *)(local_12 + 0x26)) == 0) goto LAB_1008_13a3;
      }
      uVar7 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x5c) >> 0x10);
      piVar4 = (int *)((int)*(undefined4 *)((int)param_1 + 0x5c) + local_a * 0x80);
      if (*piVar4 < 0) goto LAB_1008_13a3;
      for (iVar5 = 1; iVar5 < 6; iVar5 = iVar5 + 1) {
        piVar6 = piVar4 + iVar5;
        local_18 = (int *)CONCAT22(uVar7,piVar6);
        *(int *)(local_e + iVar5 * 2) = *piVar6;
        if (*local_18 != 0) {
          local_14 = 1;
        }
      }
      local_e = local_e + 0xc;
      local_12 = local_12 + 0x2e;
    }
  }
  return local_14;
}


