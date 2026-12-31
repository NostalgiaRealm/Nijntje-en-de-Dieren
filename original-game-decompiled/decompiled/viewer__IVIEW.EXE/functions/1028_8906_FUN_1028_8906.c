
/* ==== FUN_1028_8906 @ 1028:8906 ==== 
 * signature: undefined __stdcall16far FUN_1028_8906(int * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4, int param_5, undefined2 * param_6, undefined2 param_7, int param_8)
 * body: 1028:8906-1028:8967
 */

void __stdcall16far
FUN_1028_8906(int *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,int param_5,
             undefined2 *param_6,undefined2 param_7,int param_8)

{
  undefined4 local_6;
  
  local_6 = (int *)CONCAT22(param_2,param_1);
  FUN_1028_86fc((undefined4 *)param_1,param_2,param_8 + param_5);
  FUN_1040_4b04((undefined2 *)CONCAT22(param_1[1],(undefined2 *)*local_6),
                (undefined2 *)CONCAT22(param_7,param_6),param_8);
  FUN_1040_4b04((undefined2 *)CONCAT22(param_1[1],(undefined2 *)(*local_6 + param_8)),
                (undefined2 *)CONCAT22(param_4,param_3),param_5);
  return;
}


