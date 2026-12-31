
/* ==== FUN_1018_8b76 @ 1018:8b76 ==== 
 * signature: int __stdcall16far FUN_1018_8b76(undefined2 param_1, undefined2 param_2)
 * body: 1018:8b76-1018:8b9e
 */

int __stdcall16far FUN_1018_8b76(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1018_4e10(CONCAT22(param_2,param_1));
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 0x19;
  }
  return iVar1;
}


