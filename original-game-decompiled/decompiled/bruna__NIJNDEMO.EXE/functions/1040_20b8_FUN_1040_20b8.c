
/* ==== FUN_1040_20b8 @ 1040:20b8 ==== 
 * signature: undefined __stdcall16far FUN_1040_20b8(void)
 * body: 1040:20b8-1040:20e4
 */

undefined2 __stdcall16far FUN_1040_20b8(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  FUN_1040_21a8((undefined4 *)param_1,uVar2,0xf);
  return *(undefined2 *)((undefined4 *)param_1 + 1);
}


