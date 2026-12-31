
/* ==== FUN_1040_75b8 @ 1040:75b8 ==== 
 * signature: undefined2 __stdcall16far FUN_1040_75b8(undefined4 * param_1, int param_2)
 * body: 1040:75b8-1040:75ec;1040:75ee-1040:7652;1040:7654-1040:7668;1040:766a-1040:76e6
 */

undefined2 __stdcall16far FUN_1040_75b8(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int local_c;
  
  puVar4 = (undefined4 *)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != 0) {
    *(undefined2 *)((int)puVar4 + 6) = 0;
  }
  iVar5 = *(int *)((int)*param_1 + 2);
  if (*(int *)((int)puVar4 + iVar5 + 8) != 0) {
    pbVar1 = (byte *)((int)puVar4 + iVar5 + 8);
    *pbVar1 = *pbVar1 | 2;
    return 0;
  }
  iVar5 = *(int *)((int)*param_1 + 2);
  if (*(int *)((int)puVar4 + iVar5 + 0x16) == 0 && *(int *)((int)puVar4 + iVar5 + 0x14) == 0)
  goto LAB_1040_768f;
  if (param_2 == 0) {
LAB_1040_7662:
    bVar3 = true;
  }
  else {
    uVar2 = *(undefined4 *)((int)puVar4 + *(int *)((int)*param_1 + 2) + 4);
    uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar5 = (int)uVar2;
    if (*(uint *)(iVar5 + 0x22) < *(uint *)(iVar5 + 0x26)) {
      uVar2 = *(undefined4 *)((int)puVar4 + *(int *)((int)*param_1 + 2) + 4);
      uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar5 = (int)uVar2;
      local_c = *(int *)(iVar5 + 0x26) - *(int *)(iVar5 + 0x22);
    }
    else {
      local_c = 0;
    }
    if (local_c < param_2) goto LAB_1040_7662;
    bVar3 = false;
  }
  if (bVar3) {
    iVar5 = *(int *)((int)*param_1 + 2);
    FUN_1040_7cd4((undefined4 *)
                  CONCAT22(*(undefined2 *)((int)puVar4 + iVar5 + 0x16),
                           (undefined4 *)*(undefined2 *)((int)puVar4 + iVar5 + 0x14)));
  }
LAB_1040_768f:
  if (((param_2 == 0) &&
      (iVar5 = *(int *)((int)*param_1 + 2), (*(byte *)((int)puVar4 + iVar5 + 0x18) & 1) != 0)) &&
     (FUN_1040_791a(param_1), *(int *)((int)puVar4 + iVar5 + 8) != 0)) {
    pbVar1 = (byte *)((int)puVar4 + iVar5 + 8);
    *pbVar1 = *pbVar1 | 2;
    return 0;
  }
  return 1;
}


