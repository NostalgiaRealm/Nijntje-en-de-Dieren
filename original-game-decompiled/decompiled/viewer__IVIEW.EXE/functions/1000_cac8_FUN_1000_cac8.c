
/* ==== FUN_1000_cac8 @ 1000:cac8 ==== 
 * signature: undefined __stdcall16far FUN_1000_cac8(undefined4 param_1)
 * body: 1000:cac8-1000:cbe4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_cac8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  long lVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined2 uVar12;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar1 = *(int *)(iVar5 + 0x328);
  uVar12 = *(undefined2 *)(iVar5 + 0x32a);
  puVar2 = (undefined4 *)*(undefined2 *)(iVar5 + 0x32c);
  uVar6 = *(undefined2 *)(iVar5 + 0x32e);
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))();
  }
  *(undefined2 *)(iVar1 + 0x124) = 0;
  piVar3 = (int *)*(undefined4 *)(iVar1 + 0x11a);
  iVar1 = *piVar3;
  iVar5 = ((int *)piVar3)[1];
  iVar4 = FUN_1000_d620((undefined4 *)CONCAT22(uVar6,puVar2),
                        (char *)CONCAT22(*(undefined2 *)(iVar1 + 10),
                                         (char *)*(undefined2 *)(iVar1 + 8)),
                        (char *)*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 6));
  if (-1 < iVar4) {
    iVar4 = *(int *)(iVar1 + 0xe);
    *(undefined2 *)(puVar2 + 9) = *(undefined2 *)(iVar1 + 0xc);
    *(int *)((int)puVar2 + 0x26) = iVar4;
    uVar12 = 1;
    uVar11 = *(uint *)((int)puVar2 + 0x2a);
    uVar10 = *(uint *)(puVar2 + 10);
    lVar8 = FUN_1040_5224(*(uint *)(puVar2 + 9),iVar4,100,0);
    uVar9 = FUN_1040_518a((uint)lVar8,(uint)((ulong)lVar8 >> 0x10),uVar10,uVar11);
    FUN_1028_9fac(puVar2,uVar6,1,(int)uVar9,uVar12);
    *(undefined2 *)((int)puVar2 + 0x326) = 0;
    *(undefined2 *)(puVar2 + 0xc9) = 0;
    INVALIDATERECT();
    FUN_1000_4920(uVar7,*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 6));
  }
  return;
}


