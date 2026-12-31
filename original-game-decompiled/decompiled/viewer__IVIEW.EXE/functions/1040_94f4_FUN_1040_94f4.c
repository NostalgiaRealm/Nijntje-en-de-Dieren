
/* ==== FUN_1040_94f4 @ 1040:94f4 ==== 
 * signature: undefined __stdcall16far FUN_1040_94f4(undefined4 * param_1, uint param_2, uint param_3, undefined2 param_4, undefined2 param_5)
 * body: 1040:94f4-1040:9544;1040:9546-1040:956a
 */

void __stdcall16far
FUN_1040_94f4(undefined4 *param_1,uint param_2,uint param_3,undefined2 param_4,undefined2 param_5)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar3 = *(undefined4 *)((int)puVar4 + *(int *)((int)*param_1 + 2) + 4);
  if ((*(int *)((int)uVar3 + 0x2a) != -1) ||
     (iVar2 = *(int *)((int)*param_1 + 2),
     puVar6 = FUN_1040_8acc((undefined4 *)
                            CONCAT22(*(undefined2 *)((int)puVar4 + iVar2 + 6),
                                     (undefined4 *)*(undefined2 *)((int)puVar4 + iVar2 + 4)),param_2
                            ,param_3 | 2,param_4,param_5), puVar6 == (undefined4 *)0x0)) {
    pbVar1 = (byte *)((int)puVar4 + *(int *)((int)*param_1 + 2) + 8);
    *pbVar1 = *pbVar1 | 2;
  }
  return;
}


