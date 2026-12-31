
/* ==== FUN_1020_1292 @ 1020:1292 ==== 
 * signature: undefined4 * __stdcall16far FUN_1020_1292(undefined4 * param_1)
 * body: 1020:1292-1020:1383
 */

undefined4 * __stdcall16far FUN_1020_1292(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  int local_8;
  int local_6;
  int local_4;
  
  puVar8 = (undefined4 *)0x0;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  local_4 = *(int *)(puVar4 + 0x1e) / *(int *)(puVar4 + 0x19);
  do {
    if (local_4 < 0) {
      uVar7 = (undefined2)((ulong)((long)*(int *)(puVar4 + 0x19) * (long)local_4) >> 0x10);
      iVar3 = (int)((long)*(int *)(puVar4 + 0x19) * (long)local_4) + local_6;
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      *(int *)(puVar4 + 0x1e) = iVar3;
      if (puVar8 == (undefined4 *)0x0) {
        puVar4 = FUN_1010_564e(param_1);
        puVar8 = (undefined4 *)CONCAT22(uVar7,puVar4);
      }
      return puVar8;
    }
    iVar3 = *(int *)(puVar4 + 0x1e) / *(int *)(puVar4 + 0x19);
    if (iVar3 == local_4) {
      local_8 = *(int *)(puVar4 + 0x1e) - iVar3 * *(int *)(puVar4 + 0x19);
    }
    else {
      local_8 = *(int *)(puVar4 + 0x19) + -1;
    }
    for (local_6 = local_8; -1 < local_6; local_6 = local_6 + -1) {
      uVar2 = *(undefined4 *)((int)puVar4[0x1d] + local_4 * 4);
      uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar3 = (int)uVar2;
      iVar5 = local_6 * 4;
      if ((*(int *)(iVar3 + iVar5 + 2) != 0 || *(int *)(iVar3 + iVar5) != 0) &&
         (uVar2 = *(undefined4 *)((int)puVar4[0x1d] + local_4 * 4),
         puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)uVar2 + iVar5) + 0x44),
         puVar8 = (undefined4 *)(*(code *)*puVar1)(), puVar8 != (undefined4 *)0x0)) {
        *(int *)(puVar4 + 0x1e) = *(int *)(puVar4 + 0x19) * local_4 + local_6;
        return puVar8;
      }
    }
    local_4 = local_4 + -1;
  } while( true );
}


