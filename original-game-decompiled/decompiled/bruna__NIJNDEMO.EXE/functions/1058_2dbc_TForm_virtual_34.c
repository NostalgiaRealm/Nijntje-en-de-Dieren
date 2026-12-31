
/* ==== TForm_virtual_34 @ 1058:2dbc ==== 
 * signature: undefined __stdcall16far TForm_virtual_34(void)
 * body: 1058:2dbc-1058:2e2f
 */

void __stdcall16far TForm_virtual_34(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  undefined1 local_a [8];
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  uVar1 = FUN_1050_61ac(iVar4,uVar5);
  iVar2 = ISICONIC(0x1050,uVar1);
  uVar1 = (undefined2)param_2;
  if (iVar2 == 0) {
    puVar8 = local_a;
    TWinControl_virtual_34(iVar4,uVar5);
    FUN_1068_3218(8,uVar1,(int)((ulong)param_2 >> 0x10),puVar8,unaff_SS);
  }
  else {
    uVar7 = 0;
    uVar6 = 0;
    iVar2 = FUN_1058_2ceb(iVar4,uVar5,0);
    iVar2 = *(int *)(iVar4 + 0x22) - iVar2;
    iVar3 = FUN_1058_2ceb(iVar4,uVar5,1);
    SETRECT(0x1058,*(int *)(iVar4 + 0x24) - iVar3,iVar2,uVar6,uVar7,uVar1);
  }
  return;
}


