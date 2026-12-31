
/* ==== FUN_1000_2808 @ 1000:2808 ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_2808(byte * param_1)
 * body: 1000:2808-1000:2810;1000:2812-1000:2864
 */

undefined2 * __cdecl16far FUN_1000_2808(byte *param_1)

{
  undefined1 *puVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  
  while (uVar2 = (undefined2)((ulong)param_1 >> 0x10), (*(byte *)((char)*param_1 + 0x869) & 8) != 0)
  {
    param_1 = (byte *)CONCAT22(uVar2,(byte *)param_1 + 1);
  }
  FUN_1000_0548((char *)param_1);
  puVar1 = FUN_1000_2d82((byte *)param_1,uVar2);
  DAT_1018_10a4 = *(undefined2 *)(puVar1 + 8);
  DAT_1018_10a6 = *(undefined2 *)(puVar1 + 10);
  DAT_1018_10a8 = *(undefined2 *)(puVar1 + 0xc);
  DAT_1018_10aa = *(undefined2 *)(puVar1 + 0xe);
  return (undefined2 *)&DAT_1018_10a4;
}


