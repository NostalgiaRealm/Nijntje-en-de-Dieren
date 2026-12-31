
/* ==== FUN_1030_1100 @ 1030:1100 ==== 
 * signature: uint __cdecl16far FUN_1030_1100(uint param_1, uint param_2, int param_3)
 * body: 1030:1100-1030:112e
 */

uint __cdecl16far FUN_1030_1100(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = -param_3;
  uVar2 = (uint)(param_3 == 0);
  if ((param_2 <= uVar2) && ((param_2 < uVar2 || (param_1 < uVar1)))) {
    uVar1 = param_1;
    uVar2 = param_2;
  }
  if ((uVar2 != 0) || (0x4000 < uVar1)) {
    uVar1 = 0x4000;
  }
  return uVar1;
}


