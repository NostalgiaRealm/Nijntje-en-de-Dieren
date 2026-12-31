
/* ==== FUN_1058_1a38 @ 1058:1a38 ==== 
 * signature: undefined __stdcall16far FUN_1058_1a38(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1058:1a38-1058:1a68
 */

void __stdcall16far
FUN_1058_1a38(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1060_170f(CONCAT22(param_2,param_1));
  if ((int)uVar1 != 0 || (int)((ulong)uVar1 >> 0x10) != 0) {
    FUN_1060_43d0(uVar1,param_3,param_4);
  }
  return;
}


