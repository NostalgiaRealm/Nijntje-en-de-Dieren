
/* ==== FUN_1040_11c7 @ 1040:11c7 ==== 
 * signature: undefined __stdcall16far FUN_1040_11c7(void)
 * body: 1040:11c7-1040:11eb
 */

void __stdcall16far FUN_1040_11c7(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = MULDIV(unaff_CS,0x48,*(undefined2 *)((int)param_1 + 0x14));
  FUN_1040_1104((int)param_1,uVar2,-iVar1);
  return;
}


