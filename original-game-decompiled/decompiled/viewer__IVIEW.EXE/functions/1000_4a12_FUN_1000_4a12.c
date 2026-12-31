
/* ==== FUN_1000_4a12 @ 1000:4a12 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_4a12(undefined2 param_1, undefined2 param_2)
 * body: 1000:4a12-1000:4a4a
 */

undefined4 __stdcall16far FUN_1000_4a12(undefined2 param_1,undefined2 param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  lVar1 = FUN_1030_6c1c(param_1,param_2,(undefined2 *)0x0);
  if (lVar1 != 0) {
    uVar2 = FUN_1030_5906(lVar1);
  }
  return uVar2;
}


