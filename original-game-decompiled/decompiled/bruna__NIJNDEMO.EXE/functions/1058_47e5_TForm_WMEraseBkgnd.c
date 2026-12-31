
/* ==== TForm_WMEraseBkgnd @ 1058:47e5 ==== 
 * signature: undefined __stdcall16far TForm_WMEraseBkgnd(void)
 * body: 1058:47e5-1058:4825
 */

void __stdcall16far TForm_WMEraseBkgnd(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar3 = (undefined2)param_1;
  uVar1 = FUN_1050_61ac(uVar3,uVar4);
  iVar2 = ISICONIC(0x1050,uVar1);
  if (iVar2 == 0) {
    TWinControl_WMEraseBkgnd(uVar3,uVar4,(undefined2 *)param_2,param_2._2_2_);
  }
  else {
    *param_2 = 0x27;
    FUN_1068_3961(0x1340,uVar3,uVar4,(undefined2 *)param_2,param_2._2_2_);
  }
  return;
}


