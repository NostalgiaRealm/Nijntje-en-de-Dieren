
/* ==== FUN_1040_300c @ 1040:300c ==== 
 * signature: char * __cdecl16far FUN_1040_300c(char * param_1, int param_2, int * param_3)
 * body: 1040:300c-1040:3093
 */

char * __cdecl16far FUN_1040_300c(char *param_1,int param_2,int *param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 uVar10;
  
  if (param_2 < 1) {
LAB_1040_3076:
    pcVar8 = (char *)0x0;
  }
  else {
    uVar6 = param_2 - 1;
    pcVar8 = (char *)param_1;
    while (uVar10 = (undefined2)((ulong)param_1 >> 0x10), pcVar9 = (char *)param_1, uVar6 != 0) {
      uVar4 = param_3[2];
      if (uVar4 == 0) {
        uVar4 = FUN_1040_0bf4(param_3);
        if (uVar4 == 0xffff) {
          if ((pcVar9 == pcVar8) || ((*(byte *)(param_3 + 5) & 0x20) != 0)) goto LAB_1040_3076;
          break;
        }
        *param_1 = (char)uVar4;
        param_1 = (char *)CONCAT22(uVar10,pcVar9 + 1);
        if ((char)uVar4 == '\n') break;
        uVar6 = uVar6 - 1;
        param_1 = (char *)CONCAT22(uVar10,pcVar9 + 1);
      }
      else {
        if (uVar6 < uVar4) {
          uVar4 = uVar6;
        }
        pcVar3 = *(char **)param_3;
        pcVar7 = (char *)pcVar3;
        uVar5 = uVar4;
        do {
          pcVar1 = pcVar7;
          pcVar7 = pcVar7 + 1;
          cVar2 = *pcVar1;
          pcVar1 = pcVar9;
          pcVar9 = pcVar9 + 1;
          *pcVar1 = cVar2;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0 && cVar2 != '\n');
        *param_3 = (int)pcVar7;
        param_1 = (char *)CONCAT22(uVar10,pcVar9);
        if (cVar2 == '\n') {
          param_3[2] = param_3[2] - (uVar4 - uVar5);
          break;
        }
        param_3[2] = param_3[2] - uVar4;
        uVar6 = uVar6 - uVar4;
      }
    }
    *param_1 = '\0';
  }
  return pcVar8;
}


