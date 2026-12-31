
/* ==== TfrmOptions_rd4Click @ 1008:2c88 ==== 
 * signature: undefined __stdcall16far TfrmOptions_rd4Click(void)
 * body: 1008:2c88-1008:2cc6
 */

void __stdcall16far TfrmOptions_rd4Click(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(char *)((int)*(undefined4 *)(iVar1 + 0x1d8) + 0xdb) != '\0') &&
     (*(char *)((int)*(undefined4 *)(iVar1 + 0x1cc) + 0xdb) != '\0')) {
    FUN_1038_3371((int)*(undefined4 *)(iVar1 + 0x1a8),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0x1a8) >> 0x10),1);
  }
  return;
}


