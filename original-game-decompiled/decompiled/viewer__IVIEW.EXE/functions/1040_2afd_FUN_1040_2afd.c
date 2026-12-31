
/* ==== FUN_1040_2afd @ 1040:2afd ==== 
 * signature: undefined __cdecl16near FUN_1040_2afd(void)
 * body: 1040:2afd-1040:2b1c
 */

void __cdecl16near FUN_1040_2afd(void)

{
  int in_BX;
  uint *puVar1;
  
  puVar1 = (uint *)*(undefined2 *)(in_BX + 10);
  if (puVar1 == (uint *)*(undefined2 *)(in_BX + 0xc)) {
    puVar1 = (uint *)*(undefined2 *)(in_BX + 8);
  }
  while( true ) {
    if (*puVar1 == 0xfffe) break;
    puVar1 = (uint *)((int)puVar1 + (*puVar1 & 0xfffe) + 2);
  }
  return;
}


