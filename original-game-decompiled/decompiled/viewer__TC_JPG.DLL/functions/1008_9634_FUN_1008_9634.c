
/* ==== FUN_1008_9634 @ 1008:9634 ==== 
 * signature: undefined __cdecl16far FUN_1008_9634(undefined4 param_1, int param_2, undefined2 param_3, int param_4, undefined2 param_5, int * param_6)
 * body: 1008:9634-1008:9736
 */

void __cdecl16far
FUN_1008_9634(undefined4 param_1,int param_2,undefined2 param_3,int param_4,undefined2 param_5,
             int *param_6)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined1 *puVar12;
  int local_18;
  undefined4 local_e;
  
  puVar3 = (undefined2 *)*param_6;
  iVar4 = ((int *)param_6)[1];
  iVar10 = *(int *)(param_2 + 2) + *(int *)((int)param_1 + 0x13c);
  bVar1 = *(byte *)(iVar10 + 0x72);
  uVar7 = (uint)*(byte *)(iVar10 + 0x7c);
  local_18 = 0;
  for (iVar10 = 0; iVar10 < *(int *)((int)param_1 + 0xdc); iVar10 = iVar10 + uVar7) {
    puVar11 = (undefined2 *)(local_18 * 4 + param_4);
    local_e = (undefined1 *)CONCAT22(puVar11[1],(undefined1 *)*puVar11);
    puVar12 = (undefined1 *)puVar3[iVar10 * 2];
    uVar5 = (puVar3 + iVar10 * 2)[1];
    puVar8 = puVar12 + *(int *)((int)param_1 + 0x42);
    while (puVar6 = local_e, puVar12 < puVar8) {
      local_e = (undefined1 *)CONCAT22(local_e._2_2_,(undefined1 *)local_e + 1);
      uVar2 = *puVar6;
      for (uVar9 = (uint)bVar1; 0 < (int)uVar9; uVar9 = uVar9 - 1) {
        *puVar12 = uVar2;
        puVar12 = puVar12 + 1;
      }
    }
    if (1 < uVar7) {
      FUN_1010_1ed4((int)puVar3,iVar4,iVar10,(undefined2 *)CONCAT22(iVar4,puVar3),iVar10 + 1,
                    uVar7 - 1,*(int *)((int)param_1 + 0x42));
    }
    local_18 = local_18 + 1;
  }
  return;
}


