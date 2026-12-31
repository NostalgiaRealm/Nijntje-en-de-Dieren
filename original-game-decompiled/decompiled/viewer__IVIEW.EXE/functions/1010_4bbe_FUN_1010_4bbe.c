
/* ==== FUN_1010_4bbe @ 1010:4bbe ==== 
 * signature: undefined __stdcall16far FUN_1010_4bbe(undefined4 param_1, undefined4 param_2)
 * body: 1010:4bbe-1010:4cc3
 */

void __stdcall16far FUN_1010_4bbe(undefined4 param_1,long param_2)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  FUN_1010_4a22(param_1,*(uint *)(iVar6 + 4) + 1,
                *(int *)(iVar6 + 6) + (uint)(0xfffe < *(uint *)(iVar6 + 4)));
  uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0xc) >> 0x10);
  iVar8 = (int)*(undefined4 *)(iVar6 + 0xc);
  piVar1 = (int *)(iVar6 + 4);
  iVar7 = *piVar1;
  *(int *)(iVar7 * 4 + iVar8) = (int)param_2;
  *(undefined2 *)(iVar7 * 4 + iVar8 + 2) = param_2._2_2_;
  if (*(int *)(iVar6 + 0x16) == 0) goto LAB_1010_4cb1;
  if ((-1 < *(int *)(iVar6 + 6)) && ((0 < *(int *)(iVar6 + 6) || (*piVar1 != 0)))) {
    iVar8 = *piVar1 * 4;
    uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0xc) >> 0x10);
    iVar7 = (int)*(undefined4 *)(iVar6 + 0xc);
    if (*(int *)(iVar7 + iVar8 + -2) != 0 || *(int *)(iVar7 + iVar8 + -4) != 0) {
      uVar5 = *(undefined4 *)(iVar7 + iVar8 + -4);
      uVar10 = (undefined2)((ulong)uVar5 >> 0x10);
      iVar7 = (int)uVar5;
      *(int *)(iVar7 + 0x18) = (int)param_2;
      *(undefined2 *)(iVar7 + 0x1a) = param_2._2_2_;
    }
  }
  if (param_2 == 0) goto LAB_1010_4cb1;
  if ((*(int *)(iVar6 + 6) < 0) || ((*(int *)(iVar6 + 6) < 1 && (*(int *)(iVar6 + 4) == 0)))) {
LAB_1010_4c81:
    *(undefined2 *)((int)param_2 + 0x1e) = 0;
    *(undefined2 *)((int)param_2 + 0x1c) = 0;
  }
  else {
    iVar8 = *(int *)(iVar6 + 4) * 4;
    uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0xc) >> 0x10);
    iVar7 = (int)*(undefined4 *)(iVar6 + 0xc);
    if (*(int *)(iVar7 + iVar8 + -2) == 0 && *(int *)(iVar7 + iVar8 + -4) == 0) goto LAB_1010_4c81;
    uVar4 = *(undefined2 *)(iVar7 + iVar8 + -2);
    *(undefined2 *)((int)param_2 + 0x1c) = *(undefined2 *)(iVar7 + iVar8 + -4);
    *(undefined2 *)((int)param_2 + 0x1e) = uVar4;
  }
  *(undefined2 *)((int)param_2 + 0x1a) = 0;
  *(undefined2 *)((int)param_2 + 0x18) = 0;
  uVar10 = *(undefined2 *)(iVar6 + 0x12);
  *(undefined2 *)((int)param_2 + 0x20) = *(undefined2 *)(iVar6 + 0x10);
  *(undefined2 *)((int)param_2 + 0x22) = uVar10;
LAB_1010_4cb1:
  puVar2 = (uint *)(iVar6 + 4);
  uVar3 = *puVar2;
  *puVar2 = *puVar2 + 1;
  *(int *)(iVar6 + 6) = *(int *)(iVar6 + 6) + (uint)(0xfffe < uVar3);
  return;
}


