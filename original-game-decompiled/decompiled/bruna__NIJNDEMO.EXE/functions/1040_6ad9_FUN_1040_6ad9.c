
/* ==== FUN_1040_6ad9 @ 1040:6ad9 ==== 
 * signature: undefined __stdcall16far FUN_1040_6ad9(void)
 * body: 1040:6ad9-1040:6b98
 */

undefined2 __stdcall16far FUN_1040_6ad9(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int iVar12;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  iVar2 = *(int *)(iVar8 + 8);
  uVar3 = *(uint *)(iVar8 + 4);
  puVar1 = (uint *)(iVar8 + 8);
  uVar6 = *puVar1;
  *puVar1 = *puVar1 + uVar3;
  *(int *)(iVar8 + 10) = *(int *)(iVar8 + 10) + ((int)uVar3 >> 0xf) + (uint)CARRY2(uVar6,uVar3);
  puVar5 = (undefined4 *)*(undefined4 *)(iVar8 + 0xe);
  uVar11 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar9 = (undefined4 *)puVar5;
  puVar4 = (undefined2 *)((int)*puVar5 + 0x1c);
  uVar6 = (*(code *)*puVar4)();
  if (((int)uVar6 >> 0xf < *(int *)(iVar8 + 10)) ||
     (((int)uVar6 >> 0xf <= *(int *)(iVar8 + 10) && (uVar6 < *(uint *)(iVar8 + 8))))) {
    iVar7 = *(int *)(iVar8 + 0xc) >> 0xf;
    uVar11 = FUN_1068_3230(puVar9,uVar11);
    puVar5 = (undefined4 *)*(undefined4 *)(iVar8 + 0xe);
    iVar12 = (int)((ulong)puVar5 >> 0x10);
    puVar9 = (undefined4 *)puVar5;
    puVar4 = (undefined2 *)((int)*puVar5 + 0x1c);
    uVar6 = (*(code *)*puVar4)(0x1068,puVar9,iVar12,uVar11,iVar7);
    iVar7 = ((int)uVar6 >> 0xf) + iVar12 + (uint)CARRY2(uVar6,(uint)puVar9);
    if ((0 < iVar7) || ((-1 < iVar7 && (0x8000 < uVar6 + (int)puVar9)))) {
      FUN_1040_23ef(0xf023);
    }
    puVar5 = (undefined4 *)*(undefined4 *)(iVar8 + 0xe);
    puVar4 = (undefined2 *)((int)*puVar5 + 0x28);
    (*(code *)*puVar4)(0x1068,(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10),uVar6 + (int)puVar9)
    ;
  }
  uVar11 = *(undefined2 *)((int)*(undefined4 *)(iVar8 + 0x16) + 8);
  FUN_1060_0c2b((int)*(undefined4 *)(iVar8 + 0x16),
                (int)((ulong)*(undefined4 *)(iVar8 + 0x16) >> 0x10),iVar2,iVar2 >> 0xf);
  return uVar11;
}


