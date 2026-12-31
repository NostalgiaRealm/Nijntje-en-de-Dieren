
/* ==== FUN_1068_0b56 @ 1068:0b56 ==== 
 * signature: undefined __stdcall16far FUN_1068_0b56(void)
 * body: 1068:0b56-1068:0ba2
 */

undefined4 __stdcall16far FUN_1068_0b56(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0 && param_2 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_1068_090c(param_1,param_2);
    uVar2 = FUN_1068_0b0f(iVar1 + 1);
    uVar2 = FUN_1068_093a(iVar1 + 1,param_1,param_2,uVar2);
  }
  return uVar2;
}


