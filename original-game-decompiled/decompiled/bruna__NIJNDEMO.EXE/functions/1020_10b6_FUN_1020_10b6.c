
/* ==== FUN_1020_10b6 @ 1020:10b6 ==== 
 * signature: undefined __stdcall16far FUN_1020_10b6(void)
 * body: 1020:10b6-1020:1207
 */

/* WARNING: Removing unreachable block (ram,0x102010fb) */

void __stdcall16far FUN_1020_10b6(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined2 uVar10;
  int *piVar11;
  undefined2 uVar12;
  
  uVar12 = 0x10c1;
  FUN_1068_27e3();
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  if (*(char *)(iVar8 + 0xd5) != '\0') {
    *(undefined1 *)(iVar8 + 0xd5) = 0;
    *(undefined2 *)(iVar8 + 0xcd) = 100;
    *(undefined2 *)(iVar8 + 0xcf) = 0;
  }
  if ((*(int *)(iVar8 + 0xcf) < 1) && (*(int *)(iVar8 + 0xcf) < 0)) {
    FUN_1050_2279(iVar8,uVar10);
    FUN_1020_07d1(iVar8,uVar10);
    *(undefined2 *)(iVar8 + 0xa9) = *(undefined2 *)(iVar8 + 0xa5);
    *(undefined2 *)(iVar8 + 0xa7) = *(undefined2 *)(iVar8 + 0xa3);
  }
  else {
    piVar11 = (int *)CONCAT22(uVar10,(int *)(iVar8 + 0xa3));
    puVar4 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x1c);
    (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),
                       (int *)(iVar8 + 0xa3),uVar10,uVar12);
    FUN_1068_3230();
    iVar5 = FUN_1068_326d();
    puVar4 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x1c);
    iVar6 = (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    *piVar11 = (iVar6 - iVar5) / 2;
    ((int *)piVar11)[2] = *piVar11 + iVar5;
    puVar4 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    FUN_1068_3230();
    iVar5 = FUN_1068_326d();
    puVar4 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    iVar6 = (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    uVar12 = (undefined2)((ulong)piVar11 >> 0x10);
    piVar9 = (int *)piVar11;
    piVar9[1] = (iVar6 - iVar5) / 2;
    piVar9[3] = piVar9[1] + iVar5;
    uVar7 = (uint)*(char *)(iVar8 + 0xc9);
    puVar1 = (uint *)(iVar8 + 0xcd);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 - uVar7;
    *(int *)(iVar8 + 0xcf) = (*(int *)(iVar8 + 0xcf) - ((int)uVar7 >> 0xf)) - (uint)(uVar2 < uVar7);
  }
  return;
}


