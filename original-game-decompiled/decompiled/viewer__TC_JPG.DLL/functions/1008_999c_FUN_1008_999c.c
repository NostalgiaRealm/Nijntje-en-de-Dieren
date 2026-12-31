
/* ==== FUN_1008_999c @ 1008:999c ==== 
 * signature: undefined __cdecl16far FUN_1008_999c(undefined4 param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 1008:999c-1008:9b3a
 */

void __cdecl16far
FUN_1008_999c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined2 uVar14;
  int local_1c;
  int local_1a;
  undefined4 local_18;
  int local_14;
  int local_12;
  int local_c;
  undefined4 local_a;
  
  iVar1 = *param_4;
  iVar2 = ((int *)param_4)[1];
  local_1c = 0;
  local_1a = 0;
  while (local_1c < *(int *)((int)param_1 + 0xdc)) {
    local_14 = 0;
    do {
      uVar14 = (undefined2)((ulong)param_3 >> 0x10);
      iVar11 = (int)param_3;
      pbVar3 = (byte *)*(undefined2 *)(local_1a * 4 + iVar11);
      uVar4 = *(undefined2 *)(local_1a * 4 + iVar11 + 2);
      if (local_14 == 0) {
        pbVar8 = (byte *)*(undefined2 *)(iVar11 + local_1a * 4 + -4);
        uVar14 = *(undefined2 *)(iVar11 + local_1a * 4 + -2);
      }
      else {
        pbVar8 = (byte *)*(undefined2 *)(iVar11 + local_1a * 4 + 4);
        uVar14 = *(undefined2 *)(iVar11 + local_1a * 4 + 6);
      }
      local_a = (byte *)CONCAT22(uVar14,pbVar8);
      pbVar6 = local_a;
      piVar10 = (int *)(local_1c * 4 + iVar1);
      puVar5 = (undefined1 *)*piVar10;
      iVar11 = piVar10[1];
      local_1c = local_1c + 1;
      local_a = (byte *)CONCAT22(uVar14,pbVar8 + 1);
      pbVar7 = local_a;
      local_12 = (uint)*pbVar3 * 3 + (uint)*pbVar6;
      local_a = (byte *)CONCAT22(uVar14,pbVar8 + 2);
      iVar9 = (uint)pbVar3[1] * 3 + (uint)*pbVar7;
      *puVar5 = (char)((local_12 + 2) * 4 >> 4);
      puVar5[1] = (char)(local_12 * 3 + iVar9 + 7 >> 4);
      local_18 = (byte *)CONCAT22(uVar4,pbVar3 + 2);
      for (local_c = *(int *)((int)param_2 + 0x14) + -2; iVar13 = iVar9, pbVar7 = local_a,
          pbVar6 = local_18, puVar12 = puVar5 + 2, local_c != 0; local_c = local_c + -1) {
        local_18 = (byte *)CONCAT22(local_18._2_2_,(byte *)local_18 + 1);
        local_a = (byte *)CONCAT22(local_a._2_2_,(byte *)local_a + 1);
        iVar9 = (uint)*pbVar6 * 3 + (uint)*pbVar7;
        *puVar12 = (char)(iVar13 * 3 + local_12 + 8 >> 4);
        puVar5[3] = (char)(iVar13 * 3 + iVar9 + 7 >> 4);
        puVar5 = puVar12;
        local_12 = iVar13;
      }
      *puVar12 = (char)(iVar13 * 3 + local_12 + 8 >> 4);
      puVar5[3] = (char)(iVar13 * 4 + 7 >> 4);
      local_14 = local_14 + 1;
    } while (local_14 < 2);
    local_1a = local_1a + 1;
  }
  return;
}


