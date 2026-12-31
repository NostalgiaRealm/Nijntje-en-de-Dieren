
/* ==== FUN_1000_1894 @ 1000:1894 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_1894(char * param_1)
 * body: 1000:1894-1000:18a2;1000:18a4-1000:18c0;1000:18c2-1000:18e4;1000:18e6-1000:1917
 */

char * __cdecl16far FUN_1000_1894(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 uVar5;
  char *local_8;
  
  pcVar4 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  while( true ) {
    pcVar3 = param_1;
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    if ((*param_1 == '\0') || (*param_1 == '.')) break;
    param_1 = (char *)CONCAT22(uVar5,(char *)param_1 + 1);
  }
  param_1 = (char *)CONCAT22(uVar5,(char *)param_1 + 1);
  if (*pcVar3 != '\0') {
    while( true ) {
      pcVar2 = (char *)param_1;
      if (((*(char *)param_1 == '\0') || (*(char *)param_1 == 'e')) || (*(char *)param_1 == 'E'))
      break;
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
    }
    param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + -1);
    local_8 = (char *)CONCAT22(uVar5,pcVar2);
    while( true ) {
      if (*(char *)param_1 != '0') break;
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + -1);
    }
    if (*(char *)param_1 == '.') {
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + -1);
    }
    do {
      pcVar3 = local_8;
      local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 1);
      cVar1 = *pcVar3;
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
      *param_1 = cVar1;
      pcVar4 = (char *)CONCAT11((char)((uint)pcVar4 >> 8),cVar1);
    } while (cVar1 != '\0');
  }
  return pcVar4;
}


