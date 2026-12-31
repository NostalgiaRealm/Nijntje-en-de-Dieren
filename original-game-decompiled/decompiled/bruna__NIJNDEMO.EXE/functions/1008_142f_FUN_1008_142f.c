
/* ==== FUN_1008_142f @ 1008:142f ==== 
 * signature: undefined __stdcall16far FUN_1008_142f(void)
 * body: 1008:142f-1008:15f3
 */

void __stdcall16far FUN_1008_142f(undefined4 param_1)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  FUN_1068_27e3();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  cVar2 = FUN_1020_272a((int)*(undefined4 *)(iVar4 + 0x184),
                        (int)((ulong)*(undefined4 *)(iVar4 + 0x184) >> 0x10));
  if (cVar2 == '\0') {
    if (DAT_1070_1386 < DAT_1070_1384) {
      DAT_1070_1386 = DAT_1070_1386 + 1;
      iVar3 = DAT_1070_1388;
      FUN_1008_1601(iVar4,uVar5,*(undefined2 *)(DAT_1070_1386 * 8 + 0x12b8));
      if (DAT_1070_1388 != 0) {
        uVar8 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x180) + 0x8e);
        uVar6 = FUN_1040_41a4((int)uVar8,(int)((ulong)uVar8 >> 0x10));
        uVar8 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e);
        puVar7 = (undefined4 *)FUN_1040_41a4((int)uVar8,(int)((ulong)uVar8 >> 0x10));
        puVar1 = (undefined2 *)((int)*puVar7 + 0x1c);
        iVar3 = (*(code *)*puVar1)(0x1040,puVar7,uVar6);
        iVar3 = ((undefined2 *)&DAT_1070_12b4)[DAT_1070_1386 * 4] - iVar3 / 2;
        uVar8 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e);
        puVar7 = (undefined4 *)FUN_1040_41a4((int)uVar8,(int)((ulong)uVar8 >> 0x10));
        puVar1 = (undefined2 *)((int)*puVar7 + 0x18);
        iVar4 = (*(code *)*puVar1)(0x1040,puVar7,iVar3);
        iVar4 = ((undefined2 *)&DAT_1070_12b6)[DAT_1070_1386 * 4] - iVar4 / 2;
        param_1 = CONCAT22(uVar5,iVar4);
        FUN_1040_41a4();
        iVar3 = -1;
        FUN_1018_32da(0xffff,0xff);
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x180) + 0x8e);
        uVar6 = FUN_1040_41a4((int)uVar8,(int)((ulong)uVar8 >> 0x10));
        uVar8 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a4) + 0x8e);
        uVar8 = FUN_1040_41a4((int)uVar8,(int)((ulong)uVar8 >> 0x10));
        uVar8 = FUN_1040_5a9e(uVar8);
        FUN_1040_1b6d(uVar8,uVar6,uVar9,uVar10);
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a4) + 0x8e);
        uVar6 = FUN_1040_41a4((int)uVar8,(int)((ulong)uVar8 >> 0x10));
        uVar8 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c4) + 0x8a);
        FUN_1040_1b6d((int)uVar8,(int)((ulong)uVar8 >> 0x10),uVar6,uVar9,uVar10);
      }
      FUN_1008_1601((int)param_1,(int)((ulong)param_1 >> 0x10),iVar3);
    }
    else {
      if (*(int *)(iVar4 + 0x1ce) < 1) {
        *(int *)(iVar4 + 0x1ce) = *(int *)(iVar4 + 0x1ce) + 1;
      }
      else {
        if ((DAT_1070_1423 == '\0') || (DAT_1070_1423 == '\x01')) {
          FUN_1008_16bc(iVar4,uVar5);
          return;
        }
        *(undefined2 *)(iVar4 + 0x1ce) = 1;
      }
      FUN_1008_0d30(iVar4,uVar5,1,0x16);
    }
  }
  return;
}


