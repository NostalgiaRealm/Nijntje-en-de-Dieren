
/* ==== TBitmap_Destroy @ 1050:57a7 ==== 
 * signature: undefined __stdcall16far TBitmap_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:57a7-1050:57e1
 */

void __stdcall16far TBitmap_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1050_53b6((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0xe));
  FUN_1070_3953((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x12));
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


