
/* ==== FUN_1000_bd6a @ 1000:bd6a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_bd6a(undefined4 * param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1000:bd6a-1000:bda0
 */

undefined2 __stdcall16far
FUN_1000_bd6a(undefined4 *param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  if ((param_2 == 3) || (param_2 == 6)) {
    uVar1 = *(undefined2 *)((undefined4 *)param_1 + 0x8f);
  }
  else {
    uVar1 = FUN_1028_a478((undefined4 *)param_1,param_1._2_2_,param_2,param_3,param_4);
  }
  return uVar1;
}


