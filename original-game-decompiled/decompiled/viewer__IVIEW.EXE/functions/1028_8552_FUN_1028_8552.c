
/* ==== FUN_1028_8552 @ 1028:8552 ==== 
 * signature: undefined __stdcall16far FUN_1028_8552(undefined4 * param_1, undefined2 param_2)
 * body: 1028:8552-1028:85a3
 */

void __stdcall16far FUN_1028_8552(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x20);
  (*(code *)*puVar1)();
  uVar2 = FUN_1040_5112();
  if (uVar2 != 0) {
    FUN_1030_1146(uVar2,0);
  }
  return;
}


