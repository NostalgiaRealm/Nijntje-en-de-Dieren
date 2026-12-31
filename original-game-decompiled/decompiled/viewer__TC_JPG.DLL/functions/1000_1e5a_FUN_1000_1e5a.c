
/* ==== FUN_1000_1e5a @ 1000:1e5a ==== 
 * signature: undefined __stdcall16near FUN_1000_1e5a(int param_1, char * param_2, undefined2 param_3)
 * body: 1000:1e5a-1000:1e8c
 */

void FUN_1000_1e5a(int param_1,char *param_2,undefined2 param_3)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_1000_2978((char *)CONCAT22(param_3,param_2));
    FUN_1000_29ce((undefined2 *)CONCAT22(param_3,param_2 + param_1),
                  (undefined2 *)CONCAT22(param_3,param_2),uVar1 + 1);
  }
  return;
}


