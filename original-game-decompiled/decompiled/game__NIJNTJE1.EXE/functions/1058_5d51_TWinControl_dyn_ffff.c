
/* ==== TWinControl_dyn_ffff @ 1058:5d51 ==== 
 * signature: undefined __cdecl16far TWinControl_dyn_ffff(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1058:5d51-1058:5d97
 */

void __cdecl16far TWinControl_dyn_ffff(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  FUN_1058_3678(param_1);
  uVar1 = DAT_1078_0c6c;
  DAT_1078_0c6c = &stack0xfff6;
  FUN_1058_5cfd(param_1);
  TControl_dyn_ffff(param_1,param_2,param_3);
  DAT_1078_0c6c = (undefined1 *)uVar1;
  FUN_1058_3687(param_1);
  return;
}


