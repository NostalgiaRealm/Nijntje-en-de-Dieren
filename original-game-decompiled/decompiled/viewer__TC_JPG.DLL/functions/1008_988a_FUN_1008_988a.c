
/* ==== FUN_1008_988a @ 1008:988a ==== 
 * signature: undefined __cdecl16far FUN_1008_988a(undefined4 param_1, undefined4 param_2, int param_3, undefined2 param_4, int * param_5)
 * body: 1008:988a-1008:999b
 */

void __cdecl16far
FUN_1008_988a(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4,int *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined2 uVar5;
  byte *pbVar6;
  undefined2 *puVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  undefined2 uVar11;
  int local_8;
  undefined4 local_6;
  
  iVar2 = *param_5;
  iVar3 = ((int *)param_5)[1];
  for (iVar9 = 0; iVar9 < *(int *)((int)param_1 + 0xdc); iVar9 = iVar9 + 1) {
    puVar7 = (undefined2 *)(iVar9 * 4 + iVar2);
    pbVar4 = (byte *)*puVar7;
    uVar5 = puVar7[1];
    pbVar6 = (byte *)*(undefined4 *)(iVar9 * 4 + param_3);
    uVar11 = (undefined2)((ulong)pbVar6 >> 0x10);
    bVar1 = *pbVar6;
    local_6 = (byte *)CONCAT22(uVar11,(byte *)pbVar6 + 1);
    *pbVar4 = bVar1;
    pbVar4[1] = (byte)((int)((uint)*local_6 + (uint)bVar1 * 3 + 2) >> 2);
    pbVar10 = (byte *)pbVar6 + 1;
    for (local_8 = *(int *)((int)param_2 + 0x14) + -2; pbVar8 = pbVar4 + 2, local_8 != 0;
        local_8 = local_8 + -1) {
      bVar1 = *pbVar10;
      *pbVar8 = (byte)((int)((uint)pbVar10[-1] + (uint)bVar1 * 3 + 1) >> 2);
      pbVar4[3] = (byte)((int)((uint)pbVar10[1] + (uint)bVar1 * 3 + 2) >> 2);
      pbVar10 = pbVar10 + 1;
      pbVar4 = pbVar8;
    }
    bVar1 = *pbVar10;
    *pbVar8 = (byte)((int)((uint)pbVar10[-1] + (uint)bVar1 * 3 + 1) >> 2);
    pbVar4[3] = bVar1;
  }
  return;
}


