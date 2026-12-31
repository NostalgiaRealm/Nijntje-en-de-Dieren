
/* ==== FUN_1000_1dec @ 1000:1dec ==== 
 * signature: undefined __cdecl16far FUN_1000_1dec(undefined2 * param_1, undefined2 param_2, char * param_3, undefined2 param_4, int param_5, uint param_6, int param_7)
 * body: 1000:1dec-1000:1e1c;1000:1e1e-1000:1e58
 */

void __cdecl16far
FUN_1000_1dec(undefined2 *param_1,undefined2 param_2,char *param_3,undefined2 param_4,int param_5,
             uint param_6,int param_7)

{
  if ((param_5 == 0x65) || (param_5 == 0x45)) {
    FUN_1000_19a8((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  else if (param_5 == 0x66) {
    FUN_1000_1b74((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_6);
  }
  else {
    FUN_1000_1d0c((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  return;
}


