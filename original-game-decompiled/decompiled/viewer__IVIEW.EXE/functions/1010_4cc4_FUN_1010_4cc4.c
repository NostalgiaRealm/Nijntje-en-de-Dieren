
/* ==== FUN_1010_4cc4 @ 1010:4cc4 ==== 
 * signature: undefined __stdcall16far FUN_1010_4cc4(undefined4 param_1, uint param_2, int param_3, undefined4 param_4)
 * body: 1010:4cc4-1010:4e4a
 */

void __stdcall16far FUN_1010_4cc4(undefined4 param_1,uint param_2,int param_3,long param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  if (((*(int *)(iVar6 + 6) == 0 && *(int *)(iVar6 + 4) == 0) || (param_3 < 0)) ||
     ((*(int *)(iVar6 + 6) <= param_3 &&
      ((*(int *)(iVar6 + 6) < param_3 || (*(uint *)(iVar6 + 4) <= param_2)))))) {
    FUN_1010_4bbe(param_1,param_4);
    return;
  }
  FUN_1010_4a22(param_1,*(uint *)(iVar6 + 4) + 1,
                *(int *)(iVar6 + 6) + (uint)(0xfffe < *(uint *)(iVar6 + 4)));
  iVar5 = param_2 * 4;
  puVar4 = (undefined2 *)(*(int *)(iVar6 + 0xc) + iVar5);
  FUN_1040_4a3a((undefined2 *)CONCAT22(*(undefined2 *)(iVar6 + 0xe),puVar4 + 2),
                (undefined2 *)CONCAT22(*(undefined2 *)(iVar6 + 0xe),puVar4),
                (*(int *)(iVar6 + 4) - param_2) * 4);
  uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0xc) >> 0x10);
  iVar7 = (int)*(undefined4 *)(iVar6 + 0xc);
  *(int *)(iVar7 + iVar5) = (int)param_4;
  *(undefined2 *)(iVar7 + iVar5 + 2) = param_4._2_2_;
  if (*(int *)(iVar6 + 0x16) == 0) goto LAB_1010_4e39;
  if ((-1 < param_3) && ((0 < param_3 || (param_2 != 0)))) {
    uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0xc) >> 0x10);
    iVar7 = (int)*(undefined4 *)(iVar6 + 0xc);
    if (*(int *)(iVar7 + iVar5 + -2) != 0 || *(int *)(iVar7 + iVar5 + -4) != 0) {
      uVar3 = *(undefined4 *)(iVar7 + iVar5 + -4);
      uVar9 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar5 = (int)uVar3;
      *(int *)(iVar5 + 0x18) = (int)param_4;
      *(undefined2 *)(iVar5 + 0x1a) = param_4._2_2_;
    }
  }
  iVar5 = param_2 * 4;
  uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0xc) >> 0x10);
  iVar7 = (int)*(undefined4 *)(iVar6 + 0xc);
  if (*(int *)(iVar5 + iVar7 + 6) != 0 || *(int *)(iVar5 + iVar7 + 4) != 0) {
    uVar3 = *(undefined4 *)(iVar5 + iVar7 + 4);
    uVar9 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar5 = (int)uVar3;
    *(int *)(iVar5 + 0x1c) = (int)param_4;
    *(undefined2 *)(iVar5 + 0x1e) = param_4._2_2_;
  }
  if (param_4 == 0) goto LAB_1010_4e39;
  if ((param_3 < 0) || ((param_3 < 1 && (param_2 == 0)))) {
LAB_1010_4df6:
    *(undefined2 *)((int)param_4 + 0x1e) = 0;
    *(undefined2 *)((int)param_4 + 0x1c) = 0;
  }
  else {
    iVar5 = param_2 * 4;
    uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0xc) >> 0x10);
    iVar7 = (int)*(undefined4 *)(iVar6 + 0xc);
    if (*(int *)(iVar5 + iVar7 + -2) == 0 && *(int *)(iVar5 + iVar7 + -4) == 0) goto LAB_1010_4df6;
    uVar10 = *(undefined2 *)(iVar5 + iVar7 + -2);
    *(undefined2 *)((int)param_4 + 0x1c) = *(undefined2 *)(iVar5 + iVar7 + -4);
    *(undefined2 *)((int)param_4 + 0x1e) = uVar10;
  }
  uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0xc) >> 0x10);
  iVar5 = (int)*(undefined4 *)(iVar6 + 0xc);
  uVar9 = *(undefined2 *)(param_2 * 4 + iVar5 + 6);
  *(undefined2 *)((int)param_4 + 0x18) = *(undefined2 *)(param_2 * 4 + iVar5 + 4);
  *(undefined2 *)((int)param_4 + 0x1a) = uVar9;
  uVar9 = *(undefined2 *)(iVar6 + 0x12);
  *(undefined2 *)((int)param_4 + 0x20) = *(undefined2 *)(iVar6 + 0x10);
  *(undefined2 *)((int)param_4 + 0x22) = uVar9;
LAB_1010_4e39:
  puVar1 = (uint *)(iVar6 + 4);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)(iVar6 + 6) = *(int *)(iVar6 + 6) + (uint)(0xfffe < uVar2);
  return;
}


