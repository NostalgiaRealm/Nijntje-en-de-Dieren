
/* ==== FUN_1040_09f4 @ 1040:09f4 ==== 
 * signature: undefined __stdcall16far FUN_1040_09f4(void)
 * body: 1040:09f4-1040:0a25
 */

undefined4 __stdcall16far FUN_1040_09f4(undefined4 param_1,char param_2,undefined2 param_3)

{
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  *(undefined2 *)((int)param_1 + 8) = param_3;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


