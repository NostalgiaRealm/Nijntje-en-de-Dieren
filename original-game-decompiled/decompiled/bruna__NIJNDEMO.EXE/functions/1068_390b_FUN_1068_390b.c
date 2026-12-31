
/* ==== FUN_1068_390b @ 1068:390b ==== 
 * signature: undefined __cdecl16far FUN_1068_390b(void)
 * body: 1068:390b-1068:3937
 */

void __cdecl16far FUN_1068_390b(void)

{
  undefined2 *puVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)(unaff_BP + 6) + -0xc);
  uVar2 = (*(code *)*puVar1)();
  *(undefined2 *)(unaff_BP + 6) = (int)uVar2;
  *(undefined2 *)(unaff_BP + 8) = (int)((ulong)uVar2 >> 0x10);
  DAT_1070_0bbe = &stack0x0000;
  return;
}


