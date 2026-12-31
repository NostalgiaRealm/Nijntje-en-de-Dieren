
/* ==== FUN_1040_5086 @ 1040:5086 ==== 
 * signature: undefined __stdcall16near FUN_1040_5086(void)
 * body: 1040:5086-1040:5093
 */

/* WARNING: Removing unreachable block (ram,0x104050b2) */

void FUN_1040_5086(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  bool bVar3;
  undefined2 *in_stack_0000000a;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)((char *)s_Sound_Files____wav__1058_1053 + 5,unaff_BP + 1);
  if (!bVar3) {
    *in_stack_0000000a = uVar2;
  }
  FUN_1040_06a5();
  return;
}


