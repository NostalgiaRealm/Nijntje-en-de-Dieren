
/* ==== FUN_1030_578a @ 1030:578a ==== 
 * signature: undefined2 __stdcall16far FUN_1030_578a(int param_1, int param_2)
 * body: 1030:578a-1030:57bf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1030_578a(int param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)_DAT_1058_6802 >> 0x10);
  if ((((int *)_DAT_1058_6802)[0xf] == param_1) && (((int *)_DAT_1058_6802)[0x10] == param_2)) {
    uVar1 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x4c))();
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


