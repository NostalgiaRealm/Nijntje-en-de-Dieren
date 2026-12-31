
/* ==== FUN_1038_420c @ 1038:420c ==== 
 * signature: int __stdcall16far FUN_1038_420c(undefined4 param_1, undefined2 param_2)
 * body: 1038:420c-1038:425c
 */

int __stdcall16far FUN_1038_420c(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  char *unaff_CS;
  char *pcVar2;
  
  iVar1 = 1;
  pcVar2 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    pcVar2 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    iVar1 = RESTOREDC(unaff_CS,param_2);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    if ((iVar1 != 0) && (iVar1 = RESTOREDC(pcVar2,param_2), iVar1 != 0)) {
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


