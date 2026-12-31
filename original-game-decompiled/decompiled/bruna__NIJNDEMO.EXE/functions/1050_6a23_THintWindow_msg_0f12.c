
/* ==== THintWindow_msg_0f12 @ 1050:6a23 ==== 
 * signature: undefined __stdcall16far THintWindow_msg_0f12(void)
 * body: 1050:6a23-1050:6a96
 */

void __stdcall16far THintWindow_msg_0f12(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 local_102 [256];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  puVar5 = local_102;
  uVar6 = unaff_SS;
  FUN_1050_1d53(puVar3,uVar4);
  iVar2 = FUN_1040_1f0d((int)puVar3[0x36],(int)((ulong)puVar3[0x36] >> 0x10),puVar5,uVar6);
  FUN_1050_17bf(puVar3,uVar4,iVar2 + 6);
  puVar5 = local_102;
  FUN_1050_1d53(puVar3,uVar4);
  iVar2 = FUN_1040_1f58((int)puVar3[0x36],(int)((ulong)puVar3[0x36] >> 0x10),puVar5,unaff_SS);
  FUN_1050_17e1(puVar3,uVar4,iVar2 + 4);
  return;
}


