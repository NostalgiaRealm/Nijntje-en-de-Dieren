
/* ==== FUN_1040_956c @ 1040:956c ==== 
 * signature: undefined __stdcall16far FUN_1040_956c(undefined4 * param_1)
 * body: 1040:956c-1040:95be
 */

void __stdcall16far FUN_1040_956c(undefined4 *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  iVar2 = *(int *)((int)*param_1 + 2);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar5 = FUN_1040_857a((undefined4 *)
                         CONCAT22(*(undefined2 *)((int)puVar3 + iVar2 + 6),
                                  (undefined4 *)*(undefined2 *)((int)puVar3 + iVar2 + 4)));
  if (puVar5 == (undefined4 *)0x0) {
    pbVar1 = (byte *)((int)puVar3 + *(int *)((int)*param_1 + 2) + 8);
    *pbVar1 = *pbVar1 | 2;
  }
  else {
    *(undefined2 *)((int)puVar3 + *(int *)((int)*param_1 + 2) + 8) = 0;
  }
  return;
}


