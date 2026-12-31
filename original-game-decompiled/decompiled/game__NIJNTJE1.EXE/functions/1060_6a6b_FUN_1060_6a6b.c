
/* ==== FUN_1060_6a6b @ 1060:6a6b ==== 
 * signature: undefined __stdcall16far FUN_1060_6a6b(undefined4 param_1)
 * body: 1060:6a6b-1060:6ae9
 */

void __stdcall16far FUN_1060_6a6b(undefined4 param_1)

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
    SETACTIVEWINDOW(0x13a0,*(undefined2 *)(iVar2 + 0x1a));
    uVar6 = *(undefined2 *)(iVar2 + 0x1a);
    SHOWWINDOW(0x13a0,9);
    uVar5 = 0x1060;
    FUN_1060_6465(param_1);
    uVar4 = (undefined2)((ulong)DAT_1078_1796 >> 0x10);
    iVar1 = (int)DAT_1078_1796;
    if (*(int *)(iVar1 + 0x2c) != 0 || *(int *)(iVar1 + 0x2e) != 0) {
      uVar4 = FUN_1058_626c((undefined4 *)*(undefined4 *)(iVar1 + 0x2c));
      uVar5 = 0x13a0;
      SETFOCUS(0x1058,uVar4,uVar6);
    }
    if (*(int *)(iVar2 + 0xaf) != 0) {
      (*(code *)*(undefined2 *)(iVar2 + 0xad))
                (uVar5,*(undefined2 *)(iVar2 + 0xb1),*(undefined2 *)(iVar2 + 0xb3),param_1);
    }
  }
  return;
}


