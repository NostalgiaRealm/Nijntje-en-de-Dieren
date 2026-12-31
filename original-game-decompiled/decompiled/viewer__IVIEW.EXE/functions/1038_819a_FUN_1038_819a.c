
/* ==== FUN_1038_819a @ 1038:819a ==== 
 * signature: undefined __stdcall16far FUN_1038_819a(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1038:819a-1038:81ca
 */

void __stdcall16far
FUN_1038_819a(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(param_1 + 0xf);
  *(undefined2 *)param_3 = *(undefined2 *)((int)param_1 + 0x3a);
  *(undefined2 *)((int)param_3 + 2) = uVar1;
  FUN_1038_6b42(param_1,param_2,(undefined4 *)CONCAT22(param_4,param_3));
  return;
}


