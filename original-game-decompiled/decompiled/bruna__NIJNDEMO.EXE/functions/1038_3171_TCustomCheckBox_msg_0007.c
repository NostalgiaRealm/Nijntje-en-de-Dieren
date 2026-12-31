
/* ==== TCustomCheckBox_msg_0007 @ 1038:3171 ==== 
 * signature: undefined __stdcall16far TCustomCheckBox_msg_0007(void)
 * body: 1038:3171-1038:31aa
 */

void __stdcall16far
TCustomCheckBox_msg_0007(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if ((*(char *)((int)puVar3 + 0xa5) != '\0') && (DAT_1070_08c0 != 0 || DAT_1070_08c2 != 0)) {
    uVar2 = FUN_1050_61ac(puVar3,uVar4);
    unaff_CS = 0x1340;
    UPDATEWINDOW(0x1050,uVar2);
  }
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(unaff_CS,puVar3,uVar4,param_2,param_3);
  return;
}


