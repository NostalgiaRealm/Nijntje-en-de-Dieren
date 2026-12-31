
/* ==== TWinControl_msg_0115 @ 1050:4b68 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0115(void)
 * body: 1050:4b68-1050:4b90
 */

void __stdcall16far TWinControl_msg_0115(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  cVar2 = FUN_1050_461e((int)param_2,uVar3,*(undefined2 *)((int)param_2 + 6));
  if (cVar2 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)();
  }
  return;
}


