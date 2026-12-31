
/* ==== TfrmKleur_FormKeyUp @ 1008:121b ==== 
 * signature: undefined __stdcall16far TfrmKleur_FormKeyUp(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1008:121b-1008:12ba
 */

void __stdcall16far TfrmKleur_FormKeyUp(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  
  FUN_1070_288e();
  if (DAT_1078_1635 != '\x03') {
    if (DAT_1078_1635 == '\0') {
      FUN_1008_12e7(param_1);
    }
    else if (DAT_1078_1635 == '\x01') {
      if (*param_3 == 0x20) {
        FUN_1008_12e7(param_1);
      }
    }
    else if (DAT_1078_1635 == '\x02') {
      iVar1 = *param_3;
      if (iVar1 == 0x20) {
        FUN_1008_12e7(param_1);
      }
      else if (iVar1 == 0x25) {
        FUN_1008_182f(param_1);
      }
      else if (iVar1 == 0x27) {
        FUN_1008_186f(param_1);
      }
      else if (iVar1 == 0x26) {
        FUN_1008_1802(param_1);
      }
      else if (iVar1 == 0x28) {
        FUN_1008_1735(param_1);
      }
    }
  }
  return;
}


