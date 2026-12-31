
/* ==== TfrmStempel_Stamp6MouseUp @ 1008:1d67 ==== 
 * signature: undefined __stdcall16far TfrmStempel_Stamp6MouseUp(void)
 * body: 1008:1d67-1008:1db2
 */

void __stdcall16far TfrmStempel_Stamp6MouseUp(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 uVar3;
  char in_stack_0000000e;
  
  FUN_1068_27e3();
  FUN_1008_3f84();
  if (((DAT_1070_142a != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1070_1424 == '\0')) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    uVar1 = *(undefined4 *)((int)param_1 + 0x184);
    cVar2 = FUN_1020_272a((int)uVar1,(int)((ulong)uVar1 >> 0x10));
    if (cVar2 == '\0') {
      FUN_1008_1601((int)param_1,uVar3,2);
    }
  }
  return;
}


