
/* ==== TForm_virtual_6c @ 1058:314d ==== 
 * signature: undefined __stdcall16far TForm_virtual_6c(void)
 * body: 1058:314d-1058:31aa
 */

void __stdcall16far
TForm_virtual_6c(undefined4 param_1,int *param_2,undefined2 param_3,undefined2 param_4)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  piVar1 = (int *)param_2;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  TScrollingWinControl_virtual_6c((int)param_1,uVar3,piVar1,uVar2,param_3,param_4);
  if (*(int *)((int)param_1 + 0x10e) != 0) {
    SETWINDOWPOS(0x1058,0x100,piVar1[3] - piVar1[1],piVar1[2] - *param_2,piVar1[1],*param_2,1);
  }
  return;
}


