
/* ==== TControlCanvas_Destroy @ 1050:127c ==== 
 * signature: undefined __stdcall16far TControlCanvas_Destroy(void)
 * body: 1050:127c-1050:12a4
 */

void __stdcall16far TControlCanvas_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1050_1320((int)param_1,uVar1);
  TPrinterCanvas_Destroy((int)param_1,uVar1,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


