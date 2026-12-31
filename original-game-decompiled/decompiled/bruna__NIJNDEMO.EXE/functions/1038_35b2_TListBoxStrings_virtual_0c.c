
/* ==== TListBoxStrings_virtual_0c @ 1038:35b2 ==== 
 * signature: undefined __stdcall16far TListBoxStrings_virtual_0c(void)
 * body: 1038:35b2-1038:3624
 */

void __stdcall16far
TListBoxStrings_virtual_0c(undefined4 param_1,undefined2 param_2,undefined1 *param_3)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 local_104 [256];
  int local_4;
  
  uVar4 = *(undefined4 *)((int)param_1 + 6);
  uVar1 = FUN_1050_61ac((int)uVar4,(int)((ulong)uVar4 >> 0x10));
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  puVar2 = (undefined1 *)param_3;
  local_4 = SENDMESSAGE(0x1050,puVar2,uVar3,param_2,0x40a);
  if (local_4 < 0) {
    puVar2 = local_104;
    FUN_1068_0796(0xf00b);
    uVar4 = FUN_1068_12f8(0x242,0x1060,CONCAT11(extraout_AH,1),puVar2,unaff_SS);
    FUN_1068_2f96(0x1068,uVar4,uVar1);
  }
  else {
    FUN_1068_37fd(local_4,puVar2 + 1,uVar3,puVar2,uVar3);
    *param_3 = (undefined1)local_4;
  }
  return;
}


