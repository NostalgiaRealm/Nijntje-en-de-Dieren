
/* ==== FUN_1020_0e34 @ 1020:0e34 ==== 
 * signature: undefined __stdcall16far FUN_1020_0e34(void)
 * body: 1020:0e34-1020:0fa4
 */

void __stdcall16far FUN_1020_0e34(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  
  FUN_1068_27e3();
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  if (*(char *)(iVar8 + 0xd5) != '\0') {
    *(undefined1 *)(iVar8 + 0xd5) = 0;
    *(undefined2 *)(iVar8 + 0xcd) = 0;
    *(undefined2 *)(iVar8 + 0xcf) = 0;
  }
  if ((*(int *)(iVar8 + 0xcf) < 0) ||
     ((*(int *)(iVar8 + 0xcf) < 1 && (*(uint *)(iVar8 + 0xcd) < 0x65)))) {
    puVar4 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x1c);
    (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    FUN_1068_3230();
    iVar5 = FUN_1068_326d();
    puVar4 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x1c);
    (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    uVar7 = FUN_1068_326d();
    *(undefined2 *)(iVar8 + 0xa3) = uVar7;
    *(int *)(iVar8 + 0xa7) = *(int *)(iVar8 + 0xa3) + iVar5;
    puVar4 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    FUN_1068_3230();
    iVar5 = FUN_1068_326d();
    puVar4 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    uVar7 = FUN_1068_326d();
    *(undefined2 *)(iVar8 + 0xa5) = uVar7;
    *(int *)(iVar8 + 0xa9) = *(int *)(iVar8 + 0xa5) + iVar5;
    uVar6 = (uint)*(char *)(iVar8 + 0xc9);
    puVar1 = (uint *)(iVar8 + 0xcd);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar6;
    *(int *)(iVar8 + 0xcf) =
         *(int *)(iVar8 + 0xcf) + ((int)uVar6 >> 0xf) + (uint)CARRY2(uVar2,uVar6);
  }
  else {
    FUN_1020_07d1(iVar8,uVar9);
    puVar4 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x1c);
    uVar7 = (*(code *)*puVar3)(0x1020,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    *(undefined2 *)(iVar8 + 0xa7) = uVar7;
    puVar4 = (undefined4 *)*(undefined4 *)(iVar8 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    uVar7 = (*(code *)*puVar3)(0x1020,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    *(undefined2 *)(iVar8 + 0xa9) = uVar7;
  }
  return;
}


