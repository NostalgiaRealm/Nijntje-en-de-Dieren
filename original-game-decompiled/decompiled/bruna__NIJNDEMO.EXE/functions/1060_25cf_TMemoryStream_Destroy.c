
/* ==== TMemoryStream_Destroy @ 1060:25cf ==== 
 * signature: undefined __stdcall16far TMemoryStream_Destroy(void)
 * body: 1060:25cf-1060:25f7
 */

void __stdcall16far TMemoryStream_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1060_283e((int)param_1,uVar1);
  TClipboard_Destroy((int)param_1,uVar1,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


