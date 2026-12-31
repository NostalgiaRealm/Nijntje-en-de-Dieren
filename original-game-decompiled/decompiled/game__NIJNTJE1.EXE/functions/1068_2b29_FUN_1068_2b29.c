
/* ==== FUN_1068_2b29 @ 1068:2b29 ==== 
 * signature: undefined __stdcall16far FUN_1068_2b29(undefined4 param_1, char param_2)
 * body: 1068:2b29-1068:2b4f
 */

void __stdcall16far FUN_1068_2b29(undefined4 param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_1068_3d6e(param_1);
  if (cVar2 != param_2) {
    piVar1 = (int *)((int)param_1 + 0xe);
    *piVar1 = *piVar1 + -1;
    FUN_1068_3e98(param_1);
    FUN_1068_2a98();
  }
  return;
}


