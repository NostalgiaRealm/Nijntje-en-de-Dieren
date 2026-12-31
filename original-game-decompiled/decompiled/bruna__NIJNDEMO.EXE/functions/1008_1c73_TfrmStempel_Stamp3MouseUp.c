
/* ==== TfrmStempel_Stamp3MouseUp @ 1008:1c73 ==== 
 * signature: undefined __stdcall16far TfrmStempel_Stamp3MouseUp(void)
 * body: 1008:1c73-1008:1cc6
 */

void __stdcall16far TfrmStempel_Stamp3MouseUp(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  char in_stack_0000000e;
  
  FUN_1068_27e3();
  FUN_1008_3f84();
  if (((DAT_1070_142a != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1070_1424 == '\0')) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    cVar1 = FUN_1020_272a((int)*(undefined4 *)(iVar2 + 0x184),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0x184) >> 0x10));
    if (cVar1 == '\0') {
      FUN_1008_1601(iVar2,uVar3,*(int *)(iVar2 + 0x1ce) * 10 + 3);
    }
  }
  return;
}


