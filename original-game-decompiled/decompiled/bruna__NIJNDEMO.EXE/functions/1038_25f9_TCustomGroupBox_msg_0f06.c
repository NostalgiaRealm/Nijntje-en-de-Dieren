
/* ==== TCustomGroupBox_msg_0f06 @ 1038:25f9 ==== 
 * signature: undefined __stdcall16far TCustomGroupBox_msg_0f06(void)
 * body: 1038:25f9-1038:265f
 */

void __stdcall16far TCustomGroupBox_msg_0f06(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined1 local_106 [256];
  int local_6;
  undefined2 uStack_4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  uVar7 = *(undefined2 *)(iVar2 + 2);
  puVar6 = local_106;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  uVar3 = (undefined2)param_1;
  local_6 = iVar2;
  uStack_4 = uVar4;
  FUN_1050_1d53(uVar3,uVar5);
  cVar1 = FUN_1058_16a6(puVar6,unaff_SS,uVar7);
  if ((cVar1 != '\0') && (cVar1 = FUN_1050_60b7(uVar3,uVar5), cVar1 != '\0')) {
    FUN_1050_6704(uVar3,uVar5);
    *(undefined2 *)(local_6 + 8) = 1;
    *(undefined2 *)(local_6 + 10) = 0;
    return;
  }
  TWinControl_msg_0f06(uVar3,uVar5,iVar2,uVar4);
  return;
}


