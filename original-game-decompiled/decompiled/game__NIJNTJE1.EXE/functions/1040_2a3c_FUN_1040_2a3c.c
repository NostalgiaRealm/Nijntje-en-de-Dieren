
/* ==== FUN_1040_2a3c @ 1040:2a3c ==== 
 * signature: undefined __stdcall16far FUN_1040_2a3c(undefined4 param_1, undefined4 param_2)
 * body: 1040:2a3c-1040:2a63
 */

void __stdcall16far FUN_1040_2a3c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  byte local_102 [256];
  
  pbVar2 = local_102;
  FUN_1068_3d29(param_2,(byte *)CONCAT22(unaff_SS,pbVar2));
  uVar1 = FUN_1040_22f9((byte *)CONCAT22(unaff_SS,pbVar2));
  FUN_1040_2ec8(param_1,uVar1);
  return;
}


