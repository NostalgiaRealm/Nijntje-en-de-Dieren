
/* ==== FUN_1040_8fa0 @ 1040:8fa0 ==== 
 * signature: undefined4 __stdcall16far FUN_1040_8fa0(undefined4 * param_1)
 * body: 1040:8fa0-1040:9006;1040:9008-1040:9047
 */

undefined4 __stdcall16far FUN_1040_8fa0(undefined4 *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  long lVar8;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  uVar4 = *(undefined4 *)((int)puVar6 + *(int *)((int)*param_1 + 2) + 4);
  if ((*(int *)((int)uVar4 + 0x2a) == -1) &&
     (iVar2 = *(int *)((int)*param_1 + 2),
     puVar3 = (undefined2 *)(*(int *)*(undefined2 *)((int)puVar6 + iVar2 + 4) + 8),
     lVar8 = (*(code *)*puVar3)(), lVar8 != 0)) {
    iVar2 = *(int *)((int)*param_1 + 2);
    uVar5 = *(undefined2 *)((int)puVar6 + iVar2 + 4);
    uVar7 = *(undefined2 *)((int)puVar6 + iVar2 + 6);
  }
  else {
    uVar5 = 0;
    pbVar1 = (byte *)((int)puVar6 + *(int *)((int)*param_1 + 2) + 8);
    *pbVar1 = *pbVar1 | 2;
    uVar7 = 0;
  }
  return CONCAT22(uVar7,uVar5);
}


