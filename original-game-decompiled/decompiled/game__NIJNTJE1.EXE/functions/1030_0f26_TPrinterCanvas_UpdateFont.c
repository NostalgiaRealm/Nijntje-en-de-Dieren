
/* ==== TPrinterCanvas_UpdateFont @ 1030:0f26 ==== 
 * signature: undefined __stdcall16far TPrinterCanvas_UpdateFont(undefined4 param_1)
 * body: 1030:0f26-1030:0f76
 */

void __stdcall16far TPrinterCanvas_UpdateFont(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1050_119e(*(undefined4 *)(iVar2 + 7));
  uVar1 = GETDEVICECAPS();
  *(undefined2 *)((int)*(undefined4 *)(iVar2 + 7) + 0x14) = uVar1;
  FUN_1050_11c7(*(undefined4 *)(iVar2 + 7));
  return;
}


