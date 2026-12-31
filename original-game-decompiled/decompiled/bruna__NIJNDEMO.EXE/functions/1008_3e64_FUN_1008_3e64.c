
/* ==== FUN_1008_3e64 @ 1008:3e64 ==== 
 * signature: undefined __stdcall16near FUN_1008_3e64(void)
 * body: 1008:3e64-1008:3f31
 */

void FUN_1008_3e64(uint param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  
  FUN_1068_27e3();
  if (param_6 < 0) {
    param_5 = 0;
    param_6 = 0;
  }
  if ((0 < param_6) || ((-1 < param_6 && (0x7f < param_5)))) {
    param_6 = 0;
  }
  if (param_2 < 0) {
    param_1 = 0;
    param_2 = 0;
  }
  if ((0 < param_2) || ((-1 < param_2 && (0x7f < param_1)))) {
    param_2 = 0;
  }
  uVar1 = FUN_1068_3230();
  FUN_1068_3230();
  uVar2 = FUN_1068_3230();
  MIDIOUTSHORTMSG(0x1068,uVar1 + param_3 + uVar2,
                  param_6 + param_4 + (uint)CARRY2(uVar1,param_3) + param_2 +
                  (uint)CARRY2(uVar1 + param_3,uVar2));
  return;
}


