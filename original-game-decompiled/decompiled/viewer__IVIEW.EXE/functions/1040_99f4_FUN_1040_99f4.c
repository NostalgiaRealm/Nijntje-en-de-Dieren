
/* ==== FUN_1040_99f4 @ 1040:99f4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_99f4(undefined2 * param_1, undefined2 * param_2)
 * body: 1040:99f4-1040:9a12
 */

undefined2 * __stdcall16far FUN_1040_99f4(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  
  uVar1 = ((undefined2 *)param_2)[1];
  *param_1 = *param_2;
  ((undefined2 *)param_1)[1] = uVar1;
  return param_1;
}


