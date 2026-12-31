
/* ==== TForm_msg_0f15 @ 1060:3946 ==== 
 * signature: undefined __stdcall16far TForm_msg_0f15(undefined4 * param_1)
 * body: 1060:3946-1060:396a
 */

void __stdcall16far TForm_msg_0f15(undefined4 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1060_34dc(param_1);
  FUN_1060_3609(param_1,(undefined4 *)
                        CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x102),
                                 *(undefined4 **)((undefined4 *)param_1 + 0x40)));
  return;
}


