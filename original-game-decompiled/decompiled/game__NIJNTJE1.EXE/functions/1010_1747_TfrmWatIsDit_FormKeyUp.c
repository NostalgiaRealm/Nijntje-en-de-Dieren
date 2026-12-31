
/* ==== TfrmWatIsDit_FormKeyUp @ 1010:1747 ==== 
 * signature: undefined __stdcall16far TfrmWatIsDit_FormKeyUp(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1010:1747-1010:17f0
 */

void __stdcall16far TfrmWatIsDit_FormKeyUp(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  
  FUN_1070_288e();
  if (DAT_1078_1635 != '\x03') {
    if (DAT_1078_1635 == '\0') {
      DAT_1078_14b0 = 1;
      FUN_1010_1815(param_1);
    }
    else if (DAT_1078_1635 == '\x01') {
      if (*param_3 == 0x20) {
        DAT_1078_14b0 = 1;
        FUN_1010_1815(param_1);
      }
    }
    else if (DAT_1078_1635 == '\x02') {
      iVar1 = *param_3;
      if (iVar1 == 0x20) {
        FUN_1010_1815(param_1);
      }
      else if (iVar1 == 0x25) {
        FUN_1010_1dba(param_1);
      }
      else if (iVar1 == 0x27) {
        FUN_1010_1ea8(param_1);
      }
      else if (iVar1 == 0x26) {
        FUN_1010_1ce0(param_1);
      }
      else if (iVar1 == 0x28) {
        FUN_1010_1a62(param_1);
      }
    }
  }
  return;
}


