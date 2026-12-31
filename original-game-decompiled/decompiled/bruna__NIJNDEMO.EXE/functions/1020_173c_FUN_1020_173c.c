
/* ==== FUN_1020_173c @ 1020:173c ==== 
 * signature: undefined __stdcall16far FUN_1020_173c(void)
 * body: 1020:173c-1020:186c
 */

void __stdcall16far FUN_1020_173c(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  undefined4 local_8;
  
  FUN_1068_27e3();
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  if (*(char *)(iVar9 + 0xd5) != '\0') {
    *(undefined1 *)(iVar9 + 0xd5) = 0;
    *(undefined2 *)(iVar9 + 0xcd) = 0;
    *(undefined2 *)(iVar9 + 0xcf) = 0;
    local_8 = (undefined2 *)CONCAT22(uVar10,(undefined2 *)(iVar9 + 0xa3));
    puVar4 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    uVar5 = (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    *(undefined2 *)(iVar9 + 0xa9) = uVar5;
    *local_8 = 0;
    puVar4 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x1c);
    uVar5 = (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    *(undefined2 *)(iVar9 + 0xa7) = uVar5;
  }
  if ((*(int *)(iVar9 + 0xcf) < 0) ||
     ((*(int *)(iVar9 + 0xcf) < 1 && (*(uint *)(iVar9 + 0xcd) < 0x65)))) {
    puVar4 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    FUN_1068_3230();
    iVar6 = FUN_1068_326d();
    puVar4 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    iVar7 = (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    *(int *)(iVar9 + 0xa5) = iVar7 - iVar6;
    uVar8 = (uint)*(char *)(iVar9 + 0xc9);
    puVar1 = (uint *)(iVar9 + 0xcd);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar8;
    *(int *)(iVar9 + 0xcf) =
         *(int *)(iVar9 + 0xcf) + ((int)uVar8 >> 0xf) + (uint)CARRY2(uVar2,uVar8);
  }
  else {
    *(undefined2 *)(iVar9 + 0xa5) = 0;
    iVar6 = iVar9 + 0xa3;
    uVar13 = uVar10;
    uVar11 = FUN_1040_5a9e((int)*(undefined4 *)(iVar9 + 0xc4),
                           (int)((ulong)*(undefined4 *)(iVar9 + 0xc4) >> 0x10));
    iVar7 = iVar9 + 0xa3;
    uVar5 = uVar10;
    uVar12 = FUN_1040_5a9e((int)*(undefined4 *)(iVar9 + 0x9f),
                           (int)((ulong)*(undefined4 *)(iVar9 + 0x9f) >> 0x10));
    FUN_1040_1ae2(uVar12,iVar7,uVar5,uVar11,iVar6,uVar13);
    FUN_1020_07d1(iVar9,uVar10);
  }
  return;
}


