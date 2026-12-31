
/* ==== TForm_WMEraseBkgnd @ 1060:47ce ==== 
 * signature: undefined __stdcall16far TForm_WMEraseBkgnd(undefined4 * param_1, int * param_2)
 * body: 1060:47ce-1060:480e
 */

void __stdcall16far TForm_WMEraseBkgnd(undefined4 *param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1058_626c(param_1);
  iVar2 = ISICONIC(0x1058,uVar1);
  if (iVar2 == 0) {
    TWinControl_WMEraseBkgnd(param_1,param_2);
  }
  else {
    *param_2 = 0x27;
    FUN_1070_3a0c(0x13a0,param_1,param_2);
  }
  return;
}


