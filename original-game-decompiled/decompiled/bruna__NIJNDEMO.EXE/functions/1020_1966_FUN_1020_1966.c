
/* ==== FUN_1020_1966 @ 1020:1966 ==== 
 * signature: undefined __stdcall16far FUN_1020_1966(void)
 * body: 1020:1966-1020:1a7c
 */

void __stdcall16far FUN_1020_1966(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  undefined2 *puVar14;
  
  puVar14 = (undefined2 *)0x1971;
  FUN_1068_27e3();
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  if (*(char *)(iVar7 + 0xd5) != '\0') {
    *(undefined1 *)(iVar7 + 0xd5) = 0;
    *(undefined2 *)(iVar7 + 0xcd) = 0;
    *(undefined2 *)(iVar7 + 0xcf) = 0;
    puVar14 = (undefined2 *)CONCAT22(uVar10,(undefined2 *)(iVar7 + 0xa3));
    *(undefined2 *)(iVar7 + 0xa5) = 0;
    *(undefined2 *)(iVar7 + 0xa3) = 0;
    puVar4 = (undefined4 *)*(undefined4 *)(iVar7 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x1c);
    uVar5 = (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    ((undefined2 *)puVar14)[2] = uVar5;
  }
  if ((*(int *)(iVar7 + 0xcf) < 0) ||
     ((*(int *)(iVar7 + 0xcf) < 1 && (*(uint *)(iVar7 + 0xcd) < 0x65)))) {
    puVar4 = (undefined4 *)*(undefined4 *)(iVar7 + 0xc4);
    puVar14 = (undefined2 *)((int)*puVar4 + 0x18);
    (*(code *)*puVar14)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    FUN_1068_3230();
    uVar5 = FUN_1068_326d();
    *(undefined2 *)(iVar7 + 0xa9) = uVar5;
    uVar6 = (uint)*(char *)(iVar7 + 0xc9);
    puVar1 = (uint *)(iVar7 + 0xcd);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar6;
    *(int *)(iVar7 + 0xcf) =
         *(int *)(iVar7 + 0xcf) + ((int)uVar6 >> 0xf) + (uint)CARRY2(uVar2,uVar6);
  }
  else {
    puVar4 = (undefined4 *)*(undefined4 *)(iVar7 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    uVar5 = (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),puVar14);
    *(undefined2 *)(iVar7 + 0xa9) = uVar5;
    iVar8 = iVar7 + 0xa3;
    uVar13 = uVar10;
    uVar11 = FUN_1040_5a9e((int)*(undefined4 *)(iVar7 + 0xc4),
                           (int)((ulong)*(undefined4 *)(iVar7 + 0xc4) >> 0x10));
    iVar9 = iVar7 + 0xa3;
    uVar5 = uVar10;
    uVar12 = FUN_1040_5a9e((int)*(undefined4 *)(iVar7 + 0x9f),
                           (int)((ulong)*(undefined4 *)(iVar7 + 0x9f) >> 0x10));
    FUN_1040_1ae2(uVar12,iVar9,uVar5,uVar11,iVar8,uVar13);
    FUN_1020_07d1(iVar7,uVar10);
  }
  return;
}


