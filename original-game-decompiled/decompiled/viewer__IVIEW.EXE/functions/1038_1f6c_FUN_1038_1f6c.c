
/* ==== FUN_1038_1f6c @ 1038:1f6c ==== 
 * signature: undefined2 __stdcall16far FUN_1038_1f6c(void)
 * body: 1038:1f6c-1038:1f90
 */

undefined2 __stdcall16far FUN_1038_1f6c(void)

{
  uint uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  
  uVar1 = GETDLGITEM(unaff_CS,0xe900);
  uVar2 = FUN_1028_8f48(uVar1);
  FUN_1038_253e((int)uVar2,(int)((ulong)uVar2 >> 0x10));
  return 0;
}


