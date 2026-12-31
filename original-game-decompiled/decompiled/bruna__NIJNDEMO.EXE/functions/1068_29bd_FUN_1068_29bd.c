
/* ==== FUN_1068_29bd @ 1068:29bd ==== 
 * signature: undefined __stdcall16far FUN_1068_29bd(void)
 * body: 1068:29bd-1068:29d8
 */

void __stdcall16far FUN_1068_29bd(void)

{
  code *pcVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined1 in_ZF;
  
  FUN_1068_29fe();
  if ((bool)in_ZF) {
    bVar3 = false;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
    if (bVar3) {
      DAT_1070_0bde = uVar2;
    }
  }
  return;
}


