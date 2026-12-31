
/* ==== TBitmapCanvas_Destroy @ 1050:5237 ==== 
 * signature: undefined __stdcall16far TBitmapCanvas_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:5237-1050:525f
 */

void __stdcall16far TBitmapCanvas_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1050_5260(param_1);
  TPrinterCanvas_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


