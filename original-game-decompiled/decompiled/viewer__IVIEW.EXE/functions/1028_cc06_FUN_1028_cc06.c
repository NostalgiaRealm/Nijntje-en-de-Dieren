
/* ==== FUN_1028_cc06 @ 1028:cc06 ==== 
 * signature: undefined __stdcall16far FUN_1028_cc06(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1028:cc06-1028:cc5c
 */

void __stdcall16far FUN_1028_cc06(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = (*(int *)(param_1 + 8) - param_4) - param_3;
  if (iVar1 != 0) {
    FUN_1040_4b04((undefined2 *)
                  CONCAT22(*(undefined2 *)(param_1 + 6),
                           (undefined2 *)(*(int *)(param_1 + 4) + param_4 * 4)),
                  (undefined2 *)
                  CONCAT22(*(undefined2 *)(param_1 + 6),
                           (undefined2 *)(*(int *)(param_1 + 4) + (param_4 + param_3) * 4)),
                  iVar1 * 4);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - param_3;
  return;
}


