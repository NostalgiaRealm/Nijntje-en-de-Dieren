
/* ==== FUN_1070_3c47 @ 1070:3c47 ==== 
 * signature: undefined __stdcall16far FUN_1070_3c47(int param_1, undefined2 param_2, undefined4 param_3)
 * body: 1070:3c47-1070:3c6c
 */

void __stdcall16far FUN_1070_3c47(int param_1,undefined2 param_2,long param_3)

{
  bool bVar1;
  
  bVar1 = param_3 == 0;
  if (param_3 != 0) {
    FUN_1070_3c6d();
    if (!bVar1) {
      FUN_1070_24aa(param_1);
      return;
    }
  }
  return;
}


