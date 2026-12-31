
/* ==== FUN_1068_3993 @ 1068:3993 ==== 
 * signature: undefined FUN_1068_3993(void)
 * body: 1068:398d-1068:399d
 */

void FUN_1068_3993(void)

{
  uint *puVar1;
  undefined4 *unaff_DI;
  undefined2 unaff_ES;
  undefined1 in_ZF;
  
  puVar1 = (uint *)*unaff_DI;
  FUN_1068_39ae();
  if (!(bool)in_ZF) {
                    /* WARNING: Could not recover jumptable at 0x1068399b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(ulong)*puVar1)();
    return;
  }
  FUN_1068_242e();
  return;
}


