
/* ==== FUN_1000_15f2 @ 1000:15f2 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_15f2(undefined4 param_1)
 * body: 1000:15f2-1000:1612
 */

char * __cdecl16far FUN_1000_15f2(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
}


