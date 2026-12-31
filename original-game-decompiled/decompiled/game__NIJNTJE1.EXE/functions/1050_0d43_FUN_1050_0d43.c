
/* ==== FUN_1050_0d43 @ 1050:0d43 ==== 
 * signature: undefined __cdecl16far FUN_1050_0d43(void)
 * body: 1050:0d43-1050:0da4
 */

void __cdecl16far FUN_1050_0d43(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint local_4;
  
  uVar1 = *(int *)((undefined4 *)DAT_1078_1694 + 2) - 1;
  if (uVar1 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar3 = FUN_1068_0dd0(DAT_1078_1694,local_4);
      FUN_1050_20e5(uVar3);
      if (local_4 == uVar1) break;
      local_4 = local_4 + 1;
    }
  }
  uVar2 = (undefined2)((ulong)DAT_1078_168c >> 0x10);
  FUN_1050_0cec(&stack0xfffe,
                (undefined2 *)
                CONCAT22(*(undefined2 *)((int)DAT_1078_168c + 6),
                         (undefined2 *)*(undefined2 *)((int)DAT_1078_168c + 4)));
  uVar2 = (undefined2)((ulong)DAT_1078_1690 >> 0x10);
  FUN_1050_0cec(&stack0xfffe,
                (undefined2 *)
                CONCAT22(*(undefined2 *)((int)DAT_1078_1690 + 6),
                         (undefined2 *)*(undefined2 *)((int)DAT_1078_1690 + 4)));
  return;
}


