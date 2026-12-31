
/* ==== FUN_1000_cbe6 @ 1000:cbe6 ==== 
 * signature: int * __stdcall16far FUN_1000_cbe6(undefined4 param_1)
 * body: 1000:cbe6-1000:cd13
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __stdcall16far FUN_1000_cbe6(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  long lVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar1 = *(int *)(iVar5 + 0x328);
  uVar2 = *(undefined2 *)(iVar5 + 0x32a);
  puVar3 = (undefined4 *)*(undefined2 *)(iVar5 + 0x32c);
  uVar7 = *(undefined2 *)(iVar5 + 0x32e);
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))();
  }
  piVar4 = DAT_1058_6802;
  if (0 < *(int *)(iVar1 + 0x124)) {
    *(int *)(iVar1 + 0x124) = *(int *)(iVar1 + 0x124) + -1;
    uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x11a) >> 0x10);
    iVar5 = (int)*(undefined4 *)(iVar1 + 0x11a);
    iVar6 = *(int *)(iVar1 + 0x124) * 4;
    iVar1 = *(int *)(iVar5 + iVar6);
    uVar2 = *(undefined2 *)(iVar5 + iVar6 + 2);
    piVar4 = (int *)FUN_1000_d620((undefined4 *)CONCAT22(uVar7,puVar3),
                                  (char *)CONCAT22(*(undefined2 *)(iVar1 + 10),
                                                   (char *)*(undefined2 *)(iVar1 + 8)),
                                  (char *)*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 6));
    if (-1 < (int)piVar4) {
      iVar5 = *(int *)(iVar1 + 0xe);
      *(undefined2 *)(puVar3 + 9) = *(undefined2 *)(iVar1 + 0xc);
      *(int *)((int)puVar3 + 0x26) = iVar5;
      uVar8 = 1;
      uVar13 = *(uint *)((int)puVar3 + 0x2a);
      uVar12 = *(uint *)(puVar3 + 10);
      lVar10 = FUN_1040_5224(*(uint *)(puVar3 + 9),iVar5,100,0);
      uVar11 = FUN_1040_518a((uint)lVar10,(uint)((ulong)lVar10 >> 0x10),uVar12,uVar13);
      FUN_1028_9fac(puVar3,uVar7,1,(int)uVar11,uVar8);
      *(undefined2 *)((int)puVar3 + 0x326) = 0;
      *(undefined2 *)(puVar3 + 0xc9) = 0;
      INVALIDATERECT();
      piVar4 = (int *)FUN_1000_4920(uVar9,*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 6));
    }
  }
  return piVar4;
}


