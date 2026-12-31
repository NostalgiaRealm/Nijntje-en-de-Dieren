
/* ==== FUN_1000_daa8 @ 1000:daa8 ==== 
 * signature: int __stdcall16far FUN_1000_daa8(undefined4 param_1, uint param_2, int param_3)
 * body: 1000:daa8-1000:daf9
 */

int __stdcall16far FUN_1000_daa8(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int local_4;
  
  local_4 = 0;
  while( true ) {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    iVar3 = (int)param_1;
    if (*(int *)(iVar3 + 0x2d0) < 1) {
      return local_4;
    }
    iVar4 = *(int *)(iVar3 + 0x2d0) * 8 + iVar3;
    uVar1 = *(uint *)(iVar4 + 0x27e);
    iVar2 = ((int)uVar1 >> 0xf) + *(int *)(iVar4 + 0x27c) +
            (uint)CARRY2(uVar1,*(uint *)(iVar4 + 0x27a));
    if (param_3 < iVar2) break;
    if ((param_3 <= iVar2) && (param_2 <= uVar1 + *(uint *)(iVar4 + 0x27a))) {
      return local_4;
    }
    local_4 = local_4 + *(int *)(iVar4 + 0x278);
    *(int *)(iVar3 + 0x2d0) = *(int *)(iVar3 + 0x2d0) + -1;
  }
  return local_4;
}


