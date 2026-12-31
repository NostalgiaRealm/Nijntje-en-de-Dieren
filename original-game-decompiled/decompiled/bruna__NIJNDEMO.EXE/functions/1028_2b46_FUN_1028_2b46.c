
/* ==== FUN_1028_2b46 @ 1028:2b46 ==== 
 * signature: undefined __stdcall16far FUN_1028_2b46(void)
 * body: 1028:2b46-1028:2b86
 */

void __stdcall16far FUN_1028_2b46(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined2 uStack_6;
  
  uStack_6 = 0x2b51;
  FUN_1068_27e3();
  FUN_1028_1847((int)param_1,(int)((ulong)param_1 >> 0x10));
  MCISENDCOMMAND(0x1028,local_a,unaff_SS,0x102,0,0x807);
  return;
}


