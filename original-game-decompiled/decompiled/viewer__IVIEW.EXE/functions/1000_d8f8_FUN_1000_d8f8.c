
/* ==== FUN_1000_d8f8 @ 1000:d8f8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_d8f8(undefined4 * param_1, undefined2 param_2, undefined2 param_3, char * param_4, int param_5)
 * body: 1000:d8f8-1000:daa7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
FUN_1000_d8f8(undefined4 *param_1,undefined2 param_2,undefined2 param_3,char *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  long lVar12;
  uint uVar13;
  undefined2 uVar14;
  int local_18;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  puVar9 = (undefined4 *)param_1;
  iVar1 = *(int *)(puVar9 + 7);
  uVar14 = *(undefined2 *)((int)puVar9 + 0x1e);
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))();
  }
  local_18 = (int)((ulong)uVar11 >> 0x10);
  iVar2 = (int)uVar11;
  *(undefined2 *)((int)puVar9 + 0x26) = 0;
  *(undefined2 *)(puVar9 + 9) = 0;
  iVar8 = local_18;
  pcVar3 = FUN_1040_4988((char *)CONCAT22(param_5,param_4),(char *)0x10581bf5);
  if (iVar8 != 0 || pcVar3 != (char *)0x0) {
    lVar12 = FUN_1000_c2a4(param_1,(char *)CONCAT22(iVar8,pcVar3));
    uVar7 = (undefined2)((ulong)lVar12 >> 0x10);
    iVar8 = (int)lVar12;
    if (lVar12 != 0) {
      uVar4 = *(uint *)(iVar8 + 0xe) + *(uint *)(iVar8 + 0x14);
      iVar5 = uVar4 - 0x1e;
      iVar8 = (*(int *)(iVar8 + 0x10) + *(int *)(iVar8 + 0x16) +
              (uint)CARRY2(*(uint *)(iVar8 + 0xe),*(uint *)(iVar8 + 0x14))) - (uint)(uVar4 < 0x1e);
      if ((iVar8 < 1) && (iVar8 < 0)) {
        iVar8 = 0;
        iVar5 = 0;
      }
      *(int *)(puVar9 + 9) = iVar5;
      *(int *)((int)puVar9 + 0x26) = iVar8;
    }
  }
  iVar8 = param_5;
  if (((char *)*(int *)(iVar2 + 0x5e) != param_4) || (*(int *)(iVar2 + 0x60) != param_5)) {
    uVar4 = FUN_1040_2cb8((char *)CONCAT22(param_5,param_4));
    puVar6 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar2 + 0x5e),*(int *)(iVar2 + 0x60),uVar4 + 1);
    *(undefined2 *)(iVar2 + 0x5e) = puVar6;
    *(int *)(iVar2 + 0x60) = iVar8;
    FUN_1040_2c52((char *)CONCAT22(iVar8,(char *)*(undefined2 *)(iVar2 + 0x5e)),
                  (char *)CONCAT22(param_5,param_4));
  }
  uVar4 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar2 + 0x60),
                                         (char *)*(undefined2 *)(iVar2 + 0x5e)));
  puVar6 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar1 + 0x48),*(int *)(iVar1 + 0x4a),uVar4 + 1);
  *(undefined2 *)(iVar1 + 0x48) = puVar6;
  *(int *)(iVar1 + 0x4a) = iVar8;
  FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar1 + 0x4a),(char *)*(undefined2 *)(iVar1 + 0x48)
                                ),
                (char *)CONCAT22(*(undefined2 *)(iVar2 + 0x60),(char *)*(undefined2 *)(iVar2 + 0x5e)
                                ));
  uVar4 = *(uint *)((int)puVar9 + 0x2a);
  uVar14 = 1;
  uVar13 = *(uint *)(puVar9 + 10);
  lVar12 = FUN_1040_5224(*(uint *)(puVar9 + 9),*(int *)((int)puVar9 + 0x26),100,0);
  uVar11 = FUN_1040_518a((uint)lVar12,(uint)((ulong)lVar12 >> 0x10),uVar13,uVar4);
  FUN_1028_9fac(puVar9,uVar10,1,(int)uVar11,uVar14);
  *(undefined2 *)((int)puVar9 + 0x326) = 0;
  *(undefined2 *)(puVar9 + 0xc9) = 0;
  INVALIDATERECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,1,0,0,
                 *(undefined2 *)(puVar9 + 5));
  return 1;
}


