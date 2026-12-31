
/* ==== FUN_1000_2b65 @ 1000:2b65 ==== 
 * signature: undefined __stdcall16far FUN_1000_2b65(undefined4 * param_1, undefined4 param_2)
 * body: 1000:2b65-1000:2bd9;1000:2bdd-1000:2d2c
 */

void __stdcall16far FUN_1000_2b65(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  
  FUN_1070_288e();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  cVar2 = FUN_1020_3f96(puVar4[0x62]);
  if (cVar2 == '\0') {
    if (DAT_1078_0e38 < DAT_1078_0e36) {
      DAT_1078_0e38 = DAT_1078_0e38 + 1;
      iVar3 = DAT_1078_0e3a;
      FUN_1000_2d3a(param_1,*(int *)(DAT_1078_0e38 * 8 + 0xd1a));
      if (DAT_1078_0e3a != 0) {
        uVar6 = FUN_1050_41a4(*(undefined4 *)((int)puVar4[0x61] + 0x8e));
        uVar10 = (undefined1)((ulong)uVar6 >> 0x10);
        uVar9 = (undefined1)uVar6;
        puVar7 = (undefined4 *)FUN_1050_41a4(*(undefined4 *)((int)puVar4[0x72] + 0x8e));
        puVar1 = (undefined2 *)((int)*puVar7 + 0x1c);
        iVar3 = (*(code *)*puVar1)(0x1050,puVar7,uVar9,uVar10);
        iVar3 = *(int *)(DAT_1078_0e38 * 8 + 0xd16) - iVar3 / 2;
        puVar7 = (undefined4 *)FUN_1050_41a4(*(undefined4 *)((int)puVar4[0x72] + 0x8e));
        puVar1 = (undefined2 *)((int)*puVar7 + 0x18);
        iVar3 = (*(code *)*puVar1)(0x1050,puVar7,iVar3);
        puVar4 = (undefined4 *)(*(int *)(DAT_1078_0e38 * 8 + 0xd18) - iVar3 / 2);
        param_1 = (undefined4 *)CONCAT22(uVar5,puVar4);
        puVar7 = (undefined4 *)FUN_1050_41a4(*(undefined4 *)((int)puVar4[0x72] + 0x8e));
        iVar3 = -1;
        FUN_1028_332f(0xffff,0xff,puVar7,puVar4,uVar5,param_2);
        uVar11 = 0;
        uVar12 = 0;
        uVar9 = 0;
        uVar10 = 0;
        puVar7 = (undefined4 *)FUN_1050_41a4(*(undefined4 *)((int)puVar4[0x61] + 0x8e));
        uVar6 = FUN_1050_41a4(*(undefined4 *)((int)puVar4[0x6a] + 0x8e));
        puVar8 = (undefined4 *)FUN_1050_5a9e(uVar6);
        FUN_1050_1b6d(puVar8,puVar7,CONCAT11(uVar10,uVar9),CONCAT11(uVar12,uVar11));
        uVar11 = 0;
        uVar12 = 0;
        uVar9 = 0;
        uVar10 = 0;
        puVar7 = (undefined4 *)FUN_1050_41a4(*(undefined4 *)((int)puVar4[0x6a] + 0x8e));
        FUN_1050_1b6d((undefined4 *)*(undefined4 *)((int)puVar4[0x60] + 0x8a),puVar7,
                      CONCAT11(uVar10,uVar9),CONCAT11(uVar12,uVar11));
      }
      FUN_1000_2d3a(param_1,iVar3);
    }
    else {
      if (*(int *)((int)puVar4 + 0x1d6) < 5) {
        *(int *)((int)puVar4 + 0x1d6) = *(int *)((int)puVar4 + 0x1d6) + 1;
      }
      else {
        if ((DAT_1078_1635 == '\0') || (DAT_1078_1635 == '\x01')) {
          FUN_1000_2edf(param_1);
          return;
        }
        *(undefined2 *)((int)puVar4 + 0x1d6) = 1;
      }
      FUN_1000_23da(param_1,'\x01',0x16);
    }
  }
  return;
}


