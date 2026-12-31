
/* ==== TWinControl_msg_0f0e @ 1058:56ed ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0f0e(undefined4 * param_1)
 * body: 1058:56ed-1058:573d
 */

void __stdcall16far TWinControl_msg_0f0e(undefined4 *param_1)

{
  uint uVar1;
  
  TControl_msg_0f0e(param_1);
  uVar1 = FUN_1058_64ad(param_1);
  if ((char)uVar1 != '\0') {
    FUN_1050_1016(((undefined4 *)param_1)[0xd]);
    FUN_1058_246e(param_1);
  }
  FUN_1058_3a51(param_1,0xf08);
  return;
}


