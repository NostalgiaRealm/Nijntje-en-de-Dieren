
/* ==== FUN_1038_35fe @ 1038:35fe ==== 
 * signature: int __stdcall16far FUN_1038_35fe(undefined4 param_1)
 * body: 1038:35fe-1038:361c
 */

int __stdcall16far FUN_1038_35fe(undefined4 param_1)

{
  char cVar1;
  byte extraout_AH;
  int iVar2;
  
  cVar1 = FUN_1038_378e(param_1);
  iVar2 = (uint)extraout_AH * 0x100;
  if (cVar1 == '\0') {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


