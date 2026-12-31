
/* ==== FUN_1068_0412 @ 1068:0412 ==== 
 * signature: undefined __cdecl16far FUN_1068_0412(void)
 * body: 1068:0412-1068:041c
 */

/* WARNING: Instruction at (ram,0x10680482) overlaps instruction at (ram,0x10680480)
    */

void __cdecl16far FUN_1068_0412(void)

{
  undefined2 uVar1;
  long lVar2;
  uint in_AX;
  uint uVar3;
  int unaff_BP;
  int iVar4;
  int unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 in_stack_00000002;
  undefined1 auStack_2 [2];
  
  uVar3 = in_AX | *(uint *)(unaff_DI + 0x53);
  lVar2 = (long)*(int *)(unaff_BP + 0x67) * 0x656c;
  iVar4 = (int)lVar2;
  if (uVar3 != 0) {
    if (iVar4 == lVar2) {
      uVar5 = FUN_1068_12f8(0x2ae,0x1068,CONCAT11((char)(uVar3 >> 8),1),(int)in_stack_00000002,
                            (int)((ulong)in_stack_00000002 >> 0x10));
      FUN_1068_2f96(0x1068,uVar5);
      return;
    }
    do {
      uVar3 = uVar3 | (uint)auStack_2;
    } while ((int)uVar3 < 1);
  }
  uVar1 = *(undefined2 *)(unaff_DI + 10);
  *(undefined2 *)(iVar4 + -8) = *(undefined2 *)(unaff_DI + 8);
  *(undefined2 *)(iVar4 + -6) = uVar1;
  FUN_1068_253b(0xc,*(undefined2 *)(iVar4 + -4),*(undefined2 *)(iVar4 + -2));
  (*(code *)*(undefined2 *)(iVar4 + -8))(0x1068);
  return;
}


