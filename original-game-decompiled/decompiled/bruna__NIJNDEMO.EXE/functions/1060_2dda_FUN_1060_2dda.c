
/* ==== FUN_1060_2dda @ 1060:2dda ==== 
 * signature: undefined __stdcall16far FUN_1060_2dda(void)
 * body: 1060:2dda-1060:2e42
 */

void __stdcall16far FUN_1060_2dda(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x1e) != 0 || *(int *)(iVar2 + 0x20) != 0) {
    uVar1 = *(int *)((int)*(undefined4 *)(iVar2 + 0x1e) + 8) - 1;
    if (uVar1 < 0x8000) {
      local_4 = 0;
      while( true ) {
        uVar4 = FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 0x1e),
                              (int)((ulong)*(undefined4 *)(iVar2 + 0x1e) >> 0x10),local_4);
        FUN_1060_2a56(uVar4);
        if (local_4 == uVar1) break;
        local_4 = local_4 + 1;
      }
    }
    FUN_1068_38a8((int)*(undefined4 *)(iVar2 + 0x1e),
                  (int)((ulong)*(undefined4 *)(iVar2 + 0x1e) >> 0x10));
    *(undefined2 *)(iVar2 + 0x1e) = 0;
    *(undefined2 *)(iVar2 + 0x20) = 0;
  }
  return;
}


