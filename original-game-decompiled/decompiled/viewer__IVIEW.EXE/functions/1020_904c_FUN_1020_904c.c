
/* ==== FUN_1020_904c @ 1020:904c ==== 
 * signature: undefined __stdcall16far FUN_1020_904c(undefined4 param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, undefined4 * param_10, undefined2 param_11)
 * body: 1020:904c-1020:9105
 */

void __stdcall16far
FUN_1020_904c(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5,
             int param_6,int param_7,int param_8,int param_9,undefined4 *param_10,
             undefined2 param_11)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + 0x42);
  if ((0 < iVar1) && (!SBORROW2(iVar1,1))) {
    if (iVar1 == 2 || iVar1 + -1 < 1) {
      FUN_1020_a0ee(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                    (undefined4 *)CONCAT22(param_11,param_10));
      return;
    }
    if (0 < iVar1 + -2) {
      if (iVar1 == 4 || iVar1 + -3 < 1) {
        FUN_1020_a96a(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      (undefined4 *)CONCAT22(param_11,param_10));
        return;
      }
      if (iVar1 == 5) {
        FUN_1020_98a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      (undefined4 *)CONCAT22(param_11,param_10));
        return;
      }
    }
  }
  FUN_1020_9106(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                (undefined4 *)CONCAT22(param_11,param_10));
  return;
}


