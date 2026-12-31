
/* ==== FUN_1010_3edc @ 1010:3edc ==== 
 * signature: undefined __cdecl16far FUN_1010_3edc(void)
 * body: 1010:3edc-1010:3f25
 */

void __cdecl16far FUN_1010_3edc(void)

{
  undefined4 uVar1;
  
  FUN_1070_288e();
  DAT_1078_14ba = REGISTERCLIPBOARDFORMAT(0x1070,0x66);
  DAT_1078_14bc = REGISTERCLIPBOARDFORMAT(0x13a0,0x75);
  uVar1 = FUN_1070_3924(0x395d,0x1010,'\x01');
  DAT_1078_14c0 = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1078_14be = (undefined2)uVar1;
  FUN_1070_0498(0x3ec5,0x1010);
  return;
}


