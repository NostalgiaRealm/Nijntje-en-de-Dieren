
/* ==== TCustomListBox_virtual_58 @ 1048:3cc8 ==== 
 * signature: undefined __stdcall16far TCustomListBox_virtual_58(undefined4 * param_1, undefined2 * param_2)
 * body: 1048:3cc8-1048:3e03
 */

void __stdcall16far TCustomListBox_virtual_58(undefined4 *param_1,undefined2 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  int local_6;
  
  uVar14 = (undefined2)((ulong)param_2 >> 0x10);
  puVar8 = (undefined2 *)param_2;
  uVar15 = (undefined2)((ulong)param_1 >> 0x10);
  puVar9 = (undefined4 *)param_1;
  TWinControl_virtual_58(param_1,param_2);
  FUN_1058_3a83(puVar9,uVar15,0x3c2,0x1078,param_2);
  puVar8[6] = puVar8[6] + 1;
  puVar8[7] = puVar8[7] + 1;
  puVar8[8] = puVar8[8] + -2;
  puVar8[9] = puVar8[9] + -2;
  local_6 = 0x3a2;
  if (*(char *)((int)puVar9 + 0xe9) != '\0') {
    local_6 = 0x3aa;
  }
  iVar10 = *(char *)((int)puVar9 + 0xe5) * 4;
  uVar1 = *(uint *)(iVar10 + 0x390);
  uVar2 = puVar8[3];
  uVar3 = *(uint *)(*(char *)(puVar9 + 0x3a) * 4 + 0x39c);
  puVar11 = (uint *)(local_6 + *(char *)((int)puVar9 + 0xe7) * 4);
  uVar4 = puVar11[1];
  iVar12 = *(char *)((int)puVar9 + 0xe6) * 4;
  uVar5 = *(uint *)(iVar12 + 0x3b4);
  iVar13 = (*(int *)((int)puVar9 + 0xe1) != 0) * 4;
  uVar6 = *(uint *)(iVar13 + 0x3bc);
  uVar7 = *(uint *)(*(char *)(puVar9 + 0x37) * 4 + 0x34c);
  puVar8[2] = *(uint *)(*(char *)(puVar9 + 0x37) * 4 + 0x34a) |
              *(uint *)(iVar13 + 0x3ba) |
              *(uint *)(iVar12 + 0x3b2) |
              *puVar11 |
              *(uint *)(*(char *)(puVar9 + 0x3a) * 4 + 0x39a) |
              puVar8[2] | 0x41 | *(uint *)(iVar10 + 0x38e);
  puVar8[3] = uVar7 | uVar6 | uVar5 | uVar4 | uVar3 | uVar2 | 0x10 | uVar1;
  return;
}


