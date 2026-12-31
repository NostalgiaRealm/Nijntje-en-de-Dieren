
/* ==== FUN_1000_23df @ 1000:23df ==== 
 * signature: undefined __cdecl16near FUN_1000_23df(void)
 * body: 1000:23df-1000:23fe
 */

void __cdecl16near FUN_1000_23df(void)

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


