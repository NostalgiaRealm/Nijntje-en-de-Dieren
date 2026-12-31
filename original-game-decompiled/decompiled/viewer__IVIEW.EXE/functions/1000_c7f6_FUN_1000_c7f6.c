
/* ==== FUN_1000_c7f6 @ 1000:c7f6 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_c7f6(undefined4 param_1, int param_2, int param_3)
 * body: 1000:c7f6-1000:c846
 */

undefined2 __stdcall16far FUN_1000_c7f6(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x27e) < 1) {
LAB_1000_c806:
    uVar3 = 0;
  }
  else {
    local_4 = *(int *)(iVar1 + 0x27e);
    do {
      local_4 = local_4 + -1;
      if (local_4 < 0) goto LAB_1000_c806;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x27a) >> 0x10);
      iVar2 = (int)*(undefined4 *)(iVar1 + 0x27a);
    } while ((*(int *)(iVar2 + local_4 * 4) != param_2) ||
            (*(int *)(iVar2 + local_4 * 4 + 2) != param_3));
    uVar3 = 1;
  }
  return uVar3;
}


