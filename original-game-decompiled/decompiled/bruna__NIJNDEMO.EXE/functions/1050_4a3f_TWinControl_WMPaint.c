
/* ==== TWinControl_WMPaint @ 1050:4a3f ==== 
 * signature: undefined __stdcall16far TWinControl_WMPaint(void)
 * body: 1050:4a3f-1050:4a76
 */

void __stdcall16far TWinControl_WMPaint(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  iVar2 = FUN_1050_39b0(puVar3,uVar4);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)(0x1050,puVar3,uVar4,(undefined2)param_2,param_2._2_2_);
  }
  else {
    FUN_1050_467e(puVar3,uVar4,(undefined2)param_2,param_2._2_2_);
  }
  return;
}


