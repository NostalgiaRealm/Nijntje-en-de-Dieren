
/* ==== FUN_1040_20aa @ 1040:20aa ==== 
 * signature: uint __cdecl16far FUN_1040_20aa(uint param_1, int * param_2)
 * body: 1040:20aa-1040:20d6;1040:20d8-1040:211d
 */

uint __cdecl16far FUN_1040_20aa(uint param_1,int *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  
  if ((param_1 == 0xffff) ||
     (((*(byte *)(param_2 + 5) & 1) == 0 &&
      (((*(byte *)(param_2 + 5) & 0x80) == 0 || ((*(byte *)(param_2 + 5) & 2) != 0)))))) {
LAB_1040_20d2:
    uVar2 = 0xffff;
  }
  else {
    if (param_2[4] == 0 && param_2[3] == 0) {
      FUN_1040_0dd0(param_2);
    }
    if ((param_2[3] == *param_2) && (param_2[4] == param_2[1])) {
      if (param_2[2] != 0) goto LAB_1040_20d2;
      *param_2 = *param_2 + 1;
    }
    param_2[2] = param_2[2] + 1;
    *param_2 = *param_2 + -1;
    puVar1 = *(undefined1 **)param_2;
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0xef;
    *puVar1 = (char)param_1;
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 1;
    uVar2 = param_1 & 0xff;
  }
  return uVar2;
}


