
/* ==== FUN_1010_1b58 @ 1010:1b58 ==== 
 * signature: undefined __cdecl16far FUN_1010_1b58(undefined4 * param_1, undefined2 param_2)
 * body: 1010:1b58-1010:1d42
 */

void __cdecl16far FUN_1010_1b58(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  
  puVar6 = (undefined2 *)(*(code *)*(undefined2 *)(undefined2 *)param_1[1])();
  uVar2 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar1 = (undefined2 *)puVar6;
  *(undefined2 **)(param_1 + 0x51) = puVar1;
  *(undefined2 *)((int)param_1 + 0x146) = uVar2;
  *puVar6 = 0x1996;
  puVar1[1] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  puVar1[6] = 0x1b44;
  puVar1[7] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  puVar1[0xf] = 0;
  puVar1[0xe] = 0;
  puVar1[0x12] = 0;
  puVar1[0x11] = 0;
  if (*(int *)((int)param_1 + 0x46) != 3) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x2c;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  uVar7 = (*(code *)*(undefined2 *)(undefined2 *)param_1[1])();
  puVar1[0xb] = (int)uVar7;
  puVar1[0xc] = (int)((ulong)uVar7 >> 0x10);
  for (iVar4 = 0; iVar4 < 0x20; iVar4 = iVar4 + 1) {
    puVar6 = (undefined2 *)((int)param_1[1] + 4);
    uVar7 = (*(code *)*puVar6)();
    uVar5 = (undefined2)((ulong)*(undefined4 *)(puVar1 + 0xb) >> 0x10);
    puVar3 = (undefined2 *)((int)*(undefined4 *)(puVar1 + 0xb) + iVar4 * 4);
    *puVar3 = (int)uVar7;
    puVar3[1] = (int)((ulong)uVar7 >> 0x10);
  }
  puVar1[0xd] = 1;
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar1[9] = 0;
    puVar1[8] = 0;
  }
  else {
    iVar4 = *(int *)((int)param_1 + 0x3a);
    if (iVar4 < 8) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x35;
      *(undefined2 *)((int)*param_1 + 0x16) = 8;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    if (0x100 < iVar4) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x36;
      *(undefined2 *)((int)*param_1 + 0x16) = 0x100;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    puVar6 = (undefined2 *)((int)param_1[1] + 8);
    uVar7 = (*(code *)*puVar6)();
    puVar1[8] = (int)uVar7;
    puVar1[9] = (int)((ulong)uVar7 >> 0x10);
    puVar1[10] = iVar4;
  }
  if (*(int *)((int)param_1 + 0x36) != 0) {
    *(undefined2 *)((int)param_1 + 0x36) = 2;
  }
  if (*(int *)((int)param_1 + 0x36) == 2) {
    puVar6 = (undefined2 *)((int)param_1[1] + 4);
    uVar7 = (*(code *)*puVar6)();
    puVar1[0xe] = (int)uVar7;
    puVar1[0xf] = (int)((ulong)uVar7 >> 0x10);
    FUN_1010_1884((int)param_1,param_2);
  }
  return;
}


