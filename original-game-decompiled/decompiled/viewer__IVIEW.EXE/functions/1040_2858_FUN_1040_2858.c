
/* ==== FUN_1040_2858 @ 1040:2858 ==== 
 * signature: undefined2 __cdecl16far FUN_1040_2858(undefined4 param_1)
 * body: 1040:2858-1040:2878
 */

char * __cdecl16far FUN_1040_2858(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return (char *)s_Sound_Files____wav__1058_1053 + 5;
}


