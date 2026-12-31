
/* ==== TWinControl_msg_0002 @ 1058:53d5 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0002(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1058:53d5-1058:5415
 */

void __stdcall16far TWinControl_msg_0002(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar3 = *(undefined2 *)((int)(undefined4 *)param_1 + 0xa2);
  REMOVEPROP(unaff_CS,DAT_1078_1776,0);
  uVar2 = *(undefined2 *)((int)(undefined4 *)param_1 + 0xa2);
  REMOVEPROP(0x13a0,DAT_1078_1778,0);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(0x13a0,param_1,param_2,param_3,uVar2,uVar3);
  return;
}


