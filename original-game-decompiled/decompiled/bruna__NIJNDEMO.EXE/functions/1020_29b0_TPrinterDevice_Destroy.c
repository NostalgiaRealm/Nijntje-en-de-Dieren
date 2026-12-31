
/* ==== TPrinterDevice_Destroy @ 1020:29b0 ==== 
 * signature: undefined __stdcall16far TPrinterDevice_Destroy(void)
 * body: 1020:29b0-1020:29f8
 */

void __stdcall16far TPrinterDevice_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_0ba3(*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 6));
  FUN_1068_0ba3(*(undefined2 *)(iVar1 + 8),*(undefined2 *)(iVar1 + 10));
  FUN_1068_0ba3(*(undefined2 *)(iVar1 + 0xc),*(undefined2 *)(iVar1 + 0xe));
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


