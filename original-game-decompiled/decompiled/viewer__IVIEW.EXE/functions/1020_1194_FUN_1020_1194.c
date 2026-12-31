
/* ==== FUN_1020_1194 @ 1020:1194 ==== 
 * signature: undefined4 * __stdcall16far FUN_1020_1194(undefined4 * param_1)
 * body: 1020:1194-1020:1290
 */

undefined4 * __stdcall16far FUN_1020_1194(undefined4 *param_1)

{
  undefined2 *puVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  int local_8;
  int local_6;
  int local_4;
  
  puVar9 = (undefined4 *)0x0;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  local_4 = *(int *)(puVar5 + 0x1e) / *(int *)(puVar5 + 0x19);
  do {
    if (*(int *)((int)puVar5 + 0x62) <= local_4) {
      iVar6 = *(int *)(puVar5 + 0x19) * local_4 + local_6;
      lVar2 = (long)*(int *)((int)puVar5 + 0x62) * (long)*(int *)(puVar5 + 0x19);
      uVar8 = (undefined2)((ulong)lVar2 >> 0x10);
      iVar4 = (int)lVar2 + -1;
      if (iVar6 < iVar4) {
        iVar4 = iVar6;
      }
      *(int *)(puVar5 + 0x1e) = iVar4;
      if (puVar9 == (undefined4 *)0x0) {
        puVar5 = FUN_1010_546e(param_1);
        puVar9 = (undefined4 *)CONCAT22(uVar8,puVar5);
      }
      return puVar9;
    }
    iVar4 = *(int *)(puVar5 + 0x1e) / *(int *)(puVar5 + 0x19);
    if (iVar4 == local_4) {
      local_8 = *(int *)(puVar5 + 0x1e) - iVar4 * *(int *)(puVar5 + 0x19);
    }
    else {
      local_8 = 0;
    }
    for (local_6 = local_8; local_6 < *(int *)(puVar5 + 0x19); local_6 = local_6 + 1) {
      uVar3 = *(undefined4 *)((int)puVar5[0x1d] + local_4 * 4);
      uVar8 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar4 = (int)uVar3;
      iVar6 = local_6 * 4;
      if ((*(int *)(iVar4 + iVar6 + 2) != 0 || *(int *)(iVar4 + iVar6) != 0) &&
         (uVar3 = *(undefined4 *)((int)puVar5[0x1d] + local_4 * 4),
         puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)uVar3 + iVar6) + 0x40),
         puVar9 = (undefined4 *)(*(code *)*puVar1)(), puVar9 != (undefined4 *)0x0)) {
        *(int *)(puVar5 + 0x1e) = *(int *)(puVar5 + 0x19) * local_4 + local_6;
        return puVar9;
      }
    }
    local_4 = local_4 + 1;
  } while( true );
}


