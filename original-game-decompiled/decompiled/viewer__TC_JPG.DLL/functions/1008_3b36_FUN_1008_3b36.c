
/* ==== FUN_1008_3b36 @ 1008:3b36 ==== 
 * signature: int __cdecl16far FUN_1008_3b36(undefined4 * param_1, undefined2 param_2)
 * body: 1008:3b36-1008:3c20
 */

int __cdecl16far FUN_1008_3b36(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1[0x4b] >> 0x10);
  iVar3 = (int)param_1[0x4b];
  if (*(int *)(iVar3 + 0x12) == 0) {
    puVar1 = (undefined2 *)((int)param_1[0x4c] + 4);
    iVar2 = (*(code *)*puVar1)();
    if (iVar2 == 1) {
      if (*(int *)(iVar3 + 0x14) == 0) {
        if (*(int *)(iVar3 + 0x10) == 0) {
          *(undefined2 *)((int)*param_1 + 0x14) = 0x20;
          (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
        }
        FUN_1008_3abe(param_1,param_2);
      }
      else {
        FUN_1008_350a(param_1,param_2);
        *(undefined2 *)(iVar3 + 0x14) = 0;
      }
    }
    else if (iVar2 == 2) {
      *(undefined2 *)(iVar3 + 0x12) = 1;
      if (*(int *)(iVar3 + 0x14) == 0) {
        if (*(int *)(param_1 + 0x15) < *(int *)(param_1 + 0x16)) {
          *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_1 + 0x15);
        }
      }
      else if (*(int *)((int)param_1[0x4c] + 0x52) != 0) {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x38;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
      }
    }
  }
  else {
    iVar2 = 2;
  }
  return iVar2;
}


