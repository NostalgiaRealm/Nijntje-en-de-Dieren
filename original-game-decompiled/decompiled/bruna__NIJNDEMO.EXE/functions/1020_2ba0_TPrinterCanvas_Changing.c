
/* ==== TPrinterCanvas_Changing @ 1020:2ba0 ==== 
 * signature: undefined __stdcall16far TPrinterCanvas_Changing(void)
 * body: 1020:2ba0-1020:2bc7
 */

void __stdcall16far TPrinterCanvas_Changing(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0x2b);
  FUN_1020_2e29((int)uVar1,(int)((ulong)uVar1 >> 0x10),1);
  TCanvas_virtual_10((int)param_1,uVar2);
  return;
}


