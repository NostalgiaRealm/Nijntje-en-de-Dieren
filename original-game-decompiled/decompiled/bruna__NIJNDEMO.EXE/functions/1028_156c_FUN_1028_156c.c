
/* ==== FUN_1028_156c @ 1028:156c ==== 
 * signature: undefined __stdcall16far FUN_1028_156c(void)
 * body: 1028:156c-1028:158c
 */

void __stdcall16far FUN_1028_156c(undefined4 param_1)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  
  FUN_1068_27e3();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_3993(0x1068,(int)param_1,uVar1,
                CONCAT11(extraout_AH,*(undefined1 *)((int)param_1 + 0x176)));
  return;
}


