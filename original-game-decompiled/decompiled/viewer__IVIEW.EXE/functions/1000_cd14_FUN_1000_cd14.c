
/* ==== FUN_1000_cd14 @ 1000:cd14 ==== 
 * signature: undefined __stdcall16far FUN_1000_cd14(undefined4 param_1)
 * body: 1000:cd14-1000:ce42
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_cd14(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  long lVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  iVar1 = *(int *)(iVar4 + 0x328);
  uVar2 = *(undefined2 *)(iVar4 + 0x32a);
  puVar3 = (undefined4 *)*(undefined2 *)(iVar4 + 0x32c);
  uVar6 = *(undefined2 *)(iVar4 + 0x32e);
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))();
  }
  if (*(int *)(iVar1 + 0x124) < *(int *)(iVar1 + 0x126)) {
    *(int *)(iVar1 + 0x124) = *(int *)(iVar1 + 0x124) + 1;
    uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x11a) >> 0x10);
    iVar4 = (int)*(undefined4 *)(iVar1 + 0x11a);
    iVar5 = *(int *)(iVar1 + 0x124) * 4;
    iVar1 = *(int *)(iVar4 + iVar5);
    uVar2 = *(undefined2 *)(iVar4 + iVar5 + 2);
    iVar4 = FUN_1000_d620((undefined4 *)CONCAT22(uVar6,puVar3),
                          (char *)CONCAT22(*(undefined2 *)(iVar1 + 10),
                                           (char *)*(undefined2 *)(iVar1 + 8)),
                          (char *)*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 6));
    if (-1 < iVar4) {
      iVar4 = *(int *)(iVar1 + 0xe);
      *(undefined2 *)(puVar3 + 9) = *(undefined2 *)(iVar1 + 0xc);
      *(int *)((int)puVar3 + 0x26) = iVar4;
      uVar7 = 1;
      uVar12 = *(uint *)((int)puVar3 + 0x2a);
      uVar11 = *(uint *)(puVar3 + 10);
      lVar9 = FUN_1040_5224(*(uint *)(puVar3 + 9),iVar4,100,0);
      uVar10 = FUN_1040_518a((uint)lVar9,(uint)((ulong)lVar9 >> 0x10),uVar11,uVar12);
      FUN_1028_9fac(puVar3,uVar6,1,(int)uVar10,uVar7);
      *(undefined2 *)((int)puVar3 + 0x326) = 0;
      *(undefined2 *)(puVar3 + 0xc9) = 0;
      INVALIDATERECT();
      FUN_1000_4920(uVar8,*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 6));
    }
  }
  return;
}


