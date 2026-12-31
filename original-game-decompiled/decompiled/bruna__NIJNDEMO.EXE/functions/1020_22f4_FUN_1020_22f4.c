
/* ==== FUN_1020_22f4 @ 1020:22f4 ==== 
 * signature: undefined __stdcall16far FUN_1020_22f4(void)
 * body: 1020:22f4-1020:2511
 */

void __stdcall16far FUN_1020_22f4(undefined4 param_1)

{
  uint *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  undefined2 *puVar14;
  
  puVar14 = (undefined2 *)0x22ff;
  FUN_1068_27e3();
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  if (*(char *)(iVar8 + 0xd5) != '\0') {
    *(undefined1 *)(iVar8 + 0xd5) = 0;
    *(undefined2 *)(iVar8 + 0xcd) = 0;
    *(undefined2 *)(iVar8 + 0xcf) = 0;
    puVar14 = (undefined2 *)CONCAT22(uVar10,(undefined2 *)(iVar8 + 0xa3));
    *(undefined2 *)(iVar8 + 0xa3) = 0;
    puVar3 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar2 = (undefined2 *)((int)*puVar3 + 0x1c);
    uVar4 = (*(code *)*puVar2)(0x1068,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
    ((undefined2 *)puVar14)[2] = uVar4;
  }
  uVar5 = (uint)*(char *)(iVar8 + 0xc9);
  iVar7 = ((int)uVar5 >> 0xf) + *(int *)(iVar8 + 0xcf) + (uint)CARRY2(uVar5,*(uint *)(iVar8 + 0xcd))
  ;
  if ((iVar7 < 0) || ((iVar7 < 1 && (uVar5 + *(uint *)(iVar8 + 0xcd) < 0x65)))) {
    uVar6 = (uint)*(char *)(iVar8 + 0xc9);
    puVar1 = (uint *)(iVar8 + 0xcd);
    uVar5 = *puVar1;
    *puVar1 = *puVar1 + uVar6;
    *(int *)(iVar8 + 0xcf) =
         *(int *)(iVar8 + 0xcf) + ((int)uVar6 >> 0xf) + (uint)CARRY2(uVar5,uVar6);
    puVar3 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar2 = (undefined2 *)((int)*puVar3 + 0x18);
    uVar4 = (*(code *)*puVar2)(0x1068,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),puVar14);
    *(undefined2 *)(iVar8 + 0xa9) = uVar4;
    puVar3 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar14 = (undefined2 *)((int)*puVar3 + 0x18);
    uVar4 = (*(code *)*puVar14)(0x1068,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),
                                *(undefined2 *)(iVar8 + 0xcd));
    uVar4 = MULDIV(0x1068,100,uVar4);
    *(undefined2 *)(iVar8 + 0xa5) = uVar4;
    puVar3 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar14 = (undefined2 *)((int)*puVar3 + 0x18);
    uVar4 = (*(code *)*puVar14)(0x1340,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),
                                100 - *(char *)(iVar8 + 0xc9));
    uVar4 = MULDIV(0x1340,100,uVar4);
    *(undefined2 *)(iVar8 + 0xb1) = uVar4;
    puVar3 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar14 = (undefined2 *)((int)*puVar3 + 0x18);
    uVar4 = (*(code *)*puVar14)(0x1340,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),
                                *(int *)(iVar8 + 0xcd) - (int)*(char *)(iVar8 + 0xc9));
    uVar4 = MULDIV(0x1340,100,uVar4);
    *(undefined2 *)(iVar8 + 0xad) = uVar4;
    iVar7 = iVar8 + 0xa3;
    uVar13 = uVar10;
    uVar11 = FUN_1040_5a9e((int)*(undefined4 *)(iVar8 + 0x9f),
                           (int)((ulong)*(undefined4 *)(iVar8 + 0x9f) >> 0x10));
    iVar9 = iVar8 + 0xab;
    uVar4 = uVar10;
    uVar12 = FUN_1040_5a9e((int)*(undefined4 *)(iVar8 + 0x9f),
                           (int)((ulong)*(undefined4 *)(iVar8 + 0x9f) >> 0x10));
    FUN_1040_1ae2(uVar12,iVar9,uVar4,uVar11,iVar7,uVar13);
    puVar3 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar14 = (undefined2 *)((int)*puVar3 + 0x18);
    uVar4 = (*(code *)*puVar14)(0x1040,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),
                                *(undefined2 *)(iVar8 + 0xcd));
    uVar4 = MULDIV(0x1040,100,uVar4);
    *(undefined2 *)(iVar8 + 0xa9) = uVar4;
    *(undefined2 *)(iVar8 + 0xa5) = 0;
    puVar3 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar14 = (undefined2 *)((int)*puVar3 + 0x18);
    uVar4 = (*(code *)*puVar14)(0x1340,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
    *(undefined2 *)(iVar8 + 0xb1) = uVar4;
    puVar3 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar14 = (undefined2 *)((int)*puVar3 + 0x18);
    uVar4 = (*(code *)*puVar14)(0x1340,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),
                                100 - *(int *)(iVar8 + 0xcd));
    uVar4 = MULDIV(0x1340,100,uVar4);
    *(undefined2 *)(iVar8 + 0xad) = uVar4;
    iVar7 = iVar8 + 0xa3;
    uVar4 = uVar10;
    uVar11 = FUN_1040_5a9e((int)*(undefined4 *)(iVar8 + 0xc4),
                           (int)((ulong)*(undefined4 *)(iVar8 + 0xc4) >> 0x10));
    iVar9 = iVar8 + 0xab;
    uVar12 = FUN_1040_5a9e((int)*(undefined4 *)(iVar8 + 0x9f),
                           (int)((ulong)*(undefined4 *)(iVar8 + 0x9f) >> 0x10));
    FUN_1040_1ae2(uVar12,iVar9,uVar10,uVar11,iVar7,uVar4);
  }
  else {
    FUN_1020_07d1(iVar8,uVar10);
  }
  return;
}


