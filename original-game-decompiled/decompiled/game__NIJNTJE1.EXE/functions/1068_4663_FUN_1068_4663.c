
/* ==== FUN_1068_4663 @ 1068:4663 ==== 
 * signature: undefined __stdcall16near FUN_1068_4663(int param_1)
 * body: 1068:4663-1068:46c2
 */

void FUN_1068_4663(int param_1)

{
  undefined2 unaff_SS;
  longdouble in_ST0;
  
  FUN_1030_1d9e((undefined4 *)
                CONCAT22(*(undefined2 *)(param_1 + 0xc),(undefined4 *)*(undefined2 *)(param_1 + 10))
                ,(undefined4 *)
                 CONCAT22(*(undefined2 *)(param_1 + 0x10),
                          (undefined4 *)*(undefined2 *)(param_1 + 0xe)));
  if (in_ST0 != (longdouble)0.0) {
    FUN_1068_444a(param_1);
    FUN_1068_41ef(*(undefined4 *)(param_1 + 6));
  }
  return;
}


