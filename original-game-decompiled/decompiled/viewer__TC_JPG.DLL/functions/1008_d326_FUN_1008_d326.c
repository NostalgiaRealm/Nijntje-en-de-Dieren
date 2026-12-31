
/* ==== FUN_1008_d326 @ 1008:d326 ==== 
 * signature: int __cdecl16far FUN_1008_d326(undefined4 * param_1, undefined2 param_2, int param_3, uint param_4, uint param_5)
 * body: 1008:d326-1008:d432
 */

int __cdecl16far
FUN_1008_d326(undefined4 *param_1,undefined2 param_2,int param_3,uint param_4,uint param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint extraout_DX;
  undefined2 uVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined2 *puVar9;
  long lVar10;
  uint local_14;
  
  iVar3 = *(int *)(param_1 + 1);
  uVar7 = *(undefined2 *)((int)param_1 + 6);
  uVar5 = 0;
  uVar2 = FUN_1000_0836();
  lVar10 = FUN_1000_06ca(0x5020,0,uVar2,uVar5);
  uVar2 = (uint)lVar10;
  lVar1 = lVar10;
  if (((int)((ulong)lVar10 >> 0x10) == 0 || lVar10 < 0) && ((lVar10 < 0 || (uVar2 == 0)))) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x43;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    lVar1 = (ulong)extraout_DX << 0x10;
  }
  uVar6 = (undefined2)((ulong)lVar1 >> 0x10);
  local_14 = param_5;
  if ((lVar10 < 0x10000) && ((lVar10 < 0 || (uVar2 < param_5)))) {
    local_14 = uVar2;
  }
  *(uint *)(iVar3 + 0x4c) = local_14;
  iVar3 = FUN_1008_cf8a(param_1,param_2,param_3,param_5 << 2);
  uVar2 = 0;
  while (uVar2 < param_5) {
    uVar5 = param_5 - uVar2;
    if (local_14 < param_5 - uVar2) {
      uVar5 = local_14;
    }
    uVar7 = (undefined2)((ulong)uVar5 * (ulong)param_4 >> 0x10);
    puVar4 = FUN_1008_d146((undefined4 *)CONCAT22(param_2,param_1),param_3,
                           (int)((ulong)uVar5 * (ulong)param_4) << 7);
    for (uVar8 = uVar5; local_14 = uVar5, uVar8 != 0; uVar8 = uVar8 - 1) {
      puVar9 = (undefined2 *)(uVar2 * 4 + iVar3);
      *puVar9 = puVar4;
      puVar9[1] = uVar7;
      uVar2 = uVar2 + 1;
      puVar4 = puVar4 + param_4 * 0x40;
    }
  }
  return iVar3;
}


