
/* ==== FUN_1040_7b9e @ 1040:7b9e ==== 
 * signature: undefined2 __stdcall16far FUN_1040_7b9e(undefined4 * param_1)
 * body: 1040:7b9e-1040:7bbe;1040:7bc0-1040:7bea
 */

undefined2 __stdcall16far FUN_1040_7b9e(undefined4 *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  iVar2 = *(int *)((int)*param_1 + 2);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(int *)((int)puVar3 + iVar2 + 8) == 0) {
    iVar2 = *(int *)((int)*param_1 + 2);
    if (*(int *)((int)puVar3 + iVar2 + 0x16) != 0 || *(int *)((int)puVar3 + iVar2 + 0x14) != 0) {
      FUN_1040_7cd4((undefined4 *)
                    CONCAT22(*(undefined2 *)((int)puVar3 + iVar2 + 0x16),
                             (undefined4 *)*(undefined2 *)((int)puVar3 + iVar2 + 0x14)));
    }
    uVar4 = 1;
  }
  else {
    pbVar1 = (byte *)((int)puVar3 + iVar2 + 8);
    *pbVar1 = *pbVar1 | 2;
    uVar4 = 0;
  }
  return uVar4;
}


