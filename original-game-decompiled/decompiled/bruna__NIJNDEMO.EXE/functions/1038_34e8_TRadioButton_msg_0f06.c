
/* ==== TRadioButton_msg_0f06 @ 1038:34e8 ==== 
 * signature: undefined __stdcall16far TRadioButton_msg_0f06(void)
 * body: 1038:34e8-1038:3553
 */

void __stdcall16far TRadioButton_msg_0f06(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined1 local_106 [256];
  int local_6;
  undefined2 uStack_4;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  uVar8 = *(undefined2 *)(iVar2 + 2);
  puVar7 = local_106;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  local_6 = iVar2;
  uStack_4 = uVar5;
  FUN_1050_1d53(puVar4,uVar6);
  cVar3 = FUN_1058_16a6(puVar7,unaff_SS,uVar8);
  if ((cVar3 != '\0') && (cVar3 = FUN_1050_60b7(puVar4,uVar6), cVar3 != '\0')) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)(0x1050,puVar4,uVar6);
    *(undefined2 *)(local_6 + 8) = 1;
    *(undefined2 *)(local_6 + 10) = 0;
    return;
  }
  TWinControl_msg_0f06(puVar4,uVar6,iVar2,uVar5);
  return;
}


