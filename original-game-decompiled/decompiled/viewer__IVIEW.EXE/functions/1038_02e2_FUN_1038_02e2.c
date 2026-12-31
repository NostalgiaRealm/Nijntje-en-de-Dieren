
/* ==== FUN_1038_02e2 @ 1038:02e2 ==== 
 * signature: int __stdcall16far FUN_1038_02e2(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1038:02e2-1038:033e
 */

int __stdcall16far FUN_1038_02e2(undefined4 *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = RESTOREDC();
  if ((iVar1 != 0) && (*(int *)(param_1 + 4) != 0x7fff)) {
    if (param_3 != -1) {
      param_3 = param_3 + *(int *)(param_1 + 4);
    }
    iVar1 = RESTOREDC((char *)s_Show_Status_Bar_1058_1326 + 2,param_3);
    FUN_1038_0506((undefined4 *)CONCAT22(param_2,param_1));
  }
  return iVar1;
}


