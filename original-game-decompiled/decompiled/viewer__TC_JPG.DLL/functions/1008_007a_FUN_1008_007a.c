
/* ==== FUN_1008_007a @ 1008:007a ==== 
 * signature: undefined __cdecl16far FUN_1008_007a(int param_1, undefined2 param_2)
 * body: 1008:007a-1008:00a5
 */

void __cdecl16far FUN_1008_007a(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar2 = (*(code *)*puVar1)();
  *(undefined2 *)((int)uVar2 + 0x80) = 0;
  return;
}


