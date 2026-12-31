
/* ==== FUN_1020_02d5 @ 1020:02d5 ==== 
 * signature: undefined __stdcall16far FUN_1020_02d5(undefined4 param_1, undefined2 param_2, undefined2 param_3, byte * param_4, byte * param_5)
 * body: 1020:02d5-1020:030c
 */

void __stdcall16far
FUN_1020_02d5(undefined4 param_1,undefined2 param_2,undefined2 param_3,byte *param_4,byte *param_5)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x2e0;
  FUN_1070_288e();
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1070_0734(param_2,param_3,pbVar1);
  FUN_1020_0163(param_1,pbVar1,param_4,param_5);
  return;
}


