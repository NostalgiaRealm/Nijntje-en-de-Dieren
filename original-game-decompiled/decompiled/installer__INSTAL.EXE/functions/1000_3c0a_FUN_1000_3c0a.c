
/* ==== FUN_1000_3c0a @ 1000:3c0a ==== 
 * signature: undefined2 * __cdecl16near FUN_1000_3c0a(void)
 * body: 1000:3c0a-1000:3c40
 */

undefined2 * __cdecl16near FUN_1000_3c0a(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)0xa44;
  while( true ) {
    if (DAT_1008_0a28 < puVar1) {
      return (undefined2 *)0x0;
    }
    if ((*(byte *)(puVar1 + 3) & 0x83) == 0) break;
    puVar1 = puVar1 + 4;
  }
  *(undefined1 *)(puVar1 + 3) = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  *(undefined1 *)((int)puVar1 + 7) = 0xff;
  return puVar1;
}


