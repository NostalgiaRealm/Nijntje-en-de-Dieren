
/* ==== FUN_1028_3ad3 @ 1028:3ad3 ==== 
 * signature: undefined __stdcall16far FUN_1028_3ad3(int param_1, byte * param_2)
 * body: 1028:3ad3-1028:3b00
 */

void __stdcall16far FUN_1028_3ad3(int param_1,byte *param_2)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x3ade;
  FUN_1070_288e();
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1030_0578(param_1,pbVar1);
  FUN_1070_341e(0xff,param_2,pbVar1);
  return;
}


