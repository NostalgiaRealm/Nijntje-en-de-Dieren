
/* ==== FUN_1008_770e @ 1008:770e ==== 
 * signature: undefined __cdecl16far FUN_1008_770e(undefined4 param_1, undefined2 param_2, undefined2 param_3, int * param_4, undefined2 param_5, int param_6, undefined2 param_7, int * param_8, undefined2 param_9, int param_10)
 * body: 1008:770e-1008:782c
 */

void __cdecl16far
FUN_1008_770e(undefined4 param_1,undefined2 param_2,undefined2 param_3,int *param_4,
             undefined2 param_5,int param_6,undefined2 param_7,int *param_8,undefined2 param_9,
             int param_10)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint local_8;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x13c);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  if (*(int *)(iVar2 + 0x22) == 0) {
    local_8 = 2;
    if (*(uint *)(iVar2 + 0x26) < 2) {
      local_8 = *(uint *)(iVar2 + 0x26);
    }
    if ((uint)(param_10 - *param_8) < local_8) {
      local_8 = param_10 - *param_8;
    }
    if (local_8 < 2) {
      *(undefined2 *)(iVar2 + 0x22) = 1;
    }
    (*(code *)*(undefined2 *)(iVar2 + 10))();
  }
  else {
    FUN_1010_1ed4(iVar2 + 0x1e,uVar3,0,
                  (undefined2 *)CONCAT22(param_7,(undefined2 *)(*param_8 * 4 + param_6)),0,1,
                  *(int *)(iVar2 + 0x24));
    local_8 = 1;
    *(undefined2 *)(iVar2 + 0x22) = 0;
  }
  *param_8 = *param_8 + local_8;
  *(int *)(iVar2 + 0x26) = *(int *)(iVar2 + 0x26) - local_8;
  if (*(int *)(iVar2 + 0x22) == 0) {
    *param_4 = *param_4 + 1;
  }
  return;
}


