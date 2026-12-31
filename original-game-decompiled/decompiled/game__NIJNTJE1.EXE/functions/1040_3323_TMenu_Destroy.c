
/* ==== TMenu_Destroy @ 1040:3323 ==== 
 * signature: undefined __stdcall16far TMenu_Destroy(undefined4 param_1, char param_2)
 * body: 1040:3323-1040:334f
 */

void __stdcall16far TMenu_Destroy(undefined4 param_1,char param_2)

{
  FUN_1070_3953((undefined4 *)*(undefined4 *)((int)param_1 + 0x1a));
  TComponent_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


