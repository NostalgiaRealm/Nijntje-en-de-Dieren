
/* ==== FUN_1020_0ac2 @ 1020:0ac2 ==== 
 * signature: undefined __stdcall16far FUN_1020_0ac2(void)
 * body: 1020:0ac2-1020:0cd1
 */

void __stdcall16far FUN_1020_0ac2(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  
  FUN_1068_27e3();
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  if (*(char *)((int)puVar4 + 0x29) == '\0') {
    FUN_1020_07d1(puVar4,uVar7);
    FUN_1050_2279(puVar4,uVar7);
  }
  else {
    if (*(int *)((int)puVar4 + 0xca) == 0) {
      FUN_1020_07d1(puVar4,uVar7);
      uVar8 = 0x1050;
      FUN_1050_2279(puVar4,uVar7);
      puVar2 = (undefined4 *)puVar4[0x31];
      puVar1 = (undefined2 *)((int)*puVar2 + 0x14);
      cVar3 = (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
      if (cVar3 == '\0') {
        iVar5 = (int)puVar4 + 0xa3;
        uVar12 = uVar7;
        uVar9 = FUN_1040_5a9e((int)puVar4[0x31],(int)((ulong)puVar4[0x31] >> 0x10));
        iVar6 = (int)puVar4 + 0xa3;
        uVar11 = uVar7;
        uVar10 = FUN_1040_5a9e((int)*(undefined4 *)((int)puVar4 + 0x9f),
                               (int)((ulong)*(undefined4 *)((int)puVar4 + 0x9f) >> 0x10));
        uVar8 = 0x1040;
        FUN_1040_1ae2(uVar10,iVar6,uVar11,uVar9,iVar5,uVar12);
      }
    }
    else {
      uVar8 = 0x1030;
      FUN_1030_39b6((int)*(undefined4 *)((int)puVar4 + 0xd1),
                    (int)((ulong)*(undefined4 *)((int)puVar4 + 0xd1) >> 0x10),
                    *(int *)((int)puVar4 + 0xca) * 10);
      switch(*(undefined1 *)(puVar4 + 0x32)) {
      case 0:
        uVar8 = 0x1020;
        FUN_1020_0cd2(puVar4,uVar7);
        break;
      case 1:
        uVar8 = 0x1020;
        FUN_1020_0fa5(puVar4,uVar7);
        break;
      case 2:
        uVar8 = 0x1020;
        FUN_1020_0fa5(puVar4,uVar7);
        break;
      case 3:
        uVar8 = 0x1020;
        FUN_1020_0fa5(puVar4,uVar7);
        break;
      case 4:
        uVar8 = 0x1020;
        FUN_1020_0d4f(puVar4,uVar7);
        break;
      case 5:
        uVar8 = 0x1020;
        FUN_1020_0d4f(puVar4,uVar7);
        break;
      case 6:
        uVar8 = 0x1020;
        FUN_1020_0d4f(puVar4,uVar7);
        break;
      case 7:
        uVar8 = 0x1020;
        FUN_1020_1433(puVar4,uVar7);
        break;
      case 8:
        uVar8 = 0x1020;
        FUN_1020_1433(puVar4,uVar7);
        break;
      case 9:
        uVar8 = 0x1020;
        FUN_1020_1433(puVar4,uVar7);
        break;
      case 10:
        uVar8 = 0x1020;
        FUN_1020_1208(puVar4,uVar7);
        break;
      case 0xb:
        uVar8 = 0x1020;
        FUN_1020_1208(puVar4,uVar7);
        break;
      case 0xc:
        uVar8 = 0x1020;
        FUN_1020_1208(puVar4,uVar7);
        break;
      case 0xd:
        uVar8 = 0x1020;
        FUN_1020_1643(puVar4,uVar7);
        break;
      case 0xe:
        uVar8 = 0x1020;
        FUN_1020_1643(puVar4,uVar7);
        break;
      case 0xf:
        uVar8 = 0x1020;
        FUN_1020_1643(puVar4,uVar7);
        break;
      case 0x10:
        uVar8 = 0x1020;
        FUN_1020_186d(puVar4,uVar7);
        break;
      case 0x11:
        uVar8 = 0x1020;
        FUN_1020_186d(puVar4,uVar7);
        break;
      case 0x12:
        uVar8 = 0x1020;
        FUN_1020_186d(puVar4,uVar7);
        break;
      case 0x13:
        uVar8 = 0x1020;
        FUN_1020_1a7d(puVar4,uVar7);
        break;
      case 0x14:
        uVar8 = 0x1020;
        FUN_1020_1c9d(puVar4,uVar7);
        break;
      case 0x15:
        uVar8 = 0x1020;
        FUN_1020_20db(puVar4,uVar7);
        break;
      case 0x16:
        uVar8 = 0x1020;
        FUN_1020_1ebc(puVar4,uVar7);
        break;
      case 0x17:
        uVar8 = 0x1020;
        FUN_1020_22f4(puVar4,uVar7);
        break;
      case 0x18:
        uVar8 = 0x1020;
        FUN_1020_2512(puVar4,uVar7);
      }
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)(uVar8,puVar4,uVar7);
  }
  return;
}


