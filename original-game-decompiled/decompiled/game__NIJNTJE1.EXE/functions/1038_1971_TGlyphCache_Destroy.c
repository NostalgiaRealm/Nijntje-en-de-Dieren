
/* ==== TGlyphCache_Destroy @ 1038:1971 ==== 
 * signature: undefined __stdcall16far TGlyphCache_Destroy(undefined4 * param_1, char param_2)
 * body: 1038:1971-1038:199d
 */

void __stdcall16far TGlyphCache_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1070_3953((undefined4 *)((undefined4 *)param_1)[1]);
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


