
/* ==== TfrmStempel_Stamp3MouseUp @ 1000:3505 ==== 
 * signature: undefined __stdcall16far TfrmStempel_Stamp3MouseUp(undefined4 param_1)
 * body: 1000:3505-1000:3558
 */

void __stdcall16far TfrmStempel_Stamp3MouseUp(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  char in_stack_0000000e;
  
  FUN_1070_288e();
  FUN_1028_3d94();
  if (((DAT_1078_163c != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_1637 == '\0')) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    cVar1 = FUN_1020_3f96(*(undefined4 *)((int)param_1 + 0x188));
    if (cVar1 == '\0') {
      FUN_1000_2d3a(param_1,*(int *)((int)param_1 + 0x1d6) * 10 + 3);
    }
  }
  return;
}


