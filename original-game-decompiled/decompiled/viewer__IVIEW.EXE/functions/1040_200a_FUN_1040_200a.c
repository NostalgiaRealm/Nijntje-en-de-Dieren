
/* ==== FUN_1040_200a @ 1040:200a ==== 
 * signature: undefined2 * __cdecl16far FUN_1040_200a(void)
 * body: 1040:200a-1040:205c
 */

undefined2 * __cdecl16far FUN_1040_200a(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)0x6d98;
  while( true ) {
    if (DAT_1058_68c0 < puVar1) {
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


