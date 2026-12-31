
/* ==== FUN_1000_2866 @ 1000:2866 ==== 
 * signature: undefined __cdecl16far FUN_1000_2866(char * param_1, int param_2, undefined4 param_3)
 * body: 1000:2866-1000:2890;1000:2892-1000:28a6;1000:28a8-1000:28fe;1000:2900-1000:2912
 */

void __cdecl16far FUN_1000_2866(char *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  local_c = (char *)CONCAT22(*(undefined2 *)(iVar3 + 8),(char *)*(undefined2 *)(iVar3 + 6));
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = '0';
  local_8 = (char *)CONCAT22(uVar5,(char *)param_1 + 1);
  for (; pcVar2 = local_8, 0 < param_2; param_2 = param_2 + -1) {
    if (*local_c == '\0') {
      cVar1 = '0';
    }
    else {
      cVar1 = *local_c;
      local_c = (char *)CONCAT22(local_c._2_2_,(char *)local_c + 1);
    }
    local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 1);
    *pcVar2 = cVar1;
  }
  *local_8 = '\0';
  if ((-1 < param_2) && ('4' < *local_c)) {
    while( true ) {
      local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + -1);
      if (*local_8 != '9') break;
      *local_8 = '0';
    }
    *local_8 = *local_8 + '\x01';
  }
  if (*param_1 == '1') {
    *(int *)(iVar3 + 2) = *(int *)(iVar3 + 2) + 1;
  }
  else {
    FUN_1000_2992(param_1,(char *)CONCAT22(uVar5,(char *)param_1 + 1));
  }
  return;
}


