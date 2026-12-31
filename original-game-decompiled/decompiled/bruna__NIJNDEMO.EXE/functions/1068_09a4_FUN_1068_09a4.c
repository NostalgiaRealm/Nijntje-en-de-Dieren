
/* ==== FUN_1068_09a4 @ 1068:09a4 ==== 
 * signature: undefined __stdcall16far FUN_1068_09a4(void)
 * body: 1068:09a4-1068:09cb
 */

char * __stdcall16far FUN_1068_09a4(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar4 = (char *)param_2;
  iVar3 = param_1;
  pcVar5 = pcVar4;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  pcVar5 = (char *)param_3;
  for (param_1 = param_1 - iVar3; param_1 != 0; param_1 = param_1 + -1) {
    pcVar2 = pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar2 = *pcVar1;
  }
  *pcVar5 = '\0';
  return param_3;
}


