
/* ==== FUN_1000_1566 @ 1000:1566 ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_1566(void)
 * body: 1000:1566-1000:15b8
 */

undefined2 * __cdecl16far FUN_1000_1566(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)&DAT_1018_0b18;
  while( true ) {
    if (DAT_1018_0a28 < puVar1) {
      return (undefined2 *)0x0;
    }
    if ((*(byte *)(puVar1 + 5) & 0x83) == 0) break;
    puVar1 = puVar1 + 6;
  }
  *(undefined1 *)(puVar1 + 5) = 0;
  puVar1[2] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  *(undefined1 *)((int)puVar1 + 0xb) = 0xff;
  return puVar1;
}


