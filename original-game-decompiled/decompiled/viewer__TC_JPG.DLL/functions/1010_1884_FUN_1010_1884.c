
/* ==== FUN_1010_1884 @ 1010:1884 ==== 
 * signature: undefined __cdecl16far FUN_1010_1884(int param_1, undefined2 param_2)
 * body: 1010:1884-1010:1948
 */

void __cdecl16far FUN_1010_1884(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar3 = *(int *)(param_1 + 0x144);
  uVar1 = *(undefined2 *)(param_1 + 0x146);
  puVar2 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar7 = (*(code *)*puVar2)();
  uVar4 = (undefined2)((ulong)uVar7 >> 0x10);
  iVar6 = (int)uVar7 + 0x1fe;
  *(int *)(iVar3 + 0x22) = iVar6;
  *(undefined2 *)(iVar3 + 0x24) = uVar4;
  iVar3 = 0;
  for (uVar5 = 0; (int)uVar5 < 0x10; uVar5 = uVar5 + 1) {
    *(int *)(iVar6 + uVar5 * 2) = iVar3;
    *(int *)(iVar6 + uVar5 * -2) = -iVar3;
    iVar3 = iVar3 + 1;
  }
  while ((int)uVar5 < 0x30) {
    *(int *)(iVar6 + uVar5 * 2) = iVar3;
    *(int *)(iVar6 + uVar5 * -2) = -iVar3;
    uVar5 = uVar5 + 1;
    iVar3 = iVar3 + (uint)((uVar5 & 1) == 0);
  }
  for (; (int)uVar5 < 0x100; uVar5 = uVar5 + 1) {
    *(int *)(iVar6 + uVar5 * 2) = iVar3;
    *(int *)(iVar6 + uVar5 * -2) = -iVar3;
  }
  return;
}


