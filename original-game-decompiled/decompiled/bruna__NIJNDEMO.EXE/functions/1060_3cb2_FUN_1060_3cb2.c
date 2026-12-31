
/* ==== FUN_1060_3cb2 @ 1060:3cb2 ==== 
 * signature: undefined __stdcall16far FUN_1060_3cb2(void)
 * body: 1060:3cb2-1060:3cef
 */

void __stdcall16far FUN_1060_3cb2(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined1 *puVar1;
  undefined1 local_106 [256];
  int local_6;
  int local_4;
  
  FUN_1060_2e76((int)param_1,(int)((ulong)param_1 >> 0x10),4,0,&local_6,unaff_SS);
  if ((local_4 != DAT_1070_0a9e) || (local_6 != DAT_1070_0a9c)) {
    puVar1 = local_106;
    FUN_1068_0796(0xf008);
    FUN_1060_2a75(puVar1,unaff_SS);
  }
  return;
}


