
/* ==== FUN_1040_0dd0 @ 1040:0dd0 ==== 
 * signature: undefined __cdecl16near FUN_1040_0dd0(int * param_1)
 * body: 1040:0dd0-1040:0e1a
 */

void __cdecl16near FUN_1040_0dd0(int *param_1)

{
  uint *puVar1;
  char *in_DX;
  
  puVar1 = FUN_1040_2879(0x200);
  if (in_DX == (char *)0x0) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 4;
    param_1[0x79] = 1;
    in_DX = (char *)s_Sound_Files____wav__1058_1053 + 5;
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


