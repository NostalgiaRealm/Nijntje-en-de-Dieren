
/* ==== FUN_1008_4524 @ 1008:4524 ==== 
 * signature: undefined __cdecl16far FUN_1008_4524(undefined4 * param_1, int param_2)
 * body: 1008:4524-1008:4650
 */

void __cdecl16far FUN_1008_4524(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_CS;
  undefined2 *puVar7;
  undefined4 uVar8;
  
  puVar7 = (undefined2 *)(*(code *)*(undefined2 *)(undefined2 *)((undefined4 *)param_1)[1])();
  uVar4 = (undefined2)((ulong)puVar7 >> 0x10);
  puVar2 = (undefined2 *)puVar7;
  *(undefined2 **)((undefined4 *)param_1 + 0x48) = puVar2;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x122) = uVar4;
  *puVar7 = 0x41f6;
  puVar2[1] = 0x1008;
  if (param_2 != 0) {
    *(undefined2 *)((int)*param_1 + 0x14) = 4;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (*(int *)((int)((undefined4 *)param_1)[0x4f] + 8) == 0) {
    iVar3 = *(int *)((int)(undefined4 *)param_1 + 0xde);
  }
  else {
    if (*(int *)((int)(undefined4 *)param_1 + 0xde) < 2) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x2c;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    unaff_CS = 0x1008;
    FUN_1008_3d00(param_1);
    iVar3 = *(int *)((int)(undefined4 *)param_1 + 0xde) + 2;
  }
  iVar5 = *(int *)((int)(undefined4 *)param_1 + 0x92);
  uVar1 = *(undefined2 *)((undefined4 *)param_1 + 0x25);
  for (iVar6 = 0; iVar6 < *(int *)((undefined4 *)param_1 + 6); iVar6 = iVar6 + 1) {
    puVar7 = (undefined2 *)((int)((undefined4 *)param_1)[1] + 8);
    uVar8 = (*(code *)*puVar7)(unaff_CS,param_1,1,*(int *)(iVar5 + 0xe) * *(int *)(iVar5 + 0x12),
                               iVar3 * ((*(int *)(iVar5 + 6) * *(int *)(iVar5 + 0x12)) /
                                       *(int *)((int)(undefined4 *)param_1 + 0xde)));
    puVar2[iVar6 * 2 + 4] = (int)uVar8;
    puVar2[iVar6 * 2 + 5] = (int)((ulong)uVar8 >> 0x10);
    iVar5 = iVar5 + 0x2e;
  }
  return;
}


