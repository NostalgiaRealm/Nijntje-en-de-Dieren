
/* ==== TForm_virtual_1c @ 1058:4cbe ==== 
 * signature: undefined __stdcall16far TForm_virtual_1c(void)
 * body: 1058:4cbe-1058:4cf0
 */

void __stdcall16far TForm_virtual_1c(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  TControl_virtual_1c(iVar3,uVar4,(int)param_2,(int)((ulong)param_2 >> 0x10));
  if (*(int *)(iVar3 + 0x11a) != 0 || *(int *)(iVar3 + 0x11c) != 0) {
    puVar2 = (undefined4 *)*(undefined4 *)(iVar3 + 0x11a);
    puVar1 = (undefined2 *)((int)*puVar2 + 4);
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  }
  return;
}


