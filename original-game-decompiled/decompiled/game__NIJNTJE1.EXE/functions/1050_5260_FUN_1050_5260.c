
/* ==== FUN_1050_5260 @ 1050:5260 ==== 
 * signature: undefined __stdcall16far FUN_1050_5260(undefined4 param_1)
 * body: 1050:5260-1050:52ca
 */

void __stdcall16far FUN_1050_5260(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 4) != 0) {
    if (*(int *)(iVar1 + 0x2f) != 0) {
      SELECTOBJECT();
    }
    if (*(int *)(iVar1 + 0x31) != 0) {
      SELECTPALETTE();
    }
    FUN_1050_2143(param_1,0);
    DELETEDC();
    FUN_1068_0fa7(DAT_1078_16d8,iVar1,iVar2);
  }
  return;
}


