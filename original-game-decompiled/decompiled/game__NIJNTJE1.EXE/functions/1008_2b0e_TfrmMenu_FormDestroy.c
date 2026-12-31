
/* ==== TfrmMenu_FormDestroy @ 1008:2b0e ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormDestroy(undefined4 param_1)
 * body: 1008:2b0e-1008:2b97
 */

void __stdcall16far TfrmMenu_FormDestroy(undefined4 param_1)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = FUN_1060_5de3(DAT_1078_1796,1);
  DESTROYCURSOR(0x1060,uVar1);
  uVar1 = FUN_1060_5de3(DAT_1078_1796,2);
  DESTROYCURSOR(0x1060,uVar1);
  uVar1 = FUN_1060_5de3(DAT_1078_1796,3);
  DESTROYCURSOR(0x1060,uVar1);
  uVar1 = FUN_1060_5de3(DAT_1078_1796,4);
  DESTROYCURSOR(0x1060,uVar1);
  uVar1 = FUN_1060_5de3(DAT_1078_1796,5);
  DESTROYCURSOR(0x1060,uVar1);
  DELETEOBJECT(0x13a0,*(undefined2 *)((int)param_1 + 0x1b0));
  FUN_1008_2bb0();
  return;
}


