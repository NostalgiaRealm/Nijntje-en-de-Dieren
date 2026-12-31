
/* ==== FUN_1010_21c0 @ 1010:21c0 ==== 
 * signature: undefined __cdecl16far FUN_1010_21c0(int param_1, undefined2 param_2, undefined4 param_3)
 * body: 1010:21c0-1010:2270
 */

void __cdecl16far FUN_1010_21c0(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  iVar4 = (int)param_3;
  puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x1c);
  puVar9 = (undefined2 *)(*(code *)*puVar3)();
  *(int *)(iVar4 + 0x22) = *(int *)(iVar4 + 0x22) + 1;
  puVar3 = (undefined2 *)*(undefined4 *)(iVar4 + 0x10);
  uVar1 = ((undefined2 *)puVar3)[1];
  uVar2 = ((undefined2 *)puVar9)[1];
  puVar6 = (undefined1 *)*puVar9;
  puVar7 = (undefined1 *)*puVar3;
  for (iVar5 = *(int *)(param_1 + 0x42); iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar7;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  iVar5 = *(int *)(iVar4 + 0x20);
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  return;
}


