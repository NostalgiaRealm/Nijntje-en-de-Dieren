
/* ==== TListBoxStrings_virtual_44 @ 1038:3713 ==== 
 * signature: undefined __stdcall16far TListBoxStrings_virtual_44(void)
 * body: 1038:3713-1038:3777
 */

void __stdcall16far
TListBoxStrings_virtual_44(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  int extraout_DX;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  uVar2 = *(undefined4 *)((int)param_1 + 6);
  uVar1 = FUN_1050_61ac((int)uVar2,(int)((ulong)uVar2 >> 0x10));
  uVar4 = 0x402;
  uVar2 = FUN_1068_09cc((int)param_2,(int)((ulong)param_2 >> 0x10),local_102,unaff_SS);
  SENDMESSAGE(0x1068,uVar2,param_3,uVar4);
  if (extraout_DX < 0) {
    puVar3 = local_202;
    FUN_1068_0796(0xf09d);
    uVar2 = FUN_1068_12f8(0x22,0x1050,CONCAT11(extraout_AH,1),puVar3,unaff_SS);
    FUN_1068_2f96(0x1068,uVar2,uVar1);
  }
  return;
}


