
/* ==== FUN_1000_340a @ 1000:340a ==== 
 * signature: undefined __stdcall16near FUN_1000_340a(void)
 * body: 1000:340a-1000:3429;1000:3457-1000:345c
 */

void FUN_1000_340a(void)

{
  int in_AX;
  undefined1 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  code *in_stack_00000000;
  
  puVar1 = (undefined1 *)(in_AX + 1U & 0xfffe);
  if ((puVar1 < &stack0x0002) && (uVar2 = -((int)puVar1 - (int)&stack0x0002), *(uint *)0xa <= uVar2)
     ) {
    if (uVar2 < *(uint *)0xc) {
      *(uint *)0xc = uVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x10003428. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*in_stack_00000000)();
    return;
  }
  FUN_1000_3663();
  return;
}


