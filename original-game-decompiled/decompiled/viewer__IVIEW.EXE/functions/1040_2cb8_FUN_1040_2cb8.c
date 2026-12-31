
/* ==== FUN_1040_2cb8 @ 1040:2cb8 ==== 
 * signature: uint __cdecl16far FUN_1040_2cb8(char * param_1)
 * body: 1040:2cb8-1040:2cd0
 */

uint __cdecl16far FUN_1040_2cb8(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = (char *)param_1;
  bVar4 = true;
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    bVar4 = *pcVar1 == '\0';
  } while (!bVar4);
  uVar2 = ~uVar2;
  if (bVar4) {
    uVar2 = uVar2 - 1;
  }
  return uVar2;
}


