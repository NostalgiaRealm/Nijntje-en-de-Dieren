
/* ==== FUN_1068_04fb @ 1068:04fb ==== 
 * signature: undefined __stdcall16far FUN_1068_04fb(void)
 * body: 1068:04fb-1068:0547
 */

undefined4 __stdcall16far FUN_1068_04fb(byte *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 0) {
    uVar1 = CONCAT22(DAT_1070_0ab6,DAT_1070_0ab4);
  }
  else {
    uVar1 = FUN_1068_2521(*param_1 + 1);
    FUN_1068_3373(0xff,uVar1,(byte *)param_1,(int)((ulong)param_1 >> 0x10));
  }
  return uVar1;
}


