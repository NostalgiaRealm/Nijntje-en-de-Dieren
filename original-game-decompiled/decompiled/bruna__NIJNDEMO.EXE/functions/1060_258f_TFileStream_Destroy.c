
/* ==== TFileStream_Destroy @ 1060:258f ==== 
 * signature: undefined __stdcall16far TFileStream_Destroy(void)
 * body: 1060:258f-1060:25b3
 */

void __stdcall16far TFileStream_Destroy(undefined4 param_1,char param_2)

{
  if (-1 < *(int *)((int)param_1 + 4)) {
    _LCLOSE();
  }
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


