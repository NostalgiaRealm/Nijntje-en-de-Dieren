
/* ==== TWinControl_msg_002b @ 1050:4bf1 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_002b(void)
 * body: 1050:4bf1-1050:4c20
 */

void __stdcall16far TWinControl_msg_002b(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  char cVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  uVar2 = *(undefined4 *)((int)param_2 + 4);
  cVar3 = FUN_1050_461e((int)param_2,uVar4,*(undefined2 *)((int)uVar2 + 2));
  if (cVar3 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)();
  }
  return;
}


