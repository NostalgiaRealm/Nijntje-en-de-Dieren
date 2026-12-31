
/* ==== FUN_1010_4e4c @ 1010:4e4c ==== 
 * signature: undefined __stdcall16far FUN_1010_4e4c(undefined4 param_1, uint param_2, int param_3)
 * body: 1010:4e4c-1010:4fa8
 */

void __stdcall16far FUN_1010_4e4c(undefined4 param_1,uint param_2,int param_3)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  if (((*(int *)(iVar6 + 6) != 0 || *(int *)(iVar6 + 4) != 0) && (-1 < param_3)) &&
     ((param_3 < *(int *)(iVar6 + 6) ||
      ((param_3 <= *(int *)(iVar6 + 6) && (param_2 < *(uint *)(iVar6 + 4))))))) {
    if (*(int *)(iVar6 + 0x16) != 0) {
      if ((-1 < param_3) && ((0 < param_3 || (param_2 != 0)))) {
        uVar13 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0xc) >> 0x10);
        puVar7 = (undefined4 *)((int)*(undefined4 *)(iVar6 + 0xc) + param_2 * 4);
        if (*(int *)((int)puVar7 + -2) != 0 || *(int *)(puVar7 + -1) != 0) {
          uVar11 = (undefined2)((ulong)*puVar7 >> 0x10);
          iVar9 = (int)*puVar7;
          uVar2 = *(undefined2 *)(iVar9 + 0x1a);
          uVar12 = (undefined2)((ulong)puVar7[-1] >> 0x10);
          iVar8 = (int)puVar7[-1];
          *(undefined2 *)(iVar8 + 0x18) = *(undefined2 *)(iVar9 + 0x18);
          *(undefined2 *)(iVar8 + 0x1a) = uVar2;
        }
      }
      iVar8 = *(int *)(iVar6 + 6) - (uint)(*(int *)(iVar6 + 4) == 0);
      if ((param_3 <= iVar8) && ((param_3 < iVar8 || (param_2 < *(int *)(iVar6 + 4) - 1U)))) {
        uVar13 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0xc) >> 0x10);
        puVar7 = (undefined4 *)((int)*(undefined4 *)(iVar6 + 0xc) + param_2 * 4);
        if (*(int *)((int)puVar7 + 6) != 0 || *(int *)(puVar7 + 1) != 0) {
          uVar11 = (undefined2)((ulong)*puVar7 >> 0x10);
          iVar9 = (int)*puVar7;
          uVar2 = *(undefined2 *)(iVar9 + 0x1e);
          uVar12 = (undefined2)((ulong)puVar7[1] >> 0x10);
          iVar8 = (int)puVar7[1];
          *(undefined2 *)(iVar8 + 0x1c) = *(undefined2 *)(iVar9 + 0x1c);
          *(undefined2 *)(iVar8 + 0x1e) = uVar2;
        }
      }
    }
    uVar13 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0xc) >> 0x10);
    iVar8 = (int)*(undefined4 *)(iVar6 + 0xc);
    iVar9 = param_2 * 4;
    if ((*(int *)(iVar8 + iVar9 + 2) != 0 || *(int *)(iVar8 + iVar9) != 0) &&
       (*(int *)(iVar6 + 0x14) != 0)) {
      iVar3 = *(int *)(iVar8 + iVar9 + 2);
      if (iVar3 != 0 || (undefined4 *)*(int *)(iVar8 + iVar9) != (undefined4 *)0x0) {
        puVar4 = (undefined2 *)((int)*(undefined4 *)*(int *)(iVar8 + iVar9) + 4);
        (*(code *)*puVar4)();
      }
    }
    iVar8 = *(int *)(iVar6 + 4);
    iVar9 = *(int *)(iVar6 + 6) - (uint)(iVar8 == 0);
    if ((param_3 <= iVar9) && ((param_3 < iVar9 || (param_2 < iVar8 - 1U)))) {
      puVar5 = (undefined2 *)(*(int *)(iVar6 + 0xc) + param_2 * 4);
      FUN_1040_4a3a((undefined2 *)CONCAT22(*(undefined2 *)(iVar6 + 0xe),puVar5),
                    (undefined2 *)CONCAT22(*(undefined2 *)(iVar6 + 0xe),puVar5 + 2),
                    ((iVar8 - param_2) + -1) * 4);
    }
    piVar1 = (int *)(iVar6 + 4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    *(int *)(iVar6 + 6) = *(int *)(iVar6 + 6) - (uint)(iVar8 == 0);
  }
  return;
}


