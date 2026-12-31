
/* ==== TCustomPanel_Destroy @ 1058:6c8f ==== 
 * signature: undefined __stdcall16far TCustomPanel_Destroy(undefined4 * param_1, char param_2)
 * body: 1058:6c8f-1058:6cbc
 */

void __stdcall16far TCustomPanel_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1070_3953((undefined4 *)((undefined4 *)param_1)[0x36]);
  TTabPage_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


