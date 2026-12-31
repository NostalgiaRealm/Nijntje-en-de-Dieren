
/* ==== TShowtext_Destroy @ 1020:0837 ==== 
 * signature: undefined __stdcall16far TShowtext_Destroy(undefined4 * param_1, char param_2)
 * body: 1020:0837-1020:086b
 */

void __stdcall16far TShowtext_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1070_288e();
  FUN_1070_3953((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x8e));
  TTabButton_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


