
/* ==== TfrmWatIsDit_Timer2Timer @ 1018:13c8 ==== 
 * signature: undefined __stdcall16far TfrmWatIsDit_Timer2Timer(void)
 * body: 1018:13c8-1018:13f2
 */

void __stdcall16far TfrmWatIsDit_Timer2Timer(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0x1a4);
  FUN_1030_3995((int)uVar1,(int)((ulong)uVar1 >> 0x10),0);
  FUN_1018_0a6c((int)param_1,uVar2,0x16);
  return;
}


