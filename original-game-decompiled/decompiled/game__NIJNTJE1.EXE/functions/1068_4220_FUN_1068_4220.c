
/* ==== FUN_1068_4220 @ 1068:4220 ==== 
 * signature: undefined __stdcall16far FUN_1068_4220(undefined4 param_1, byte * param_2)
 * body: 1068:4220-1068:427f
 */

void __stdcall16far FUN_1068_4220(undefined4 param_1,byte *param_2)

{
  undefined2 unaff_CS;
  undefined1 in_ZF;
  
  FUN_1070_34f5((byte *)CONCAT22(unaff_CS,(byte *)0x4215),param_2);
  if ((bool)in_ZF) {
    FUN_1068_4974(param_1);
  }
  else {
    FUN_1070_34f5((byte *)0x1070421b,param_2);
    if ((bool)in_ZF) {
      FUN_1068_4974(param_1);
    }
    else {
      FUN_1068_4974(param_1);
      FUN_1068_4933(param_1,param_2);
    }
  }
  return;
}


