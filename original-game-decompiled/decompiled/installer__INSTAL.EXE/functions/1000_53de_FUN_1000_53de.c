
/* ==== FUN_1000_53de @ 1000:53de ==== 
 * signature: undefined __stdcall16near FUN_1000_53de(undefined2 * param_1, undefined2 * param_2)
 * body: 1000:53de-1000:5404
 */

void FUN_1000_53de(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint in_AX;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  if (in_AX != 0) {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    puVar4 = (undefined2 *)param_1;
    uVar6 = (undefined2)((ulong)param_2 >> 0x10);
    puVar5 = (undefined2 *)param_2;
    if (((ulong)param_2 & 1) != 0) {
      puVar5 = (undefined2 *)((int)puVar5 + 1);
      puVar4 = (undefined2 *)((int)puVar4 + 1);
      *(undefined1 *)param_2 = *(undefined1 *)param_1;
      in_AX = in_AX - 1;
    }
    for (uVar3 = in_AX >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    for (uVar3 = (uint)((in_AX & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar2 = puVar5;
      puVar5 = (undefined2 *)((int)puVar5 + 1);
      puVar1 = puVar4;
      puVar4 = (undefined2 *)((int)puVar4 + 1);
      *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
    }
  }
  return;
}


