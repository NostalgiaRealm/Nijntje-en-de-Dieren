
/* ==== FUN_1030_6392 @ 1030:6392 ==== 
 * signature: undefined __stdcall16far FUN_1030_6392(int param_1, undefined2 param_2, int param_3)
 * body: 1030:6392-1030:63df
 */

void __stdcall16far FUN_1030_6392(int param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  
  if ((param_3 != 0) && (*(int *)(param_1 + 0x38) != 0 || *(int *)(param_1 + 0x36) != 0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x36) + 0x30);
    (*(code *)*puVar1)();
  }
  FUN_1028_a150(CONCAT22(param_2,param_1),(int *)0x0,0,
                (int *)CONCAT22(param_2,(int *)(param_1 + 0x2e)),2,0xe900,0xffff,0);
  return;
}


