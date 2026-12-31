
/* ==== FUN_1018_6c7c @ 1018:6c7c ==== 
 * signature: int __stdcall16far FUN_1018_6c7c(undefined2 param_1, undefined2 param_2)
 * body: 1018:6c7c-1018:6ca4
 */

int __stdcall16far FUN_1018_6c7c(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1018_4e10(CONCAT22(param_2,param_1));
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 0x1e;
  }
  return iVar1;
}


