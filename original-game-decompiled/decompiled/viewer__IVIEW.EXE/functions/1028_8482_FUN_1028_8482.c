
/* ==== FUN_1028_8482 @ 1028:8482 ==== 
 * signature: undefined __stdcall16far FUN_1028_8482(int param_1, undefined2 param_2)
 * body: 1028:8482-1028:84c2
 */

void __stdcall16far FUN_1028_8482(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 4) != -1) {
    uVar1 = FUN_1040_503e();
  }
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined2 *)(param_1 + 6) = 0;
  if (uVar1 != 0) {
    FUN_1030_1146(uVar1,0);
  }
  return;
}


