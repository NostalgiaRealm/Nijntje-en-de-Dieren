
/* ==== FUN_1020_1d38 @ 1020:1d38 ==== 
 * signature: undefined __stdcall16far FUN_1020_1d38(void)
 * body: 1020:1d38-1020:1ebb
 */

void __stdcall16far FUN_1020_1d38(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  undefined1 local_e [6];
  undefined2 local_8;
  undefined2 *local_6;
  
  _local_6 = (undefined2 *)CONCAT22(unaff_CS,(undefined2 *)0x1d43);
  FUN_1068_27e3();
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  if (*(char *)((int)puVar7 + 0xd5) != '\0') {
    *(undefined1 *)((int)puVar7 + 0xd5) = 0;
    *(undefined2 *)((int)puVar7 + 0xcd) = 0;
    *(undefined2 *)((int)puVar7 + 0xcf) = 0;
    local_6 = (undefined2 *)((int)puVar7 + 0xa3);
    *(undefined2 *)((int)puVar7 + 0xa5) = 0;
    *local_6 = 0;
    puVar4 = (undefined4 *)puVar7[0x31];
    puVar3 = (undefined2 *)((int)*puVar4 + 0x1c);
    uVar5 = (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    local_6[2] = uVar5;
    _local_6 = (undefined2 *)CONCAT22(uVar10,(undefined2 *)((int)puVar7 + 0xb3));
    puVar3 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar3)(0x1068,puVar7,uVar10,local_e);
    ((undefined2 *)_local_6)[3] = local_8;
    *_local_6 = 0;
    puVar4 = (undefined4 *)puVar7[0x31];
    puVar3 = (undefined2 *)((int)*puVar4 + 0x1c);
    uVar5 = (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    ((undefined2 *)_local_6)[2] = uVar5;
  }
  if ((*(int *)((int)puVar7 + 0xcf) < 0) ||
     ((*(int *)((int)puVar7 + 0xcf) < 1 && (*(uint *)((int)puVar7 + 0xcd) < 0x65)))) {
    puVar4 = (undefined4 *)puVar7[0x31];
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    FUN_1068_3230();
    uVar5 = FUN_1068_326d();
    *(undefined2 *)((int)puVar7 + 0xa9) = uVar5;
    *(int *)((int)puVar7 + 0xb5) =
         (*(int *)(puVar7 + 9) - (*(int *)((int)puVar7 + 0xa9) - *(int *)((int)puVar7 + 0xa5))) +
         *(int *)((int)puVar7 + 0xa5);
    uVar6 = (uint)*(char *)((int)puVar7 + 0xc9);
    puVar1 = (uint *)((int)puVar7 + 0xcd);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar6;
    *(int *)((int)puVar7 + 0xcf) =
         *(int *)((int)puVar7 + 0xcf) + ((int)uVar6 >> 0xf) + (uint)CARRY2(uVar2,uVar6);
  }
  else {
    puVar4 = (undefined4 *)puVar7[0x31];
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    uVar5 = (*(code *)*puVar3)(0x1068,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    *(undefined2 *)((int)puVar7 + 0xa9) = uVar5;
    iVar8 = (int)puVar7 + 0xa3;
    uVar13 = uVar10;
    uVar11 = FUN_1040_5a9e((int)puVar7[0x31],(int)((ulong)puVar7[0x31] >> 0x10));
    iVar9 = (int)puVar7 + 0xa3;
    uVar5 = uVar10;
    uVar12 = FUN_1040_5a9e((int)*(undefined4 *)((int)puVar7 + 0x9f),
                           (int)((ulong)*(undefined4 *)((int)puVar7 + 0x9f) >> 0x10));
    FUN_1040_1ae2(uVar12,iVar9,uVar5,uVar11,iVar8,uVar13);
    FUN_1020_07d1(puVar7,uVar10);
  }
  return;
}


