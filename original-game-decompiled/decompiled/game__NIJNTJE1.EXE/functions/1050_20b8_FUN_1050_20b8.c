
/* ==== FUN_1050_20b8 @ 1050:20b8 ==== 
 * signature: undefined2 __stdcall16far FUN_1050_20b8(undefined4 * param_1)
 * body: 1050:20b8-1050:20e4
 */

undefined2 __stdcall16far FUN_1050_20b8(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  FUN_1050_21a8(param_1,0xf);
  return *(undefined2 *)((undefined4 *)param_1 + 1);
}


