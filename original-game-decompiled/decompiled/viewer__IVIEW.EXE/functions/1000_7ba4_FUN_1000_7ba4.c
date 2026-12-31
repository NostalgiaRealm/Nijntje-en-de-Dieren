
/* ==== FUN_1000_7ba4 @ 1000:7ba4 ==== 
 * signature: undefined __stdcall16far FUN_1000_7ba4(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 1000:7ba4-1000:7bee
 */

void __stdcall16far FUN_1000_7ba4(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (param_1 != (undefined4 *)CONCAT22(param_3,param_2)) {
    uVar1 = GETPARENT();
    puVar2 = (undefined4 *)FUN_1028_8f48(uVar1);
    if (puVar2 != (undefined4 *)CONCAT22(param_3,param_2)) {
      FUN_1000_7bf0(param_1);
      return;
    }
  }
  FUN_1028_8f02((undefined4 *)param_1,param_1._2_2_);
  return;
}


