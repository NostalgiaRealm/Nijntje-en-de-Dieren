
/* ==== FUN_1040_791a @ 1040:791a ==== 
 * signature: undefined __stdcall16far FUN_1040_791a(undefined4 * param_1)
 * body: 1040:791a-1040:7978;1040:797a-1040:7980
 */

void __stdcall16far FUN_1040_791a(undefined4 *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  iVar2 = *(int *)((int)*param_1 + 2);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar3 = FUN_1040_7000((undefined4 *)
                        CONCAT22(*(undefined2 *)((int)puVar4 + iVar2 + 6),
                                 (undefined4 *)*(undefined2 *)((int)puVar4 + iVar2 + 4)));
  while( true ) {
    if (uVar3 == 0xffff) {
      pbVar1 = (byte *)((int)puVar4 + *(int *)((int)*param_1 + 2) + 8);
      *pbVar1 = *pbVar1 | 1;
      return;
    }
    if ((*(byte *)(uVar3 + 0x6975) & 8) == 0) break;
    iVar2 = *(int *)((int)*param_1 + 2);
    uVar3 = FUN_1040_6ec0((undefined4 *)
                          CONCAT22(*(undefined2 *)((int)puVar4 + iVar2 + 6),
                                   (undefined4 *)*(undefined2 *)((int)puVar4 + iVar2 + 4)));
  }
  return;
}


