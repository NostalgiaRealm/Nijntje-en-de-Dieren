
/* ==== FUN_1068_3cb2 @ 1068:3cb2 ==== 
 * signature: undefined __stdcall16far FUN_1068_3cb2(undefined4 param_1)
 * body: 1068:3cb2-1068:3cef
 */

void __stdcall16far FUN_1068_3cb2(undefined4 param_1)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_106 [256];
  int local_6;
  int local_4;
  
  FUN_1068_2e76(param_1,4,0,(undefined1 *)CONCAT22(unaff_SS,&local_6));
  if ((local_4 != DAT_1078_0b4c) || (local_6 != DAT_1078_0b4a)) {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_106);
    FUN_1070_07eb(0xf008,pbVar1);
    FUN_1068_2a75(pbVar1);
  }
  return;
}


