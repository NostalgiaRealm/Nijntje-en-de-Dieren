
/* ==== FUN_1030_8298 @ 1030:8298 ==== 
 * signature: int __stdcall16far FUN_1030_8298(undefined4 * param_1, undefined2 param_2, int param_3, undefined4 * param_4, int param_5, undefined4 param_6)
 * body: 1030:8298-1030:82ff
 */

int __stdcall16far
FUN_1030_8298(undefined4 *param_1,undefined2 param_2,int param_3,undefined4 *param_4,int param_5,
             undefined4 param_6)

{
  int iVar1;
  int local_6;
  
  iVar1 = FUN_1028_a3a6(param_4,param_5);
  if (iVar1 == 0) {
    if (param_5 == 0 && param_4 == (undefined4 *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_4 + 5);
    }
    iVar1 = FUN_1028_b1e6(DAT_1058_82d4,DAT_1058_82d6,DAT_1058_82be,param_3,iVar1,
                          *(undefined2 *)((int)param_6 + 4));
    local_6 = DAT_1058_82be;
    if (iVar1 == 0) {
      local_6 = FUN_1028_8f02(param_1,param_2);
    }
  }
  return local_6;
}


