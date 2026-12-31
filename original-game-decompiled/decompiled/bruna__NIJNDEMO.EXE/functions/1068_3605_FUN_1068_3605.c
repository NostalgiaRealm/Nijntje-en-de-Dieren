
/* ==== FUN_1068_3605 @ 1068:3605 ==== 
 * signature: undefined __cdecl16far FUN_1068_3605(void)
 * body: 1068:3605-1068:3611
 */

void __cdecl16far FUN_1068_3605(void)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 extraout_DX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  DAT_1070_0be0 = in_CX;
  DAT_1070_0be2 = extraout_DX;
  return;
}


