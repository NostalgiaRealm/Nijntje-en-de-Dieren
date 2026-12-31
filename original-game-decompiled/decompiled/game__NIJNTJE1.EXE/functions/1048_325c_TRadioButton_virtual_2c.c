
/* ==== TRadioButton_virtual_2c @ 1048:325c ==== 
 * signature: undefined4 * __stdcall16far TRadioButton_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1048:325c-1048:32bd
 */

undefined4 * __stdcall16far
TRadioButton_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  TWinControl_virtual_2c(param_1,'\0',param_3,param_4);
  FUN_1058_17bf(param_1);
  FUN_1058_17e1(param_1);
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = 0xa0;
  *(undefined1 *)((int)(undefined4 *)param_1 + 0xda) = 1;
  if (param_2 != '\0') {
    DAT_1078_0c6c = uStack_a;
  }
  return param_1;
}


