
/* ==== FUN_1058_2ba8 @ 1058:2ba8 ==== 
 * signature: undefined __stdcall16far FUN_1058_2ba8(void)
 * body: 1058:2ba8-1058:2c0a
 */

void __stdcall16far FUN_1058_2ba8(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = (int)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar2 = FUN_1050_61ac(puVar4,iVar5);
  iVar3 = ISICONIC(0x1050,uVar2);
  if (iVar3 == 0) {
    uVar2 = (undefined2)((ulong)DAT_1070_1580 >> 0x10);
    iVar3 = (int)DAT_1070_1580;
    if ((*(int *)(iVar3 + 0x22) == iVar5) && ((undefined4 *)*(int *)(iVar3 + 0x20) == puVar4)) {
      iVar3 = ISICONIC(0x1340,*(undefined2 *)(iVar3 + 0x1a));
      if (iVar3 != 0) {
        INVALIDATERECT(0x1340,1,0,0,*(undefined2 *)((int)DAT_1070_1580 + 0x1a));
      }
    }
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x1340,puVar4,iVar5);
  }
  return;
}


