
/* ==== FUN_1000_2a98 @ 1000:2a98 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_2a98(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:2a98-1000:2aec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far
FUN_1000_2a98(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint in_BX;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  
  _DAT_1018_0a92 = param_1;
  _DAT_1018_0a94 = param_2;
  DAT_1018_0a96 = param_3;
  DAT_1018_0a98 = param_4;
  uVar6 = FUN_1000_2c3c();
  puVar5 = (undefined1 *)&DAT_1018_0a9a;
  puVar4 = (undefined1 *)&DAT_1018_0a93;
  for (iVar3 = (int)DAT_1018_0a92; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *puVar5 = 0;
  DAT_1018_0a88 = in_BX & 0xff;
  DAT_1018_0a8a = (int)((ulong)uVar6 >> 0x10);
  DAT_1018_0a8c = (int)uVar6;
  DAT_1018_0a8e = 0xa9a;
  DAT_1018_0a90 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  return 0xa88;
}


