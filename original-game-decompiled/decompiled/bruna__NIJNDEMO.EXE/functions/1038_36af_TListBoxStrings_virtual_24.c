
/* ==== TListBoxStrings_virtual_24 @ 1038:36af ==== 
 * signature: undefined __stdcall16far TListBoxStrings_virtual_24(void)
 * body: 1038:36af-1038:3712
 */

int __stdcall16far TListBoxStrings_virtual_24(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 local_204 [256];
  undefined1 local_104 [256];
  int local_4;
  
  uVar2 = *(undefined4 *)((int)param_1 + 6);
  uVar1 = FUN_1050_61ac((int)uVar2,(int)((ulong)uVar2 >> 0x10));
  uVar5 = 0x401;
  uVar3 = 0;
  uVar2 = FUN_1068_09cc((int)param_2,(int)((ulong)param_2 >> 0x10),local_104,unaff_SS);
  local_4 = SENDMESSAGE(0x1068,uVar2,uVar3,uVar5);
  if (local_4 < 0) {
    puVar4 = local_204;
    FUN_1068_0796(0xf09d);
    uVar2 = FUN_1068_12f8(0x22,0x1050,CONCAT11(extraout_AH,1),puVar4,unaff_SS);
    FUN_1068_2f96(0x1068,uVar2,uVar1);
  }
  return local_4;
}


