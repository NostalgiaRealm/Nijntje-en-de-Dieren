
/* ==== TPrinterCanvas_Destroy @ 1050:1889 ==== 
 * signature: undefined __stdcall16far TPrinterCanvas_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:1889-1050:18ee
 */

void __stdcall16far TPrinterCanvas_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1068_0fa7(DAT_1078_1694,(int)(undefined4 *)param_1,param_1._2_2_);
  FUN_1050_2143(param_1,0);
  FUN_1070_3953((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 7));
  FUN_1070_3953((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0xb));
  FUN_1070_3953((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0xf));
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


