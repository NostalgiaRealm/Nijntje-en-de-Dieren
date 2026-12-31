
/* ==== FUN_1000_2d82 @ 1000:2d82 ==== 
 * signature: undefined1 * __cdecl16far FUN_1000_2d82(byte * param_1, undefined2 param_2)
 * body: 1000:2d82-1000:2de4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __cdecl16far FUN_1000_2d82(byte *param_1,undefined2 param_2)

{
  uint uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  int local_8 [2];
  char *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  uVar1 = FUN_1000_2fa0(0,param_1,param_2,local_8,unaff_SS,(double *)0x10181090);
  DAT_1018_108a = local_8[0] - (int)param_1;
  DAT_1018_1089 = 0;
  if ((uVar1 & 4) != 0) {
    DAT_1018_1089 = 2;
  }
  if ((uVar1 & 1) != 0) {
    DAT_1018_1089 = DAT_1018_1089 | 1;
  }
  DAT_1018_1088 = (uVar1 & 2) != 0;
  return (undefined1 *)&DAT_1018_1088;
}


