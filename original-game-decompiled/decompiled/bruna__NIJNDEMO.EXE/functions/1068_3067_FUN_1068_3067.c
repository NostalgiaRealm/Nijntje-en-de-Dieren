
/* ==== FUN_1068_3067 @ 1068:3067 ==== 
 * signature: undefined __stdcall16far FUN_1068_3067(void)
 * body: 1068:3067-1068:30a0
 */

void __stdcall16far FUN_1068_3067(undefined2 param_1,undefined2 param_2,int *param_3)

{
  int *piVar1;
  undefined2 uVar2;
  
  DAT_1070_0bbe = param_1;
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  piVar1 = (int *)param_3;
  if (*param_3 == 0) {
    if (DAT_1070_1816 != 0) {
      DAT_1070_181a = 3;
      DAT_1070_181c = piVar1[1];
      DAT_1070_181e = piVar1[2];
      FUN_1068_30a1();
    }
    (*(code *)piVar1[1])();
  }
  return;
}


