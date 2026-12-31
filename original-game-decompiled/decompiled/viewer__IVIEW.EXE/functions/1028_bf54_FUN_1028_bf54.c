
/* ==== FUN_1028_bf54 @ 1028:bf54 ==== 
 * signature: undefined __stdcall16far FUN_1028_bf54(undefined4 * param_1, undefined2 param_2)
 * body: 1028:bf54-1028:bfb8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1028_bf54(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x6c);
  (*(code *)*puVar1)();
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))();
  }
  puVar1 = (undefined2 *)((int)*puVar2 + 0x44);
  (*(code *)*puVar1)();
  return;
}


