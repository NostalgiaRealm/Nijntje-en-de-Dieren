
/* ==== TControlCanvas_Destroy @ 1058:127c ==== 
 * signature: undefined __stdcall16far TControlCanvas_Destroy(undefined4 * param_1, char param_2)
 * body: 1058:127c-1058:12a4
 */

void __stdcall16far TControlCanvas_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1058_1320(param_1);
  TPrinterCanvas_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


