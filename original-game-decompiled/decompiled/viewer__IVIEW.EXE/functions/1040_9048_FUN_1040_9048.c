
/* ==== FUN_1040_9048 @ 1040:9048 ==== 
 * signature: undefined __stdcall16far FUN_1040_9048(undefined4 * param_1, int param_2)
 * body: 1040:9048-1040:9088
 */

void __stdcall16far FUN_1040_9048(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  long lVar5;
  
  iVar2 = *(int *)((int)*param_1 + 2);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  lVar5 = FUN_1040_8a40(CONCAT22(*(undefined2 *)((int)puVar3 + iVar2 + 6),
                                 *(undefined2 *)((int)puVar3 + iVar2 + 4)),param_2);
  if (lVar5 == 0) {
    pbVar1 = (byte *)((int)puVar3 + *(int *)((int)*param_1 + 2) + 8);
    *pbVar1 = *pbVar1 | 2;
  }
  return;
}


