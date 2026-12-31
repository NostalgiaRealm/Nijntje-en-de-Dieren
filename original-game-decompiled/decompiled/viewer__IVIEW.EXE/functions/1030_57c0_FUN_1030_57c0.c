
/* ==== FUN_1030_57c0 @ 1030:57c0 ==== 
 * signature: undefined __stdcall16far FUN_1030_57c0(int param_1, int param_2, int param_3)
 * body: 1030:57c0-1030:57f8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1030_57c0(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  
  if (param_3 != 0) {
    uVar1 = (undefined2)((ulong)_DAT_1058_6802 >> 0x10);
    if ((*(int *)((int)_DAT_1058_6802 + 0x1e) == param_1) &&
       (*(int *)((int)_DAT_1058_6802 + 0x20) == param_2)) {
      FUN_1030_7e72(1);
      FUN_1030_cb60(_DAT_1058_6802);
    }
  }
  return;
}


