
/* ==== FUN_1000_6132 @ 1000:6132 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_6132(undefined4 * param_1, char * param_2, undefined2 param_3)
 * body: 1000:6132-1000:637d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1000_6132(undefined4 *param_1,char *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined2 *puVar10;
  long lVar11;
  long lVar12;
  undefined1 local_1b6 [436];
  
  uVar9 = OPENFILE();
  iVar6 = (int)((ulong)uVar9 >> 0x10);
  if ((int)uVar9 == -1) {
    _WSPRINTF((char *)s_Show_Status_Bar_1058_1326 + 2,local_1b6);
    FUN_1030_ce32();
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined2 *)FUN_1040_2bb2(0x98);
    if (iVar6 == 0 && puVar3 == (undefined2 *)0x0) {
      puVar10 = (undefined2 *)0x0;
    }
    else {
      puVar10 = FUN_1018_10a4((undefined2 *)CONCAT22(iVar6,puVar3));
    }
    uVar7 = (uint)((ulong)puVar10 >> 0x10);
    puVar3 = (undefined2 *)puVar10;
    puVar3[4] = 0xffff;
    puVar3[5] = 0xffff;
    puVar3[2] = (undefined4 *)param_1;
    puVar3[3] = param_1._2_2_;
    uVar2 = param_1._2_2_;
    puVar4 = FUN_1010_12d2((char *)CONCAT22(param_3,param_2),
                           (char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x4a),
                                            *(char **)((undefined4 *)param_1 + 0x12)));
    puVar3[0x2d] = puVar4;
    puVar3[0x2e] = uVar2;
    uVar5 = FUN_1040_2cb8((char *)CONCAT22(param_3,param_2));
    puVar4 = FUN_1040_2879(uVar5 + 1);
    puVar3[0x2f] = puVar4;
    puVar3[0x30] = uVar2;
    FUN_1040_2c52((char *)CONCAT22(uVar2,(char *)puVar3[0x2f]),(char *)CONCAT22(param_3,param_2));
    uVar5 = uVar7;
    puVar4 = FUN_1010_01b8((char *)puVar3[0x2f],puVar3[0x30],(int *)CONCAT22(uVar7,puVar3 + 0x46),
                           (undefined2 *)CONCAT22(uVar7,puVar3 + 0x48));
    puVar3[0x38] = puVar4;
    puVar3[0x39] = uVar5;
    if (1 < (int)puVar3[0x46]) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x38);
      lVar11 = (*(code *)*puVar1)();
      while (lVar11 != 0) {
        puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
        lVar12 = (*(code *)*puVar1)();
        if (lVar12 != 0) {
          if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
            uVar9 = 0;
          }
          else {
            uVar9 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))();
          }
          FUN_1000_4ec4(uVar9,(uint)lVar12,(uint)((ulong)lVar12 >> 0x10),(uint)puVar3,uVar7);
        }
      }
    }
    FUN_1010_4bbe(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x6a),
                           *(undefined2 *)((undefined4 *)param_1 + 0x1a)),puVar10);
    uVar2 = (undefined2)((ulong)((undefined4 *)param_1)[0x1a] >> 0x10);
    iVar8 = (int)((undefined4 *)param_1)[0x1a];
    iVar6 = *(int *)(iVar8 + 4);
    iVar8 = *(int *)(iVar8 + 6);
    puVar3[0x12] = iVar6 + -1;
    puVar3[0x13] = iVar8 - (uint)(iVar6 == 0);
    FUN_1010_4bbe(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x72),
                           *(undefined2 *)((undefined4 *)param_1 + 0x1c)),puVar10);
    uVar2 = (undefined2)((ulong)((undefined4 *)param_1)[0x1c] >> 0x10);
    iVar8 = (int)((undefined4 *)param_1)[0x1c];
    iVar6 = *(int *)(iVar8 + 4);
    iVar8 = *(int *)(iVar8 + 6);
    puVar3[0x3a] = iVar6 + -1;
    puVar3[0x3b] = iVar8 - (uint)(iVar6 == 0);
    uVar2 = 1;
  }
  return uVar2;
}


