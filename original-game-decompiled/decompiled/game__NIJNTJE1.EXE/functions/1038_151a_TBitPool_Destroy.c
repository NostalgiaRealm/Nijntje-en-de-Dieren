
/* ==== TBitPool_Destroy @ 1038:151a ==== 
 * signature: undefined __stdcall16far TBitPool_Destroy(undefined4 * param_1, char param_2)
 * body: 1038:151a-1038:1544
 */

void __stdcall16far TBitPool_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1038_1564(param_1,0);
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


