
/* ==== FUN_1048_16bd @ 1048:16bd ==== 
 * signature: undefined __stdcall16far FUN_1048_16bd(void)
 * body: 1048:16bd-1048:170f
 */

void __stdcall16far FUN_1048_16bd(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_104 [256];
  int local_4;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  local_4 = FUN_1048_166a((int)param_1,uVar1,param_2,param_3);
  if (local_4 == -1) {
    puVar3 = local_104;
    FUN_1068_0796(0xf031);
    uVar2 = FUN_1068_12f8(0x22,0x1048,CONCAT11(extraout_AH,1),puVar3,unaff_SS);
    FUN_1068_2f96(0x1068,uVar2);
  }
  FUN_1048_15ab((int)param_1,uVar1,local_4);
  return;
}


