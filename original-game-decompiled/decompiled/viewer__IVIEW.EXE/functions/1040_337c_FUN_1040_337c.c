
/* ==== FUN_1040_337c @ 1040:337c ==== 
 * signature: undefined2 __cdecl16far FUN_1040_337c(undefined1 * param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1040:337c-1040:33ce;1040:33d0-1040:33e7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far
FUN_1040_337c(undefined1 *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  
  DAT_1058_8342 = 0x42;
  DAT_1058_833e = param_1;
  DAT_1058_8340 = param_2;
  _DAT_1058_8338 = (undefined1 *)CONCAT22(param_2,param_1);
  DAT_1058_833c = 0x7fff;
  uVar2 = FUN_1040_1b14((undefined2 *)&DAT_1058_8338,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        (char *)CONCAT22(param_4,param_3));
  puVar1 = _DAT_1058_8338;
  DAT_1058_833c = DAT_1058_833c + -1;
  if (DAT_1058_833c < 0) {
    FUN_1040_0c9e(0,(int *)&DAT_1058_8338);
  }
  else {
    _DAT_1058_8338 = (undefined1 *)CONCAT22(_DAT_1058_833a,DAT_1058_8338 + 1);
    *puVar1 = 0;
  }
  return uVar2;
}


