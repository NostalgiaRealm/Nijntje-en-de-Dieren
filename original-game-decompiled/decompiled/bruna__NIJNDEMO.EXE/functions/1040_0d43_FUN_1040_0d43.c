
/* ==== FUN_1040_0d43 @ 1040:0d43 ==== 
 * signature: undefined __cdecl16far FUN_1040_0d43(void)
 * body: 1040:0d43-1040:0da4
 */

void __cdecl16far FUN_1040_0d43(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint local_4;
  
  uVar1 = *(int *)((int)DAT_1070_1482 + 8) - 1;
  if (uVar1 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar3 = FUN_1060_0dd0((int)DAT_1070_1482,(int)((ulong)DAT_1070_1482 >> 0x10),local_4);
      FUN_1040_20e5(uVar3);
      if (local_4 == uVar1) break;
      local_4 = local_4 + 1;
    }
  }
  uVar2 = (undefined2)((ulong)DAT_1070_147a >> 0x10);
  FUN_1040_0cec(&stack0xfffe,*(undefined2 *)((int)DAT_1070_147a + 4),
                *(undefined2 *)((int)DAT_1070_147a + 6));
  uVar2 = (undefined2)((ulong)DAT_1070_147e >> 0x10);
  FUN_1040_0cec(&stack0xfffe,*(undefined2 *)((int)DAT_1070_147e + 4),
                *(undefined2 *)((int)DAT_1070_147e + 6));
  return;
}


