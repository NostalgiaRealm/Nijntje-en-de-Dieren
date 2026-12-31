
/* ==== FUN_1040_32be @ 1040:32be ==== 
 * signature: undefined2 __cdecl16far FUN_1040_32be(undefined1 * param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1040:32be-1040:3312;1040:3314-1040:332b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far
FUN_1040_32be(undefined1 *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  
  DAT_1058_832a = 0x42;
  DAT_1058_8326 = param_1;
  DAT_1058_8328 = param_2;
  _DAT_1058_8320 = (undefined1 *)CONCAT22(param_2,param_1);
  DAT_1058_8324 = 0x7fff;
  uVar2 = FUN_1040_1b14((undefined2 *)&DAT_1058_8320,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        (char *)CONCAT22(param_4,param_3));
  puVar1 = _DAT_1058_8320;
  DAT_1058_8324 = DAT_1058_8324 + -1;
  if (DAT_1058_8324 < 0) {
    FUN_1040_0c9e(0,(int *)&DAT_1058_8320);
  }
  else {
    _DAT_1058_8320 = (undefined1 *)CONCAT22(_DAT_1058_8322,DAT_1058_8320 + 1);
    *puVar1 = 0;
  }
  return uVar2;
}


