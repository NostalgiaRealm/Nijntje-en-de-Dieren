
/* ==== FUN_1010_3454 @ 1010:3454 ==== 
 * signature: undefined2 * __cdecl16far FUN_1010_3454(undefined2 * param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7)
 * body: 1010:3454-1010:3499
 */

undefined2 * __cdecl16far
FUN_1010_3454(undefined2 *param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    *param_1 = 1;
    param_1[1] = iVar1;
    param_1[5] = param_4;
    param_1[6] = param_5;
    param_1[7] = param_6;
    param_1[8] = param_7;
    param_1 = param_1 + 9;
  }
  return param_1;
}


