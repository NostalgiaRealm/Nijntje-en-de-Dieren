
/* ==== TCustomListBox_virtual_58 @ 1038:3cc8 ==== 
 * signature: undefined __stdcall16far TCustomListBox_virtual_58(void)
 * body: 1038:3cc8-1038:3e03
 */

void __stdcall16far TCustomListBox_virtual_58(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  int local_6;
  
  uVar15 = (undefined2)((ulong)param_2 >> 0x10);
  iVar8 = (int)param_2;
  uVar16 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  TWinControl_virtual_58(iVar9,uVar16,iVar8,uVar15);
  FUN_1050_3a83(iVar9,uVar16,0x314,0x1070,iVar8,uVar15);
  *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + 1;
  *(int *)(iVar8 + 0xe) = *(int *)(iVar8 + 0xe) + 1;
  *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + -2;
  *(int *)(iVar8 + 0x12) = *(int *)(iVar8 + 0x12) + -2;
  local_6 = 0x2f4;
  if (*(char *)(iVar9 + 0xe9) != '\0') {
    local_6 = 0x2fc;
  }
  iVar10 = *(char *)(iVar9 + 0xe5) * 4;
  uVar1 = *(uint *)(iVar10 + 0x2e2);
  uVar2 = *(uint *)(iVar8 + 6);
  iVar11 = *(char *)(iVar9 + 0xe8) * 4;
  uVar3 = *(uint *)(iVar11 + 0x2ee);
  puVar12 = (uint *)(local_6 + *(char *)(iVar9 + 0xe7) * 4);
  uVar4 = puVar12[1];
  iVar13 = *(char *)(iVar9 + 0xe6) * 4;
  uVar5 = *(uint *)(iVar13 + 0x306);
  iVar14 = (*(int *)(iVar9 + 0xe1) != 0) * 4;
  uVar6 = *(uint *)(iVar14 + 0x30e);
  iVar9 = *(char *)(iVar9 + 0xdc) * 4;
  uVar7 = *(uint *)(iVar9 + 0x29e);
  *(uint *)(iVar8 + 4) =
       *(uint *)(iVar9 + 0x29c) |
       *(uint *)(iVar14 + 0x30c) |
       *(uint *)(iVar13 + 0x304) |
       *puVar12 |
       *(uint *)(iVar11 + 0x2ec) | *(uint *)(iVar8 + 4) | 0x41 | *(uint *)(iVar10 + 0x2e0);
  *(uint *)(iVar8 + 6) = uVar7 | uVar6 | uVar5 | uVar4 | uVar3 | uVar2 | 0x10 | uVar1;
  return;
}


