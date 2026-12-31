
/* ==== FUN_1068_1dc3 @ 1068:1dc3 ==== 
 * signature: undefined __cdecl16near FUN_1068_1dc3(void)
 * body: 1068:1dc3-1068:1dd4
 */

void __cdecl16near FUN_1068_1dc3(void)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int unaff_BP;
  undefined1 *puVar5;
  undefined1 *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  
  uVar1 = *(undefined2 *)(unaff_BP + -2);
  puVar5 = (undefined1 *)0x15af;
  for (uVar4 = (uint)*(byte *)0x15ae; uVar4 != 0; uVar4 = uVar4 - 1) {
    puVar3 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar3 = *puVar2;
  }
  return;
}


