
/* ==== FUN_1000_127e @ 1000:127e ==== 
 * signature: undefined __cdecl16near FUN_1000_127e(int * param_1)
 * body: 1000:127e-1000:12c8
 */

void __cdecl16near FUN_1000_127e(int *param_1)

{
  uint *puVar1;
  char *in_DX;
  
  puVar1 = FUN_1000_1613(0x200);
  if (in_DX == (char *)0x0) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 4;
    param_1[0x79] = 1;
    in_DX = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
    puVar1 = (uint *)((int)param_1 + 0xf1);
  }
  else {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 8;
    param_1[0x79] = 0x200;
  }
  param_1[1] = (int)in_DX;
  *param_1 = (int)puVar1;
  param_1[4] = (int)in_DX;
  param_1[3] = (int)puVar1;
  param_1[2] = 0;
  return;
}


