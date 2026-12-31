
/* ==== FUN_1008_00a6 @ 1008:00a6 ==== 
 * signature: undefined __cdecl16far FUN_1008_00a6(int param_1, undefined2 param_2)
 * body: 1008:00a6-1008:00d1
 */

void __cdecl16far FUN_1008_00a6(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar2 = (*(code *)*puVar1)();
  *(undefined2 *)((int)uVar2 + 0x112) = 0;
  return;
}


