
/* ==== FUN_1008_e74e @ 1008:e74e ==== 
 * signature: undefined __cdecl16far FUN_1008_e74e(undefined4 param_1)
 * body: 1008:e74e-1008:e8c8
 */

void __cdecl16far FUN_1008_e74e(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  int local_14;
  int local_12;
  int local_8;
  
  iVar2 = *(int *)((int)param_1 + 0x144);
  uVar3 = *(undefined2 *)((int)param_1 + 0x146);
  if (*(int *)((int)param_1 + 0x36) == 1) {
    local_12 = 0x1fe;
    *(undefined2 *)(iVar2 + 0x1a) = 1;
  }
  else {
    local_12 = 0;
    *(undefined2 *)(iVar2 + 0x1a) = 0;
  }
  puVar5 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 4) + 8);
  uVar11 = (*(code *)*puVar5)();
  *(undefined2 *)(iVar2 + 0x16) = (int)uVar11;
  *(undefined2 *)(iVar2 + 0x18) = (int)((ulong)uVar11 >> 0x10);
  local_14 = *(int *)(iVar2 + 0x14);
  for (iVar8 = 0; iVar8 < *(int *)((int)param_1 + 0x46); iVar8 = iVar8 + 1) {
    local_14 = local_14 / *(int *)(iVar8 * 2 + iVar2 + 0x1c);
    if (local_12 != 0) {
      piVar1 = (int *)((int)*(undefined4 *)(iVar2 + 0x16) + iVar8 * 4);
      *piVar1 = *piVar1 + 0xff;
    }
    uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x16) >> 0x10);
    puVar6 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0x16) + iVar8 * 4);
    puVar4 = (undefined1 *)*puVar6;
    uVar10 = puVar6[1];
    local_8 = FUN_1008_e596();
    cVar9 = '\0';
    for (iVar7 = 0; iVar7 < 0x100; iVar7 = iVar7 + 1) {
      while (local_8 < iVar7) {
        cVar9 = cVar9 + '\x01';
        local_8 = FUN_1008_e596();
      }
      puVar4[iVar7] = (char)local_14 * cVar9;
    }
    if (local_12 != 0) {
      for (iVar7 = 1; iVar7 < 0x100; iVar7 = iVar7 + 1) {
        puVar4[-iVar7] = *puVar4;
        puVar4[iVar7 + 0xff] = puVar4[0xff];
      }
    }
  }
  return;
}


