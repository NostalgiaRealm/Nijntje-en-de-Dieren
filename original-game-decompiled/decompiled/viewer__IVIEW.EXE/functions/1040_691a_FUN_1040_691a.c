
/* ==== FUN_1040_691a @ 1040:691a ==== 
 * signature: undefined2 * __cdecl16far FUN_1040_691a(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1040:691a-1040:696e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __cdecl16far
FUN_1040_691a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint in_BX;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  
  _DAT_1058_6c5c = param_1;
  _DAT_1058_6c5e = param_2;
  DAT_1058_6c60 = param_3;
  DAT_1058_6c62 = param_4;
  uVar6 = FUN_1040_566e();
  puVar5 = (undefined1 *)&DAT_1058_6c64;
  puVar4 = (undefined1 *)&DAT_1058_6c5d;
  for (iVar3 = (int)DAT_1058_6c5c; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *puVar5 = 0;
  DAT_1058_6c52 = in_BX & 0xff;
  DAT_1058_6c54 = (int)((ulong)uVar6 >> 0x10);
  DAT_1058_6c56 = (int)uVar6;
  DAT_1058_6c58 = (undefined1 *)&DAT_1058_6c64;
  DAT_1058_6c5a = (char *)s_Sound_Files____wav__1058_1053 + 5;
  return (undefined2 *)&DAT_1058_6c52;
}


