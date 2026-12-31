
/* ==== FUN_1000_1536 @ 1000:1536 ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_1536(byte * param_1)
 * body: 1000:1536-1000:153e;1000:1540-1000:1592
 */

undefined2 * __cdecl16far FUN_1000_1536(byte *param_1)

{
  undefined1 *puVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  
  while (uVar2 = (undefined2)((ulong)param_1 >> 0x10), (*(byte *)((char)*param_1 + 0x159) & 8) != 0)
  {
    param_1 = (byte *)CONCAT22(uVar2,(byte *)param_1 + 1);
  }
  FUN_1000_199a((char *)param_1);
  puVar1 = FUN_1000_1b46((byte *)param_1,uVar2);
  DAT_1008_6ad0 = *(undefined2 *)(puVar1 + 8);
  DAT_1008_6ad2 = *(undefined2 *)(puVar1 + 10);
  DAT_1008_6ad4 = *(undefined2 *)(puVar1 + 0xc);
  DAT_1008_6ad6 = *(undefined2 *)(puVar1 + 0xe);
  return (undefined2 *)&DAT_1008_6ad0;
}


