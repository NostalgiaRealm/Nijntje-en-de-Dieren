
/* ==== FUN_1020_e770 @ 1020:e770 ==== 
 * signature: undefined __stdcall16far FUN_1020_e770(undefined4 * param_1)
 * body: 1020:e770-1020:e7b2
 */

void __stdcall16far FUN_1020_e770(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x2a),
                                 (char *)(*(int *)((undefined4 *)param_1 + 10) + 0x128)),
                (char *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 0xc));
  *(undefined2 *)((int)((undefined4 *)param_1)[0xb] + 0x33e) = 1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  (*(code *)*puVar1)();
  return;
}


