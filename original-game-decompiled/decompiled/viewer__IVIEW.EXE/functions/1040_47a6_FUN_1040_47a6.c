
/* ==== FUN_1040_47a6 @ 1040:47a6 ==== 
 * signature: char * __cdecl16far FUN_1040_47a6(char * param_1)
 * body: 1040:47a6-1040:47c9
 */

char * __cdecl16far FUN_1040_47a6(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  for (pcVar2 = (char *)param_1; cVar1 = *pcVar2, cVar1 != '\0'; pcVar2 = pcVar2 + 1) {
    if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      *pcVar2 = cVar1 + ' ';
    }
  }
  return (char *)param_1;
}


