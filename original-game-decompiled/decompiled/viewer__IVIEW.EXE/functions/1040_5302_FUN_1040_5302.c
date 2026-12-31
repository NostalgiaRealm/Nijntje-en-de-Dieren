
/* ==== FUN_1040_5302 @ 1040:5302 ==== 
 * signature: undefined __stdcall16far FUN_1040_5302(uint * param_1, uint param_2, int param_3)
 * body: 1040:5302-1040:5321
 */

void __stdcall16far FUN_1040_5302(uint *param_1,uint param_2,int param_3)

{
  long lVar1;
  
  lVar1 = FUN_1040_5224(*param_1,param_1[1],param_2,param_3);
  *param_1 = (uint)lVar1;
  param_1[1] = (uint)((ulong)lVar1 >> 0x10);
  return;
}


