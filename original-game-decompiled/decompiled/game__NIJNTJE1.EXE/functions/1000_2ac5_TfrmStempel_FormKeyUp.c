
/* ==== TfrmStempel_FormKeyUp @ 1000:2ac5 ==== 
 * signature: undefined __stdcall16far TfrmStempel_FormKeyUp(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1000:2ac5-1000:2b64
 */

void __stdcall16far TfrmStempel_FormKeyUp(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  undefined2 unaff_BP;
  undefined2 in_stack_00000000;
  
  FUN_1070_288e();
  if (DAT_1078_1635 != '\x03') {
    if (DAT_1078_1635 == '\0') {
      FUN_1000_2b65(param_1,CONCAT22(in_stack_00000000,unaff_BP));
    }
    else if (DAT_1078_1635 == '\x01') {
      if (*param_3 == 0x20) {
        FUN_1000_2b65(param_1,CONCAT22(in_stack_00000000,unaff_BP));
      }
    }
    else if (DAT_1078_1635 == '\x02') {
      iVar1 = *param_3;
      if (iVar1 == 0x20) {
        FUN_1000_2b65(param_1,CONCAT22(in_stack_00000000,unaff_BP));
      }
      else if (iVar1 == 0x25) {
        FUN_1000_3090(param_1);
      }
      else if (iVar1 == 0x27) {
        FUN_1000_30e9(param_1);
      }
      else if (iVar1 == 0x26) {
        FUN_1000_3053(param_1);
      }
      else if (iVar1 == 0x28) {
        FUN_1000_2edf(param_1);
      }
    }
  }
  return;
}


