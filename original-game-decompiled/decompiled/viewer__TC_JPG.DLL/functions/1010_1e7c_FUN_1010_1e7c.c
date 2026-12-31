
/* ==== FUN_1010_1e7c @ 1010:1e7c ==== 
 * signature: undefined2 __cdecl16far FUN_1010_1e7c(uint param_1, int param_2, uint param_3, uint param_4)
 * body: 1010:1e7c-1010:1e9d
 */

undefined2 __cdecl16far FUN_1010_1e7c(uint param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000_06ca((param_3 + param_1) - 1,
                        (param_4 + param_2 + (uint)CARRY2(param_3,param_1)) -
                        (uint)(param_3 + param_1 == 0),param_3,param_4);
  return (int)uVar1;
}


