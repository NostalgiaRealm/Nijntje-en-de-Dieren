
/* ==== TCustomCheckBox_msg_0f06 @ 1038:31bc ==== 
 * signature: undefined __stdcall16far TCustomCheckBox_msg_0f06(void)
 * body: 1038:31bc-1038:323e
 */

void __stdcall16far TCustomCheckBox_msg_0f06(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined1 *puVar7;
  undefined1 local_106 [256];
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  local_6 = param_2;
  uVar6 = *(undefined2 *)((int)param_2 + 2);
  puVar7 = local_106;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  FUN_1050_1d53(puVar3,uVar5);
  cVar2 = FUN_1058_16a6(puVar7,unaff_SS,uVar6);
  if ((cVar2 != '\0') && (cVar2 = FUN_1050_60b7(puVar3,uVar5), cVar2 != '\0')) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)(0x1050,puVar3,uVar5);
    cVar2 = FUN_1050_614b(puVar3,uVar5);
    if (cVar2 != '\0') {
      puVar1 = (undefined2 *)((int)*param_1 + 0x7c);
      (*(code *)*puVar1)(0x1050,puVar3,uVar5);
    }
    uVar6 = (undefined2)((ulong)local_6 >> 0x10);
    *(undefined2 *)((int)local_6 + 8) = 1;
    *(undefined2 *)((int)local_6 + 10) = 0;
    return;
  }
  TWinControl_msg_0f06(puVar3,uVar5,(int)param_2,uVar4);
  return;
}


