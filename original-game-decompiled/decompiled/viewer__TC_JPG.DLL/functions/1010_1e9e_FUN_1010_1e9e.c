
/* ==== FUN_1010_1e9e @ 1010:1e9e ==== 
 * signature: int __cdecl16far FUN_1010_1e9e(uint param_1, int param_2, uint param_3, uint param_4)
 * body: 1010:1e9e-1010:1ed3
 */

int __cdecl16far FUN_1010_1e9e(uint param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 + (param_3 - 1);
  uVar2 = FUN_1000_0796(uVar1,param_2 + (param_4 - (param_3 == 0)) +
                              (uint)CARRY2(param_1,param_3 - 1),param_3,param_4);
  return uVar1 - (int)uVar2;
}


