
/* ==== FUN_1060_4663 @ 1060:4663 ==== 
 * signature: undefined __stdcall16near FUN_1060_4663(void)
 * body: 1060:4663-1060:46c2
 */

void FUN_1060_4663(int param_1)

{
  undefined2 unaff_SS;
  longdouble in_ST0;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  FUN_1018_3b07(*(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 0xc),
                *(undefined2 *)(param_1 + 0xe),*(undefined2 *)(param_1 + 0x10));
  if (in_ST0 != (longdouble)0.0) {
    FUN_1060_444a(param_1);
    uStack_4 = (undefined2)((unkuint10)in_ST0 >> 0x40);
    uStack_6 = (undefined2)((unkuint10)in_ST0 >> 0x30);
    uStack_8 = (undefined2)((unkuint10)in_ST0 >> 0x20);
    uStack_a = (undefined2)((unkuint10)in_ST0 >> 0x10);
    local_c = SUB102(in_ST0,0);
    FUN_1060_41ef((int)*(undefined4 *)(param_1 + 6),
                  (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),local_c,uStack_a,uStack_8,
                  uStack_6,uStack_4);
  }
  return;
}


