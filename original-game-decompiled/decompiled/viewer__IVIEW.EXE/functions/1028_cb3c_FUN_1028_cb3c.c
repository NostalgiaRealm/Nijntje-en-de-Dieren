
/* ==== FUN_1028_cb3c @ 1028:cb3c ==== 
 * signature: undefined __stdcall16far FUN_1028_cb3c(int param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, int param_6)
 * body: 1028:cb3c-1028:cc04
 */

void __stdcall16far
FUN_1028_cb3c(int param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined2 param_5,
             int param_6)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  if (param_6 < *(int *)(param_1 + 8)) {
    iVar1 = *(int *)(param_1 + 8);
    FUN_1028_c906(param_1,param_2,-1,iVar1 + param_3);
    uVar3 = *(undefined2 *)(param_1 + 6);
    FUN_1040_4a3a((undefined2 *)
                  CONCAT22(uVar3,(undefined2 *)(*(int *)(param_1 + 4) + (param_3 + param_6) * 4)),
                  (undefined2 *)
                  CONCAT13((char)((uint)uVar3 >> 8),
                           CONCAT12((char)uVar3,*(int *)(param_1 + 4) + param_6 * 4)),
                  (iVar1 - param_6) * 4);
    FUN_1040_4b62((undefined2 *)
                  CONCAT22(*(undefined2 *)(param_1 + 6),
                           (undefined2 *)(*(int *)(param_1 + 4) + param_6 * 4)),0,param_3 << 2);
  }
  else {
    FUN_1028_c906(param_1,param_2,-1,param_3 + param_6);
  }
  while (param_3 != 0) {
    uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    puVar2 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + param_6 * 4);
    *puVar2 = param_4;
    puVar2[1] = param_5;
    param_6 = param_6 + 1;
    param_3 = param_3 + -1;
  }
  return;
}


