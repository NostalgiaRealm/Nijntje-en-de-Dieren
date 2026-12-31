
/* ==== FUN_1040_09da @ 1040:09da ==== 
 * signature: undefined __stdcall16near FUN_1040_09da(void)
 * body: 1040:09da-1040:09f3
 */

undefined1 FUN_1040_09da(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = (char *)param_3;
  pcVar4 = (char *)param_2;
  do {
    if (param_1 == 0) {
      return 1;
    }
    param_1 = param_1 + -1;
    pcVar2 = pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 == *pcVar2);
  return 0;
}


