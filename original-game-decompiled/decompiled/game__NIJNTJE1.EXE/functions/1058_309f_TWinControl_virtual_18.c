
/* ==== TWinControl_virtual_18 @ 1058:309f ==== 
 * signature: undefined __stdcall16near TWinControl_virtual_18(undefined2 param_1, undefined4 * param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1058:309f-1058:30d5
 */

void TWinControl_virtual_18
               (undefined2 param_1,undefined4 *param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  FUN_1058_3678(param_2);
  uVar1 = DAT_1078_0c6c;
  DAT_1078_0c6c = &stack0xfff6;
  TControl_virtual_18(param_2,(undefined4 *)CONCAT22(param_4,param_3));
  DAT_1078_0c6c = (undefined1 *)uVar1;
  FUN_1058_3687(param_2);
  return;
}


