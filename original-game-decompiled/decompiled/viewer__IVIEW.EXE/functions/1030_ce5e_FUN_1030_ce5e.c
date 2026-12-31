
/* ==== FUN_1030_ce5e @ 1030:ce5e ==== 
 * signature: undefined2 __stdcall16far FUN_1030_ce5e(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1030:ce5e-1030:cec1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1030_ce5e(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  int local_14 [5];
  undefined2 local_a;
  int local_6;
  undefined2 local_4;
  
  FUN_1028_86b0(local_14,unaff_SS);
  FUN_1028_b410(local_14,unaff_SS,param_3);
  local_a = (undefined2)((ulong)_DAT_1058_6802 >> 0x10);
  local_6 = ((int *)_DAT_1058_6802)[1];
  local_4 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x54))();
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_14));
  return local_4;
}


