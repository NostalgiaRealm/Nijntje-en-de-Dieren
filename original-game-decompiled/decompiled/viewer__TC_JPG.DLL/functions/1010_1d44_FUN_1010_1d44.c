
/* ==== FUN_1010_1d44 @ 1010:1d44 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_1d44(char * param_1, undefined2 param_2, int * param_3, char * param_4)
 * body: 1010:1d44-1010:1e7a
 */

undefined2 __cdecl16far FUN_1010_1d44(char *param_1,undefined2 param_2,int *param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined2 unaff_SS;
  byte local_10 [10];
  uint local_6;
  int local_4;
  
  *param_3 = 0;
  *param_4 = '\0';
  for (uVar4 = 0; (param_1[uVar4] == ' ' || (param_1[uVar4] == '\t')); uVar4 = uVar4 + 1) {
  }
  uVar1 = FUN_1000_0548((char *)CONCAT22(param_2,param_1));
  if (uVar4 < uVar1) {
    iVar2 = 0;
    local_6 = uVar4;
    while ((param_1[uVar4] != ' ' && (param_1[uVar4] != '\t'))) {
      if (('/' < param_1[uVar4]) && (param_1[uVar4] < ':')) {
        pbVar3 = local_10 + iVar2;
        iVar2 = iVar2 + 1;
        *pbVar3 = param_1[uVar4];
      }
    }
    local_4 = iVar2;
    local_10[iVar2] = 0;
    iVar2 = thunk_FUN_1000_1786((byte *)CONCAT22(unaff_SS,local_10));
    *param_3 = iVar2;
    uVar1 = FUN_1000_0548((char *)CONCAT22(param_2,param_1));
    if (uVar4 < uVar1) {
      for (; (param_1[uVar4] == ' ' || (param_1[uVar4] == '\t')); uVar4 = uVar4 + 1) {
      }
      uVar1 = FUN_1000_0548((char *)CONCAT22(param_2,param_1));
      if (uVar4 < uVar1) {
        while ((param_1[uVar4] != ' ' && (param_1[uVar4] != '\t'))) {
          if ((('`' < param_1[uVar4]) && (param_1[uVar4] < '{')) ||
             (('@' < param_1[uVar4] && (param_1[uVar4] < '[')))) {
            *param_4 = param_1[uVar4];
            return 1;
          }
        }
      }
    }
  }
  return 0;
}


