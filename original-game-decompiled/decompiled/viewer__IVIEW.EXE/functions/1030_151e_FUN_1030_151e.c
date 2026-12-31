
/* ==== FUN_1030_151e @ 1030:151e ==== 
 * signature: int __stdcall16far FUN_1030_151e(int * param_1, char param_2)
 * body: 1030:151e-1030:1595
 */

int __stdcall16far FUN_1030_151e(int *param_1,char param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined2 in_DX;
  undefined2 uVar4;
  char *unaff_CS;
  char *pcVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1058_82ec == 0) {
    pcVar2 = FUN_1040_4772((char *)CONCAT22(((int *)param_1)[1],(char *)*param_1),param_2);
    pcVar1 = (char *)CONCAT22(in_DX,pcVar2);
  }
  else {
    pcVar1 = (char *)0x0;
    pcVar5 = (char *)CONCAT22(((int *)param_1)[1],(char *)*param_1);
    while (*pcVar5 != '\0') {
      if (*pcVar5 == param_2) {
        pcVar1 = pcVar5;
      }
      pcVar5 = (char *)ANSINEXT(unaff_CS,(char *)pcVar5);
      unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    }
  }
  if (pcVar1 == (char *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = (int)(char *)pcVar1 - *param_1;
  }
  return iVar3;
}


