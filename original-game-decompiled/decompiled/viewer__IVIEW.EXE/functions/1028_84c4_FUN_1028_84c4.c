
/* ==== FUN_1028_84c4 @ 1028:84c4 ==== 
 * signature: undefined __stdcall16far FUN_1028_84c4(int param_1, undefined2 param_2)
 * body: 1028:84c4-1028:84ec
 */

void __stdcall16far FUN_1028_84c4(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 4) != -1) {
    FUN_1040_503e();
    *(undefined2 *)(param_1 + 4) = 0xffff;
  }
  return;
}


