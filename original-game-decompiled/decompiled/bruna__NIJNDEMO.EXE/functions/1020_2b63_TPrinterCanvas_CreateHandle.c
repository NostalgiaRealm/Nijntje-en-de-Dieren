
/* ==== TPrinterCanvas_CreateHandle @ 1020:2b63 ==== 
 * signature: undefined __stdcall16far TPrinterCanvas_CreateHandle(void)
 * body: 1020:2b63-1020:2b9f
 */

void __stdcall16far TPrinterCanvas_CreateHandle(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1020_2cd6((int)*(undefined4 *)(iVar1 + 0x2b),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x2b) >> 0x10),1);
  TPrinterCanvas_UpdateFont(iVar1,uVar2);
  FUN_1040_2143(iVar1,uVar2,*(undefined2 *)((int)*(undefined4 *)(iVar1 + 0x2b) + 0x1b));
  return;
}


