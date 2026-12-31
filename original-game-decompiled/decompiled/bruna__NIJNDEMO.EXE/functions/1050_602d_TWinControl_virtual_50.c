
/* ==== TWinControl_virtual_50 @ 1050:602d ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_50(void)
 * body: 1050:602d-1050:604e
 */

void __stdcall16far TWinControl_virtual_50(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  cVar1 = FUN_1050_63ed((int)param_1,uVar2);
  if (cVar1 != '\0') {
    UPDATEWINDOW(0x1050,*(undefined2 *)((int)param_1 + 0xa2));
  }
  return;
}


