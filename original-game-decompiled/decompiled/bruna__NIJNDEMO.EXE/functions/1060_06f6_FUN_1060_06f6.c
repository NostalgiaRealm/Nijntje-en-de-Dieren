
/* ==== FUN_1060_06f6 @ 1060:06f6 ==== 
 * signature: undefined __stdcall16near FUN_1060_06f6(void)
 * body: 1060:06f6-1060:073a
 */

void FUN_1060_06f6(undefined4 param_1)

{
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_10a [256];
  undefined2 local_a;
  undefined2 local_8;
  undefined1 local_6;
  
  puVar2 = local_10a;
  local_8 = (undefined2)((ulong)param_1 >> 0x10);
  local_a = (undefined2)param_1;
  local_6 = 4;
  FUN_1068_07bb(0,&local_a,unaff_SS,0xf007);
  uVar1 = FUN_1068_12f8(0x1bb,0x1060,CONCAT11(extraout_AH,1),puVar2,unaff_SS);
  FUN_1068_2f96(0x1068,uVar1);
  return;
}


