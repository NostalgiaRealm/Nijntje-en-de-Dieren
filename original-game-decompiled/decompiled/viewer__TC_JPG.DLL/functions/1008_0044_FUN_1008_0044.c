
/* ==== FUN_1008_0044 @ 1008:0044 ==== 
 * signature: undefined __cdecl16far FUN_1008_0044(int param_1, undefined2 param_2)
 * body: 1008:0044-1008:0078
 */

void __cdecl16far FUN_1008_0044(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  if (*(int *)(param_1 + 6) != 0 || *(int *)(param_1 + 4) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x28);
    (*(code *)*puVar1)();
  }
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  return;
}


