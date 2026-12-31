
/* ==== FUN_1000_3b66 @ 1000:3b66 ==== 
 * signature: undefined __stdcall16far FUN_1000_3b66(void)
 * body: 1000:3b66-1000:3b9b
 */

void __stdcall16far FUN_1000_3b66(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 *puVar2;
  undefined1 local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x3b71;
  FUN_1068_27e3();
  puVar2 = local_102;
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_0aee(*(undefined2 *)((int)param_1 + 4),*(undefined2 *)((int)param_1 + 6));
  FUN_1068_3373(0xff,(int)param_2,(int)((ulong)param_2 >> 0x10),puVar2,unaff_SS);
  return;
}


