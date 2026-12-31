
/* ==== TFileStream_Destroy @ 1068:258f ==== 
 * signature: undefined __stdcall16far TFileStream_Destroy(undefined4 param_1, char param_2)
 * body: 1068:258f-1068:25b3
 */

void __stdcall16far TFileStream_Destroy(undefined4 param_1,char param_2)

{
  if (-1 < *(int *)((int)param_1 + 4)) {
    _LCLOSE();
  }
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


