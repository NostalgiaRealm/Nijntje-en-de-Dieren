
/* ==== FUN_1030_1630 @ 1030:1630 ==== 
 * signature: uint * __stdcall16far FUN_1030_1630(uint * param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, int param_7, int param_8)
 * body: 1030:1630-1030:1684
 */

uint * __stdcall16far
FUN_1030_1630(uint *param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,int param_7,int param_8)

{
  uint uVar1;
  uint in_DX;
  undefined2 unaff_SS;
  int local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  int local_a;
  undefined2 local_4;
  
  local_14 = param_3;
  local_12 = param_4;
  local_10 = param_5;
  local_e = param_6;
  local_c = param_7 + -1;
  local_a = param_8 + -0x76c;
  local_4 = 0xffff;
  uVar1 = FUN_1040_3cf0((int *)CONCAT22(unaff_SS,&local_14));
  *param_1 = uVar1;
  param_1[1] = in_DX;
  return (uint *)CONCAT22(param_2,param_1);
}


