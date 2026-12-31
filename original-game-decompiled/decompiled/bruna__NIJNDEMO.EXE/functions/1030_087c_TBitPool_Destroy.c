
/* ==== TBitPool_Destroy @ 1030:087c ==== 
 * signature: undefined __stdcall16far TBitPool_Destroy(void)
 * body: 1030:087c-1030:08a6
 */

void __stdcall16far TBitPool_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1030_08c6((int)param_1,uVar1,0);
  TClipboard_Destroy((int)param_1,uVar1,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


