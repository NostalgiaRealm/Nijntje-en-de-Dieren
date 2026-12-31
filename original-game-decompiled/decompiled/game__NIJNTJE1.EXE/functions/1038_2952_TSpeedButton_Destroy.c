
/* ==== TSpeedButton_Destroy @ 1038:2952 ==== 
 * signature: undefined __stdcall16far TSpeedButton_Destroy(undefined4 * param_1, char param_2)
 * body: 1038:2952-1038:299d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far TSpeedButton_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1070_3953((undefined4 *)((undefined4 *)param_1)[0x24]);
  DAT_1078_167c = DAT_1078_167c + -1;
  if (DAT_1078_167c == 0) {
    FUN_1070_3953(_DAT_1078_1678);
    _DAT_1078_1678 = (undefined4 *)0x0;
  }
  TTabButton_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


