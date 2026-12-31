
/* ==== TSpeedButton_msg_0f06 @ 1030:2331 ==== 
 * signature: undefined __stdcall16far TSpeedButton_msg_0f06(void)
 * body: 1030:2331-1030:2395
 */

void __stdcall16far TSpeedButton_msg_0f06(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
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
  iVar3 = (int)param_2;
  uVar8 = *(undefined2 *)(iVar3 + 2);
  puVar7 = local_106;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  local_6 = iVar3;
  uStack_4 = uVar5;
  FUN_1050_1d53(puVar4,uVar6);
  cVar2 = FUN_1058_16a6(puVar7,unaff_SS,uVar8);
  if ((cVar2 != '\0') && (*(char *)((int)puVar4 + 0x2a) != '\0')) {
    FUN_1068_3993(0x1058,puVar4,uVar6);
    *(undefined2 *)(local_6 + 8) = 1;
    *(undefined2 *)(local_6 + 10) = 0;
    return;
  }
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(0x1058,puVar4,uVar6,iVar3,uVar5);
  return;
}


