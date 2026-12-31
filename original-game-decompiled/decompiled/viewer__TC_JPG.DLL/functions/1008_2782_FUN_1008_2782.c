
/* ==== FUN_1008_2782 @ 1008:2782 ==== 
 * signature: undefined __cdecl16far FUN_1008_2782(undefined4 * param_1, undefined2 param_2)
 * body: 1008:2782-1008:292a
 */

void __cdecl16far FUN_1008_2782(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  int local_6;
  
  iVar1 = *(int *)(param_1 + 0x4d);
  uVar2 = *(undefined2 *)((int)param_1 + 0x136);
  if ((((*(int *)((int)param_1 + 0x112) != 0) || (*(int *)(param_1 + 0x45) != 0x3f)) ||
      (*(int *)((int)param_1 + 0x116) != 0)) || (*(int *)(param_1 + 0x46) != 0)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x74;
    puVar4 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar4)();
  }
  local_6 = 0;
  while( true ) {
    if (*(int *)((int)param_1 + 0xe6) <= local_6) break;
    uVar6 = (undefined2)((ulong)param_1[local_6 + 0x3a] >> 0x10);
    iVar5 = (int)param_1[local_6 + 0x3a];
    iVar3 = *(int *)(iVar5 + 10);
    iVar5 = *(int *)(iVar5 + 0xc);
    if (((iVar3 < 0) || (3 < iVar3)) ||
       (*(int *)((int)param_1 + iVar3 * 4 + 0x72) == 0 && *(int *)(param_1 + iVar3 + 0x1c) == 0)) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x2f;
      *(int *)((int)*param_1 + 0x16) = iVar3;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    if (((iVar5 < 0) || (3 < iVar5)) ||
       (*(int *)((int)param_1 + iVar5 * 4 + 0x82) == 0 && *(int *)(param_1 + iVar5 + 0x20) == 0)) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x2f;
      *(int *)((int)*param_1 + 0x16) = iVar5;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    FUN_1008_292c((int)param_1,param_2,
                  CONCAT22(*(undefined2 *)((int)(param_1 + iVar3 + 0x1c) + 2),
                           *(undefined2 *)(param_1 + iVar3 + 0x1c)),
                  (int *)(iVar3 * 4 + iVar1 + 0x1a),uVar2);
    FUN_1008_292c((int)param_1,param_2,
                  CONCAT22(*(undefined2 *)((int)param_1 + iVar5 * 4 + 0x82),
                           *(undefined2 *)(param_1 + iVar5 + 0x20)),
                  (int *)(iVar1 + iVar5 * 4 + 0x2a),uVar2);
    *(undefined2 *)(iVar1 + local_6 * 2 + 0x10) = 0;
    local_6 = local_6 + 1;
  }
  *(undefined2 *)(iVar1 + 0xc) = 0;
  *(undefined2 *)(iVar1 + 10) = 0;
  *(undefined2 *)(iVar1 + 8) = 0;
  *(undefined2 *)(iVar1 + 0xe) = 0;
  *(undefined2 *)(iVar1 + 0x18) = *(undefined2 *)((int)param_1 + 0xca);
  return;
}


