
/* ==== FUN_1068_37b8 @ 1068:37b8 ==== 
 * signature: undefined __cdecl16near FUN_1068_37b8(void)
 * body: 1068:37b8-1068:37fc
 */

undefined2 __cdecl16near FUN_1068_37b8(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  
  if (*(int *)((int)param_3 + 2) == -0x284d) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  DAT_1070_0bde = 0x67;
  return 0;
}


