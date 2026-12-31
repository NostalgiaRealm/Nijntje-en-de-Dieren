
/* ==== FUN_1058_6a82 @ 1058:6a82 ==== 
 * signature: undefined __stdcall16far FUN_1058_6a82(void)
 * body: 1058:6a82-1058:6b00
 */

void __stdcall16far FUN_1058_6a82(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar1 = ISICONIC();
  if (iVar1 != 0) {
    SETACTIVEWINDOW(0x1340,*(undefined2 *)(iVar2 + 0x1a));
    uVar6 = *(undefined2 *)(iVar2 + 0x1a);
    SHOWWINDOW(0x1340,9);
    uVar5 = 0x1058;
    FUN_1058_647c(iVar2,uVar3);
    uVar4 = (undefined2)((ulong)DAT_1070_1584 >> 0x10);
    iVar1 = (int)DAT_1070_1584;
    if (*(int *)(iVar1 + 0x2c) != 0 || *(int *)(iVar1 + 0x2e) != 0) {
      uVar4 = FUN_1050_61ac((int)*(undefined4 *)(iVar1 + 0x2c),
                            (int)((ulong)*(undefined4 *)(iVar1 + 0x2c) >> 0x10));
      uVar5 = 0x1340;
      SETFOCUS(0x1050,uVar4,uVar6);
    }
    if (*(int *)(iVar2 + 0xaf) != 0) {
      (*(code *)*(undefined2 *)(iVar2 + 0xad))
                (uVar5,*(undefined2 *)(iVar2 + 0xb1),*(undefined2 *)(iVar2 + 0xb3),iVar2,uVar3);
    }
  }
  return;
}


