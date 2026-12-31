
/* ==== TWinControl_msg_002e @ 1058:53ac ==== 
 * signature: undefined __stdcall16far TWinControl_msg_002e(undefined4 * param_1, undefined4 param_2)
 * body: 1058:53ac-1058:53d4
 */

void __stdcall16far TWinControl_msg_002e(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = FUN_1058_461e(param_2,*(int *)((int)param_2 + 4));
  if ((char)uVar2 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)();
  }
  return;
}


