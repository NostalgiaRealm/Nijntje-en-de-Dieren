
/* ==== FUN_1068_23d8 @ 1068:23d8 ==== 
 * signature: undefined4 __stdcall16far FUN_1068_23d8(undefined4 param_1, char param_2, undefined2 param_3)
 * body: 1068:23d8-1068:2409
 */

undefined4 __stdcall16far FUN_1068_23d8(undefined4 param_1,char param_2,undefined2 param_3)

{
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  *(undefined2 *)((int)param_1 + 4) = param_3;
  if (param_2 != '\0') {
    DAT_1078_0c6c = uStack_a;
  }
  return param_1;
}


