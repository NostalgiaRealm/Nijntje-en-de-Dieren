
/* ==== FUN_1040_6844 @ 1040:6844 ==== 
 * signature: undefined __stdcall16near FUN_1040_6844(int param_1, char * param_2, undefined2 param_3)
 * body: 1040:6844-1040:6876
 */

void FUN_1040_6844(int param_1,char *param_2,undefined2 param_3)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_1040_548e((char *)CONCAT22(param_3,param_2));
    FUN_1040_552c((undefined2 *)CONCAT22(param_3,param_2 + param_1),
                  (undefined2 *)CONCAT22(param_3,param_2),uVar1 + 1);
  }
  return;
}


