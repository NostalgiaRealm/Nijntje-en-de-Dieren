
/* ==== TWinControl_virtual_44 @ 1050:5ffb ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_44(void)
 * body: 1050:5ffb-1050:602c
 */

void __stdcall16far TWinControl_virtual_44(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = FUN_1050_63ed(iVar2,uVar3);
  if (cVar1 != '\0') {
    INVALIDATERECT(0x1050,(*(byte *)(iVar2 + 0x26) & 0x40) == 0,0,0,*(undefined2 *)(iVar2 + 0xa2));
  }
  return;
}


