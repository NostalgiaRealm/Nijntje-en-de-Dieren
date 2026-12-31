
/* ==== TMetafile_Destroy @ 1050:48f3 ==== 
 * signature: undefined __stdcall16far TMetafile_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:48f3-1050:491f
 */

void __stdcall16far TMetafile_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1050_48bc((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0xe));
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


