
/* ==== TCustomCheckBox_msg_0007 @ 1048:3171 ==== 
 * signature: undefined __stdcall16far TCustomCheckBox_msg_0007(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1048:3171-1048:31aa
 */

void __stdcall16far
TCustomCheckBox_msg_0007(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  if ((*(char *)((int)(undefined4 *)param_1 + 0xa5) != '\0') &&
     (DAT_1078_096e != 0 || DAT_1078_0970 != 0)) {
    uVar2 = FUN_1058_626c(param_1);
    unaff_CS = 0x13a0;
    UPDATEWINDOW(0x1058,uVar2);
  }
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(unaff_CS,param_1,param_2,param_3);
  return;
}


