
/* ==== FUN_1030_6b1c @ 1030:6b1c ==== 
 * signature: long __stdcall16far FUN_1030_6b1c(undefined2 param_1, undefined2 param_2)
 * body: 1030:6b1c-1030:6b46
 */

long __stdcall16far FUN_1030_6b1c(undefined2 param_1,undefined2 param_2)

{
  long lVar1;
  
  lVar1 = FUN_1030_6c1c(param_1,param_2,(undefined2 *)0x0);
  if (lVar1 == 0) {
    lVar1 = CONCAT22(param_2,param_1);
  }
  return lVar1;
}


