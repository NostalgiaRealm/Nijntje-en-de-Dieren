
/* ==== FUN_1040_2d40 @ 1040:2d40 ==== 
 * signature: undefined2 * __cdecl16far FUN_1040_2d40(byte * param_1)
 * body: 1040:2d40-1040:2d48;1040:2d4a-1040:2d9c
 */

undefined2 * __cdecl16far FUN_1040_2d40(byte *param_1)

{
  undefined1 *puVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  
  while (uVar2 = (undefined2)((ulong)param_1 >> 0x10), (*(byte *)((char)*param_1 + 0x6975) & 8) != 0
        ) {
    param_1 = (byte *)CONCAT22(uVar2,(byte *)param_1 + 1);
  }
  FUN_1040_2cb8((char *)param_1);
  puVar1 = FUN_1040_68b6((byte *)param_1,uVar2);
  DAT_1058_8400 = *(undefined2 *)(puVar1 + 8);
  DAT_1058_8402 = *(undefined2 *)(puVar1 + 10);
  DAT_1058_8404 = *(undefined2 *)(puVar1 + 0xc);
  DAT_1058_8406 = *(undefined2 *)(puVar1 + 0xe);
  return (undefined2 *)&DAT_1058_8400;
}


