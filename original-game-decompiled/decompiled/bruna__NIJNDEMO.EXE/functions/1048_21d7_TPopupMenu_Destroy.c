
/* ==== TPopupMenu_Destroy @ 1048:21d7 ==== 
 * signature: undefined __stdcall16far TPopupMenu_Destroy(void)
 * body: 1048:21d7-1048:2206
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far TPopupMenu_Destroy(undefined4 param_1,char param_2)

{
  FUN_1048_214d((int)_DAT_1070_155e,(int)((ulong)_DAT_1070_155e >> 0x10),(undefined2)param_1,
                param_1._2_2_);
  TMenu_Destroy((undefined2)param_1,param_1._2_2_,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


