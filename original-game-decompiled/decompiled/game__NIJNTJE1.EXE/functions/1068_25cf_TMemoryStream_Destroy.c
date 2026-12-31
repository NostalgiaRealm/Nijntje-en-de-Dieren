
/* ==== TMemoryStream_Destroy @ 1068:25cf ==== 
 * signature: undefined __stdcall16far TMemoryStream_Destroy(undefined4 * param_1, char param_2)
 * body: 1068:25cf-1068:25f7
 */

void __stdcall16far TMemoryStream_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1068_283e(param_1);
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


