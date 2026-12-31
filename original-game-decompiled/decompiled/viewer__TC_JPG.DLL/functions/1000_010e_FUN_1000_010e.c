
/* ==== FUN_1000_010e @ 1000:010e ==== 
 * signature: undefined2 __cdecl16far FUN_1000_010e(undefined1 * param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1000:010e-1000:0162;1000:0164-1000:017b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far
FUN_1000_010e(undefined1 *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  
  DAT_1018_1082 = 0x42;
  DAT_1018_107e = param_1;
  DAT_1018_1080 = param_2;
  _DAT_1018_1078 = (undefined1 *)CONCAT22(param_2,param_1);
  DAT_1018_107c = 0x7fff;
  uVar2 = FUN_1000_0c6e((undefined2 *)&DAT_1018_1078,
                        (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf,
                        (char *)CONCAT22(param_4,param_3));
  puVar1 = _DAT_1018_1078;
  DAT_1018_107c = DAT_1018_107c + -1;
  if (DAT_1018_107c < 0) {
    FUN_1000_1164(0,(int *)&DAT_1018_1078);
  }
  else {
    _DAT_1018_1078 = (undefined1 *)CONCAT22(_DAT_1018_107a,DAT_1018_1078 + 1);
    *puVar1 = 0;
  }
  return uVar2;
}


