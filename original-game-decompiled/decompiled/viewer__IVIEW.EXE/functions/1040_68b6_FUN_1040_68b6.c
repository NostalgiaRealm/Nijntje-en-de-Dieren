
/* ==== FUN_1040_68b6 @ 1040:68b6 ==== 
 * signature: undefined1 * __cdecl16far FUN_1040_68b6(byte * param_1, undefined2 param_2)
 * body: 1040:68b6-1040:6918
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __cdecl16far FUN_1040_68b6(byte *param_1,undefined2 param_2)

{
  uint uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  int local_8 [2];
  char *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  uVar1 = FUN_1040_5f38(0,param_1,param_2,local_8,unaff_SS,(double *)0x10588352);
  DAT_1058_834c = local_8[0] - (int)param_1;
  DAT_1058_834b = 0;
  if ((uVar1 & 4) != 0) {
    DAT_1058_834b = 2;
  }
  if ((uVar1 & 1) != 0) {
    DAT_1058_834b = DAT_1058_834b | 1;
  }
  DAT_1058_834a = (uVar1 & 2) != 0;
  return (undefined1 *)&DAT_1058_834a;
}


