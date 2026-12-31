
/* ==== FUN_1010_1f60 @ 1010:1f60 ==== 
 * signature: undefined __cdecl16far FUN_1010_1f60(int * param_1, undefined2 param_2)
 * body: 1010:1f60-1010:1fd8
 */

void __cdecl16far FUN_1010_1f60(int *param_1,undefined2 param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = param_1 + 2;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar4 = FUN_1000_042a(param_1);
  }
  else {
    pbVar2 = (byte *)*param_1;
    iVar3 = param_1[1];
    *param_1 = *param_1 + 1;
    uVar4 = (uint)*pbVar2;
  }
  if (uVar4 == 0x23) {
    do {
      piVar1 = param_1 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar4 = FUN_1000_042a(param_1);
      }
      else {
        pbVar2 = (byte *)*param_1;
        iVar3 = param_1[1];
        *param_1 = *param_1 + 1;
        uVar4 = (uint)*pbVar2;
      }
    } while ((uVar4 != 10) && (uVar4 != 0xffff));
  }
  return;
}


