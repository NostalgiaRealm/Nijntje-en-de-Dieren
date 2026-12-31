
/* ==== TCustomPanel_virtual_04 @ 1030:3bd5 ==== 
 * signature: undefined __stdcall16far TCustomPanel_virtual_04(void)
 * body: 1030:3bd5-1030:3c27
 */

void __stdcall16far TCustomPanel_virtual_04(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = 0x1068;
  cVar1 = FUN_1068_3b7e(0x58d,0x1060,(undefined4 *)param_2,param_2._2_2_);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (cVar1 != '\0') {
    uVar3 = 0x1050;
    TControl_virtual_04((int)param_1,uVar2,(undefined4 *)param_2,param_2._2_2_);
  }
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)
            (uVar3,(undefined4 *)param_2,param_2._2_2_,0,0,0,0,0,0x3c28,0x1030,(int)param_1,uVar2,
             0x3bcb,uVar3);
  return;
}


