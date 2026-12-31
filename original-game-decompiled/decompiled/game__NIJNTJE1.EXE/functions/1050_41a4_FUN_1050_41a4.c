
/* ==== FUN_1050_41a4 @ 1050:41a4 ==== 
 * signature: undefined4 __stdcall16far FUN_1050_41a4(undefined4 param_1)
 * body: 1050:41a4-1050:41d4
 */

undefined4 __stdcall16far FUN_1050_41a4(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1050_4125(param_1,&UNK_1050_083f);
  return CONCAT22(*(undefined2 *)((int)param_1 + 6),*(undefined2 *)((int)param_1 + 4));
}


