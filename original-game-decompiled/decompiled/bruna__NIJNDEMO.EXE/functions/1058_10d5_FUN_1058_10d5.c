
/* ==== FUN_1058_10d5 @ 1058:10d5 ==== 
 * signature: undefined FUN_1058_10d5(void)
 * body: 1058:10d5-1058:112e
 */

void FUN_1058_10d5(undefined2 param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uStack_12;
  
  DAT_1070_08e2 = param_1;
  DAT_1070_08e4 = 0;
  DAT_1070_08e6 = 0;
  uStack_12 = 0x10fa;
  uVar2 = MAKEPROCINSTANCE();
  uStack_12 = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_12;
  uVar1 = GETCURRENTTASK(0x1340);
  ENUMTASKWINDOWS(0x1340,0,0,uVar2);
  DAT_1070_0bbe = (undefined2 *)uVar1;
  uStack_12 = 0x113b;
  FREEPROCINSTANCE(0x1340,(int)uVar2);
  return;
}


