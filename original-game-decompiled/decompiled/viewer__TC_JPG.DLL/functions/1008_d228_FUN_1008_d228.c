
/* ==== FUN_1008_d228 @ 1008:d228 ==== 
 * signature: int __cdecl16far FUN_1008_d228(undefined4 * param_1, undefined2 param_2, int param_3, uint param_4, uint param_5)
 * body: 1008:d228-1008:d325
 */

int __cdecl16far
FUN_1008_d228(undefined4 *param_1,undefined2 param_2,int param_3,uint param_4,uint param_5)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint extraout_DX;
  undefined2 uVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 *puVar9;
  long lVar10;
  uint local_14;
  
  iVar2 = *(int *)(param_1 + 1);
  uVar6 = *(undefined2 *)((int)param_1 + 6);
  lVar10 = FUN_1000_06ca(0x5020,0,param_4,0);
  uVar8 = (uint)lVar10;
  lVar1 = lVar10;
  if (((int)((ulong)lVar10 >> 0x10) == 0 || lVar10 < 0) && ((lVar10 < 0 || (uVar8 == 0)))) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x43;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    lVar1 = (ulong)extraout_DX << 0x10;
  }
  uVar5 = (undefined2)((ulong)lVar1 >> 0x10);
  local_14 = param_5;
  if ((lVar10 < 0x10000) && ((lVar10 < 0 || (uVar8 < param_5)))) {
    local_14 = uVar8;
  }
  *(uint *)(iVar2 + 0x4c) = local_14;
  iVar2 = FUN_1008_cf8a(param_1,param_2,param_3,param_5 << 2);
  uVar8 = 0;
  while (uVar8 < param_5) {
    uVar3 = param_5 - uVar8;
    if (local_14 < param_5 - uVar8) {
      uVar3 = local_14;
    }
    uVar6 = (undefined2)((ulong)uVar3 * (ulong)param_4 >> 0x10);
    puVar4 = FUN_1008_d146((undefined4 *)CONCAT22(param_2,param_1),param_3,
                           (uint)((ulong)uVar3 * (ulong)param_4));
    for (uVar7 = uVar3; local_14 = uVar3, uVar7 != 0; uVar7 = uVar7 - 1) {
      puVar9 = (undefined2 *)(uVar8 * 4 + iVar2);
      *puVar9 = puVar4;
      puVar9[1] = uVar6;
      uVar8 = uVar8 + 1;
      puVar4 = (undefined2 *)((int)puVar4 + param_4);
    }
  }
  return iVar2;
}


