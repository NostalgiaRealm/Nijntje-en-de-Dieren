
/* ==== FUN_1030_d896 @ 1030:d896 ==== 
 * signature: undefined __stdcall16far FUN_1030_d896(int param_1, int param_2, undefined2 param_3, char * param_4, undefined2 param_5, int * param_6, undefined2 param_7)
 * body: 1030:d896-1030:d9c1
 */

void __stdcall16far
FUN_1030_d896(int param_1,int param_2,undefined2 param_3,char *param_4,undefined2 param_5,
             int *param_6,undefined2 param_7)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined2 *puVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int local_6;
  
  local_6 = LSTRLEN();
  for (iVar6 = 0; iVar6 < param_1; iVar6 = iVar6 + 1) {
    piVar4 = (int *)(iVar6 * 4 + param_2);
    if (piVar4[1] != 0 || *piVar4 != 0) {
      iVar1 = LSTRLEN((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(iVar6 * 4 + param_2));
      local_6 = local_6 + iVar1;
    }
  }
  pcVar10 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
  pcVar11 = (char *)FUN_1028_8aaa(param_6,param_7,local_6 + 1);
  uVar3 = (undefined2)((ulong)pcVar11 >> 0x10);
  pcVar8 = (char *)pcVar11;
  while (*param_4 != '\0') {
    if (((*param_4 == '%') && ('0' < param_4[1])) && (param_4[1] < ':')) {
      iVar6 = param_4[1] + -0x31;
      param_4 = param_4 + 2;
      if (iVar6 < param_1) {
        piVar4 = (int *)(iVar6 * 4 + param_2);
        if (piVar4[1] != 0 || *piVar4 != 0) {
          puVar5 = (undefined2 *)(iVar6 * 4 + param_2);
          LSTRCPY(pcVar10,*puVar5,puVar5[1],pcVar8);
          pcVar10 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
          uVar2 = FUN_1040_2cb8((char *)CONCAT22(uVar3,pcVar8));
          pcVar8 = pcVar8 + uVar2;
        }
      }
      else {
        *pcVar8 = '?';
        pcVar8 = pcVar8 + 1;
      }
    }
    else {
      pcVar10 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      iVar6 = FUN_1028_b4ee(*param_4);
      pcVar7 = param_4;
      pcVar9 = pcVar8;
      if (iVar6 != 0) {
        pcVar7 = param_4 + 1;
        pcVar9 = pcVar8 + 1;
        *pcVar8 = *param_4;
      }
      param_4 = pcVar7 + 1;
      pcVar8 = pcVar9 + 1;
      *pcVar9 = *pcVar7;
    }
  }
  FUN_1028_8b20((undefined4 *)CONCAT22(param_7,param_6),(int)pcVar8 - *param_6);
  return;
}


