
/* ==== FUN_1068_345f @ 1068:345f ==== 
 * signature: undefined __stdcall16near FUN_1068_345f(int param_1, undefined4 param_2)
 * body: 1068:345f-1068:3517
 */

void FUN_1068_345f(int param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  undefined2 uVar1;
  byte *pbVar2;
  byte local_25a [256];
  byte *local_15a;
  byte local_142 [256];
  byte local_42 [64];
  
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_142);
  FUN_1068_4edf(*(undefined4 *)(param_1 + 10),pbVar2);
  FUN_1070_341e(0x3f,(byte *)CONCAT22(unaff_SS,local_42),pbVar2);
  if (local_42[0] == 0) {
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_142);
    FUN_1070_3ac1(*(undefined4 *)*(undefined4 *)(param_1 + 10),pbVar2);
    FUN_1070_341e(0x3f,(byte *)CONCAT22(unaff_SS,local_42),pbVar2);
  }
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_25a);
  uVar1 = 0xf018;
  local_15a = local_42;
  FUN_1070_14a3(param_2,(byte *)CONCAT22(unaff_SS,local_142));
  FUN_1070_0810(2,(byte **)CONCAT22(unaff_SS,&local_15a),uVar1,pbVar2);
  FUN_1068_2a75(pbVar2);
  return;
}


