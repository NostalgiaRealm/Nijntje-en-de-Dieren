
/* ==== FUN_1008_d146 @ 1008:d146 ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_d146(undefined4 * param_1, int param_2, uint param_3)
 * body: 1008:d146-1008:d226
 */

undefined2 * __cdecl16far FUN_1008_d146(undefined4 *param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  int extraout_DX;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined4 local_6;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  iVar3 = *(int *)(puVar7 + 1);
  iVar4 = *(int *)((int)puVar7 + 6);
  iVar6 = iVar4;
  if (0x5020 < param_3) {
    unaff_CS = 0x1008;
    FUN_1008_cf56(puVar7,uVar9,3);
  }
  if ((param_3 & 7) != 0) {
    param_3 = param_3 - ((param_3 & 7) - 8);
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0xb;
    *(int *)((int)*param_1 + 0x16) = param_2;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1);
    iVar6 = extraout_DX;
  }
  puVar5 = (undefined2 *)FUN_1008_e3aa(puVar7,uVar9,param_3 + 8,0);
  local_6 = (undefined2 *)CONCAT22(iVar6,puVar5);
  if (iVar6 == 0 && puVar5 == (undefined2 *)0x0) {
    FUN_1008_cf56(puVar7,uVar9,4);
  }
  puVar1 = (uint *)(iVar3 + 0x48);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + param_3 + 8;
  *(int *)(iVar3 + 0x4a) = *(int *)(iVar3 + 0x4a) + (uint)CARRY2(uVar2,param_3 + 8);
  iVar8 = param_2 * 4;
  uVar9 = *(undefined2 *)(iVar3 + 0x38 + iVar8 + 2);
  *local_6 = *(undefined2 *)(iVar3 + 0x38 + iVar8);
  puVar5[1] = uVar9;
  puVar5[2] = param_3;
  puVar5[3] = 0;
  *(undefined2 *)(iVar3 + iVar8 + 0x38) = puVar5;
  *(int *)(iVar3 + iVar8 + 0x3a) = iVar6;
  return puVar5 + 4;
}


