
/* ==== TPrinterCanvas_Destroy @ 1040:1889 ==== 
 * signature: undefined __stdcall16far TPrinterCanvas_Destroy(void)
 * body: 1040:1889-1040:18ee
 */

void __stdcall16far TPrinterCanvas_Destroy(undefined4 param_1,char param_2)

{
  FUN_1060_0fa7((int)DAT_1070_1482,(int)((ulong)DAT_1070_1482 >> 0x10),(int)param_1,param_1._2_2_);
  FUN_1040_2143((int)param_1,param_1._2_2_,0);
  FUN_1068_38a8((int)*(undefined4 *)((int)param_1 + 7),
                (int)((ulong)*(undefined4 *)((int)param_1 + 7) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)((int)param_1 + 0xb),
                (int)((ulong)*(undefined4 *)((int)param_1 + 0xb) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)((int)param_1 + 0xf),
                (int)((ulong)*(undefined4 *)((int)param_1 + 0xf) >> 0x10));
  TClipboard_Destroy((int)param_1,param_1._2_2_,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


