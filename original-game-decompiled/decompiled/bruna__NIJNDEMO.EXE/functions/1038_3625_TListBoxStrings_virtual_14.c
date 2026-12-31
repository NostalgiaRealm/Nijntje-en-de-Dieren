
/* ==== TListBoxStrings_virtual_14 @ 1038:3625 ==== 
 * signature: undefined __stdcall16far TListBoxStrings_virtual_14(void)
 * body: 1038:3625-1038:3687
 */

long __stdcall16far TListBoxStrings_virtual_14(undefined4 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_106 [256];
  long local_6;
  
  uVar2 = *(undefined4 *)((int)param_1 + 6);
  uVar1 = FUN_1050_61ac((int)uVar2,(int)((ulong)uVar2 >> 0x10));
  local_6 = SENDMESSAGE(0x1050,0,0,param_2,0x41a);
  if (local_6 == -1) {
    puVar3 = local_106;
    FUN_1068_0796(0xf00b);
    uVar2 = FUN_1068_12f8(0x242,0x1060,CONCAT11(extraout_AH,1),puVar3,unaff_SS);
    FUN_1068_2f96(0x1068,uVar2,uVar1);
  }
  return local_6;
}


