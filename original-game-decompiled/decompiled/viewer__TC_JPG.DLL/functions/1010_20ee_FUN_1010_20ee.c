
/* ==== FUN_1010_20ee @ 1010:20ee ==== 
 * signature: undefined __cdecl16far FUN_1010_20ee(int param_1, undefined2 param_2, undefined4 param_3)
 * body: 1010:20ee-1010:21be
 */

void __cdecl16far FUN_1010_20ee(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  undefined2 *puVar10;
  
  uVar9 = (undefined2)((ulong)param_3 >> 0x10);
  iVar4 = (int)param_3;
  puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x1c);
  puVar10 = (undefined2 *)(*(code *)*puVar3)();
  *(int *)(iVar4 + 0x22) = *(int *)(iVar4 + 0x22) + 1;
  puVar3 = (undefined2 *)*(undefined4 *)(iVar4 + 0x10);
  puVar7 = (undefined1 *)*puVar3;
  uVar1 = ((undefined2 *)puVar3)[1];
  puVar8 = (undefined1 *)*puVar10;
  uVar2 = ((undefined2 *)puVar10)[1];
  for (iVar5 = *(int *)(param_1 + 0x42); iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar8[2] = *puVar7;
    puVar6 = puVar7 + 2;
    puVar8[1] = puVar7[1];
    puVar7 = puVar7 + 3;
    *puVar8 = *puVar6;
    puVar8 = puVar8 + 3;
  }
  iVar5 = *(int *)(iVar4 + 0x20);
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  return;
}


