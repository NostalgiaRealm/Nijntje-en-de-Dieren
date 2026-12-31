
/* ==== FUN_1000_3a0a @ 1000:3a0a ==== 
 * signature: undefined __stdcall16far FUN_1000_3a0a(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:3a0a-1000:3a9d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_3a0a(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  undefined4 uVar5;
  undefined2 local_8;
  
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    lVar4 = 0;
  }
  else {
    lVar4 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))();
  }
  local_8 = (undefined2)((ulong)lVar4 >> 0x10);
  iVar2 = (int)lVar4;
  if (lVar4 != 0) {
    uVar3 = (undefined2)((ulong)param_3 >> 0x10);
    uVar5 = FUN_1038_3f74(*(uint *)((int)param_3 + 0xc));
    if (((*(byte *)((int)param_3 + 8) & 1) == 0) || (*(int *)(iVar2 + 0x146) == 0)) {
      iVar1 = *(int *)(iVar2 + 0x144) * 2;
      if (*(int *)(iVar2 + iVar1 + 0x146) == 0) {
        return;
      }
      uVar3 = *(undefined2 *)(iVar2 + iVar1 + 0x146);
    }
    else {
      uVar3 = *(undefined2 *)(iVar2 + 0x146);
    }
    FUN_1028_09d2(uVar5,0,0,uVar3);
    return;
  }
  return;
}


