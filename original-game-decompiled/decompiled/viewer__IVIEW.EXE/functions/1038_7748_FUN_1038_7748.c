
/* ==== FUN_1038_7748 @ 1038:7748 ==== 
 * signature: undefined __stdcall16far FUN_1038_7748(undefined4 * param_1, undefined2 param_2)
 * body: 1038:7748-1038:7780
 */

void __stdcall16far FUN_1038_7748(undefined4 *param_1,undefined2 param_2)

{
  FUN_1028_8f02(param_1,param_2);
  if (*(int *)(param_1 + 8) == -1) {
    FUN_1038_73e6(param_1,param_2,*(undefined2 *)((int)param_1 + 0x22),*(undefined2 *)(param_1 + 9))
    ;
  }
  else {
    FUN_1038_7ab6((undefined4 *)CONCAT22(param_2,param_1));
  }
  return;
}


