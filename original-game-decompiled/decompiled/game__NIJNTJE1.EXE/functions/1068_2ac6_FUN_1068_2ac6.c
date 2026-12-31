
/* ==== FUN_1068_2ac6 @ 1068:2ac6 ==== 
 * signature: int __stdcall16near FUN_1068_2ac6(byte * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1068:2ac6-1068:2aec
 */

int FUN_1068_2ac6(byte *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = FUN_1030_1a52(param_1,CONCAT22(param_3,param_2));
  if (iVar1 == -1) {
    FUN_1068_2a98();
  }
  return iVar1;
}


