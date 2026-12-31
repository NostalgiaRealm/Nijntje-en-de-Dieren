
/* ==== FUN_1028_1847 @ 1028:1847 ==== 
 * signature: undefined __stdcall16far FUN_1028_1847(void)
 * body: 1028:1847-1028:1889
 */

void __stdcall16far FUN_1028_1847(undefined4 param_1)

{
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x1852;
  FUN_1068_27e3();
  if (*(char *)((int)param_1 + 0x19e) == '\0') {
    puVar2 = local_102;
    FUN_1068_0796(0xf0b0);
    uVar1 = FUN_1068_12f8(0x1aa,0x1028,CONCAT11(extraout_AH,1),puVar2,unaff_SS);
    FUN_1068_2f96(0x1068,uVar1);
  }
  return;
}


