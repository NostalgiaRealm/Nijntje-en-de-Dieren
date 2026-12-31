
/* ==== TPrinterCanvas_UpdateFont @ 1020:2bc8 ==== 
 * signature: undefined __stdcall16far TPrinterCanvas_UpdateFont(void)
 * body: 1020:2bc8-1020:2c18
 */

void __stdcall16far TPrinterCanvas_UpdateFont(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_1068_27e3();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar1 = FUN_1040_119e((int)*(undefined4 *)(iVar3 + 7),
                        (int)((ulong)*(undefined4 *)(iVar3 + 7) >> 0x10));
  uVar2 = GETDEVICECAPS(0x1040,0x5a);
  *(undefined2 *)((int)*(undefined4 *)(iVar3 + 7) + 0x14) = uVar2;
  FUN_1040_11c7((int)*(undefined4 *)(iVar3 + 7),(int)((ulong)*(undefined4 *)(iVar3 + 7) >> 0x10),
                uVar1);
  return;
}


