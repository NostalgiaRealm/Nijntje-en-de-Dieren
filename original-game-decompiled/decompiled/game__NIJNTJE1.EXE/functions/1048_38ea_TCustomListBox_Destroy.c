
/* ==== TCustomListBox_Destroy @ 1048:38ea ==== 
 * signature: undefined __stdcall16far TCustomListBox_Destroy(undefined4 * param_1, char param_2)
 * body: 1048:38ea-1048:3935
 */

void __stdcall16far TCustomListBox_Destroy(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  FUN_1070_3953((undefined4 *)*(undefined4 *)((int)puVar1 + 0xdd));
  FUN_1070_3953((undefined4 *)puVar1[0x36]);
  FUN_1070_3953((undefined4 *)*(undefined4 *)((int)puVar1 + 0xea));
  TTabPage_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


