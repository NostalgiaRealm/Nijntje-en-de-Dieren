
/* ==== FUN_1060_10d5 @ 1060:10d5 ==== 
 * signature: undefined __stdcall16near FUN_1060_10d5(undefined2 param_1)
 * body: 1060:10d5-1060:112e
 */

void FUN_1060_10d5(undefined2 param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uStack_12;
  
  DAT_1078_0990 = param_1;
  DAT_1078_0992 = 0;
  DAT_1078_0994 = 0;
  uStack_12 = 0x10fa;
  uVar2 = MAKEPROCINSTANCE();
  uStack_12 = DAT_1078_0c6c;
  DAT_1078_0c6c = &uStack_12;
  uVar1 = GETCURRENTTASK(0x13a0);
  ENUMTASKWINDOWS(0x13a0,0,0,uVar2);
  DAT_1078_0c6c = (undefined2 *)uVar1;
  uStack_12 = 0x113b;
  FREEPROCINSTANCE(0x13a0,(int)uVar2);
  return;
}


