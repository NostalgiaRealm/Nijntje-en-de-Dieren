
/* ==== FUN_1018_387d @ 1018:387d ==== 
 * signature: undefined __stdcall16far FUN_1018_387d(void)
 * body: 1018:387d-1018:38e2
 */

void __stdcall16far FUN_1018_387d(undefined2 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  int iVar10;
  
  iVar10 = (int)((ulong)param_2 >> 0x10);
  iVar6 = (int)param_2;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined2 *)param_1;
  puVar8 = puVar7;
  for (iVar4 = *(int *)((uint)*(byte *)(iVar6 + 1) + iVar6 + 10) << 1; iVar4 != 0;
      iVar4 = iVar4 + -1) {
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar1 = 0;
  }
  do {
    iVar4 = (uint)*(byte *)(iVar6 + 1) + iVar6;
    iVar2 = *(int *)(iVar4 + 8);
    iVar6 = *(int *)(iVar4 + 6);
    iVar5 = *(int *)((uint)*(byte *)(iVar4 + 0xc) + iVar4 + 2 + 0xb);
    if (iVar5 != 0) {
      iVar4 = (uint)*(byte *)(iVar4 + 0xc) + iVar4 + 2 + 0xd;
      do {
        iVar3 = *(int *)(iVar4 + 0x16);
        if (puVar7[iVar3 * 2] == 0 && puVar7[iVar3 * 2 + 1] == 0) {
          puVar7[iVar3 * 2] = iVar4;
          puVar7[iVar3 * 2 + 1] = iVar10;
        }
        iVar4 = (uint)*(byte *)(iVar4 + 0x18) + iVar4 + 0x19;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    iVar10 = iVar2;
  } while (iVar2 != 0 || iVar6 != 0);
  return;
}


