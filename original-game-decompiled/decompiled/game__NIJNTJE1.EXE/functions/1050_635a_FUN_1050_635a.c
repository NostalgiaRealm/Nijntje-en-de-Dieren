
/* ==== FUN_1050_635a @ 1050:635a ==== 
 * signature: undefined __stdcall16far FUN_1050_635a(undefined4 param_1, char param_2, undefined4 * param_3)
 * body: 1050:635a-1050:63ca
 */

void __stdcall16far FUN_1050_635a(undefined4 param_1,char param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  FUN_1050_5cf9(param_1);
  lVar2 = FUN_1068_226d((undefined4 *)*(undefined4 *)((int)uVar1 + 6));
  if (param_2 != '\0') {
    FUN_1068_2314(param_3,4,0);
  }
  local_4 = (int)((ulong)lVar2 >> 0x10);
  local_6 = (int)lVar2;
  if (lVar2 != 0) {
    FUN_1068_2314(param_3,local_6,local_4);
  }
  return;
}


