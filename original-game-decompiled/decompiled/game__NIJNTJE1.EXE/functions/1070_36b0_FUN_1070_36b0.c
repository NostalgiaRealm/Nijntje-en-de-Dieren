
/* ==== FUN_1070_36b0 @ 1070:36b0 ==== 
 * signature: undefined __cdecl16far FUN_1070_36b0(void)
 * body: 1070:36b0-1070:36bc
 */

void __cdecl16far FUN_1070_36b0(void)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 extraout_DX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  DAT_1078_0c8e = in_CX;
  DAT_1078_0c90 = extraout_DX;
  return;
}


