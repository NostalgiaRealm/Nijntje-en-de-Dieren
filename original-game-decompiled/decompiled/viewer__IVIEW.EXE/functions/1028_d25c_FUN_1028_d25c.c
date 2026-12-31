
/* ==== FUN_1028_d25c @ 1028:d25c ==== 
 * signature: undefined __stdcall16far FUN_1028_d25c(undefined2 * param_1, int param_2)
 * body: 1028:d25c-1028:d29a
 */

void __stdcall16far FUN_1028_d25c(undefined2 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_2;
  while (local_8 != 0 || param_1 != (undefined2 *)0x0) {
    puVar1 = (undefined2 *)*param_1;
    iVar2 = param_1[1];
    FUN_1040_2ba0(param_1,local_8);
    param_1 = puVar1;
    local_8 = iVar2;
  }
  return;
}


