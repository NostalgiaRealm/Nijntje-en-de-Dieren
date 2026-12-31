
/* ==== TForm_virtual_04 @ 1058:2a5e ==== 
 * signature: undefined __stdcall16far TForm_virtual_04(void)
 * body: 1058:2a5e-1058:2aa0
 */

void __stdcall16far TForm_virtual_04(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = (undefined2)param_1;
  TControl_virtual_04(uVar1,uVar2,(undefined4 *)param_2,param_2._2_2_);
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)
            (0x1050,(undefined4 *)param_2,param_2._2_2_,1,0x2aba,0x1058,uVar1,uVar2,0x2aa1,0x1058,
             uVar1,uVar2,0x2a53,0x1050);
  return;
}


