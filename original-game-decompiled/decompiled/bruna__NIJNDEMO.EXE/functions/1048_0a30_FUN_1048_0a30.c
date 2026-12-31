
/* ==== FUN_1048_0a30 @ 1048:0a30 ==== 
 * signature: undefined __stdcall16near FUN_1048_0a30(void)
 * body: 1048:0a30-1048:0a9f
 */

char FUN_1048_0a30(undefined2 *param_1,code *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  char local_3;
  
  if ((int)param_3 != 0 || param_3._2_2_ != 0) {
    local_3 = '\0';
    while ((local_3 == '\0' && (iVar1 = FUN_1048_1365((int)param_3,param_3._2_2_), *param_4 < iVar1)
           )) {
      uVar2 = FUN_1048_1392((int)param_3,param_3._2_2_,*param_4);
      if (*(byte *)((int)param_1 + -5) < *(byte *)((int)uVar2 + 0x32)) {
        return '\0';
      }
      local_3 = (*param_2)(*param_1,uVar2);
      *param_4 = *param_4 + 1;
    }
  }
  return local_3;
}


