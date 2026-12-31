
/* ==== FUN_1028_cafe @ 1028:cafe ==== 
 * signature: undefined __stdcall16far FUN_1028_cafe(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1028:cafe-1028:cb3b
 */

void __stdcall16far
FUN_1028_cafe(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  
  if (*(int *)(param_1 + 8) <= param_5) {
    FUN_1028_c906(param_1,param_2,-1,param_5 + 1);
  }
  uVar2 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
  iVar1 = (int)*(undefined4 *)(param_1 + 4);
  *(undefined2 *)(iVar1 + param_5 * 4) = param_3;
  *(undefined2 *)(iVar1 + param_5 * 4 + 2) = param_4;
  return;
}


