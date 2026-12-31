
/* ==== FUN_1000_11da @ 1000:11da ==== 
 * signature: undefined __stdcall16near FUN_1000_11da(int param_1, char * param_2, undefined2 param_3)
 * body: 1000:11da-1000:120c
 */

void FUN_1000_11da(int param_1,char *param_2,undefined2 param_3)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_1000_1734((char *)CONCAT22(param_3,param_2));
    FUN_1000_17d2((undefined2 *)CONCAT22(param_3,param_2 + param_1),
                  (undefined2 *)CONCAT22(param_3,param_2),uVar1 + 1);
  }
  return;
}


