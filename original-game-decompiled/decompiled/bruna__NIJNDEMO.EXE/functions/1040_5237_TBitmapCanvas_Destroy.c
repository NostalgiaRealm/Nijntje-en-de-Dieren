
/* ==== TBitmapCanvas_Destroy @ 1040:5237 ==== 
 * signature: undefined __stdcall16far TBitmapCanvas_Destroy(void)
 * body: 1040:5237-1040:525f
 */

void __stdcall16far TBitmapCanvas_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1040_5260((int)param_1,uVar1);
  TPrinterCanvas_Destroy((int)param_1,uVar1,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


