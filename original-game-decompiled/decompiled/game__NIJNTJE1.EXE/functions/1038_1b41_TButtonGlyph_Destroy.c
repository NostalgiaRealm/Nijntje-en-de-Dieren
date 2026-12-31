
/* ==== TButtonGlyph_Destroy @ 1038:1b41 ==== 
 * signature: undefined __stdcall16far TButtonGlyph_Destroy(undefined4 * param_1, char param_2)
 * body: 1038:1b41-1038:1ba0
 */

void __stdcall16far TButtonGlyph_Destroy(undefined4 *param_1,char param_2)

{
  uint uVar1;
  
  FUN_1070_3953((undefined4 *)((undefined4 *)param_1)[1]);
  FUN_1038_1ba1(param_1);
  if (DAT_1078_1674._2_2_ != 0) {
    uVar1 = FUN_1038_1a61(DAT_1078_1674);
    if ((char)uVar1 != '\0') {
      FUN_1070_3953(DAT_1078_1674);
      DAT_1078_1674 = (undefined4 *)0x0;
    }
  }
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


