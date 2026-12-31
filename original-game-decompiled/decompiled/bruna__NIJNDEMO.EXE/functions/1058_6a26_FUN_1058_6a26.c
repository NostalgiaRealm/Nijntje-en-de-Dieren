
/* ==== FUN_1058_6a26 @ 1058:6a26 ==== 
 * signature: undefined __stdcall16far FUN_1058_6a26(void)
 * body: 1058:6a26-1058:6a81
 */

void __stdcall16far FUN_1058_6a26(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar1 = ISICONIC();
  if (iVar1 == 0) {
    FUN_1058_63c2(iVar2,uVar3);
    SETACTIVEWINDOW(0x1058,*(undefined2 *)(iVar2 + 0x1a));
    uVar4 = *(undefined2 *)(iVar2 + 0x1a);
    SHOWWINDOW(0x1340,6);
    if (*(int *)(iVar2 + 0xa7) != 0) {
      (*(code *)*(undefined2 *)(iVar2 + 0xa5))
                (0x1340,*(undefined2 *)(iVar2 + 0xa9),*(undefined2 *)(iVar2 + 0xab),iVar2,uVar3,
                 uVar4);
    }
  }
  return;
}


