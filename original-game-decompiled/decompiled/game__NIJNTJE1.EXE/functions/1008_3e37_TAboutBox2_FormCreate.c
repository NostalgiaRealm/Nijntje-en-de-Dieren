
/* ==== TAboutBox2_FormCreate @ 1008:3e37 ==== 
 * signature: undefined __stdcall16far TAboutBox2_FormCreate(undefined4 * param_1)
 * body: 1008:3e37-1008:3e72
 */

void __stdcall16far TAboutBox2_FormCreate(undefined4 *param_1)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte *pbVar2;
  byte local_202 [256];
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x3e42;
  FUN_1070_288e();
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1028_3ad3(10,pbVar2);
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_202);
  FUN_1028_3ad3(1,pbVar1);
  FUN_1070_3483(pbVar1,pbVar2);
  FUN_1058_1d8c(param_1,pbVar2);
  return;
}


