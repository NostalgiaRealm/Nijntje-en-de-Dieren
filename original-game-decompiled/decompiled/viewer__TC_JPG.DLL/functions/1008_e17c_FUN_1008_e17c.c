
/* ==== FUN_1008_e17c @ 1008:e17c ==== 
 * signature: undefined __cdecl16far FUN_1008_e17c(undefined4 * param_1, undefined2 param_2)
 * body: 1008:e17c-1008:e1cd
 */

void __cdecl16far FUN_1008_e17c(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  for (iVar1 = 1; -1 < iVar1; iVar1 = iVar1 + -1) {
    FUN_1008_df84(param_1,param_2,iVar1);
  }
  FUN_1008_e3f4(param_1,param_2,*(undefined2 *)(param_1 + 1),*(undefined2 *)((int)param_1 + 6));
  *(undefined2 *)((int)param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  FUN_1008_e43a();
  return;
}


