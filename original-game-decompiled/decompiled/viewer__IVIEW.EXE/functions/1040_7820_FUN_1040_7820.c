
/* ==== FUN_1040_7820 @ 1040:7820 ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_7820(undefined4 * param_1, undefined1 param_2)
 * body: 1040:7820-1040:7872;1040:7874-1040:78cf
 */

undefined4 * __stdcall16far FUN_1040_7820(undefined4 *param_1,undefined1 param_2)

{
  int *piVar1;
  byte *pbVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  if (*(int *)((int)puVar6 + *(int *)((int)*param_1 + 2) + 8) == 0) {
    iVar5 = *(int *)((int)*param_1 + 2);
    uVar4 = *(undefined4 *)((int)puVar6 + iVar5 + 4);
    uVar9 = (undefined2)((ulong)uVar4 >> 0x10);
    iVar7 = (int)uVar4;
    if (*(uint *)(iVar7 + 0x1e) < *(uint *)(iVar7 + 0x22)) {
      iVar5 = *(int *)((int)*param_1 + 2);
      uVar4 = *(undefined4 *)((int)puVar6 + iVar5 + 4);
      piVar1 = (int *)((int)uVar4 + 0x22);
      *piVar1 = *piVar1 + -1;
      uVar4 = *(undefined4 *)((int)puVar6 + iVar5 + 4);
      *(undefined1 *)*(undefined4 *)((int)uVar4 + 0x22) = param_2;
      uVar4 = *(undefined4 *)((int)puVar6 + iVar5 + 4);
      iVar5 = (int)*(char *)*(undefined4 *)((int)uVar4 + 0x22);
    }
    else {
      puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar6 + iVar5 + 4) + 0x24);
      iVar5 = (*(code *)*puVar3)();
    }
    if (iVar5 == -1) {
      pbVar2 = (byte *)((int)puVar6 + *(int *)((int)*param_1 + 2) + 8);
      *pbVar2 = *pbVar2 | 2;
    }
  }
  return param_1;
}


