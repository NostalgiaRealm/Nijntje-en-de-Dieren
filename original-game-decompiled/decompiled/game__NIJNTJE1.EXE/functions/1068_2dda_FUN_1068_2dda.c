
/* ==== FUN_1068_2dda @ 1068:2dda ==== 
 * signature: undefined __stdcall16far FUN_1068_2dda(undefined4 param_1)
 * body: 1068:2dda-1068:2e42
 */

void __stdcall16far FUN_1068_2dda(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x1e) != 0 || *(int *)(iVar2 + 0x20) != 0) {
    uVar1 = *(int *)((int)*(undefined4 *)(iVar2 + 0x1e) + 8) - 1;
    if (uVar1 < 0x8000) {
      local_4 = 0;
      while( true ) {
        FUN_1068_0dd0((undefined4 *)*(undefined4 *)(iVar2 + 0x1e),local_4);
        FUN_1068_2a56();
        if (local_4 == uVar1) break;
        local_4 = local_4 + 1;
      }
    }
    FUN_1070_3953((undefined4 *)*(undefined4 *)(iVar2 + 0x1e));
    *(undefined2 *)(iVar2 + 0x1e) = 0;
    *(undefined2 *)(iVar2 + 0x20) = 0;
  }
  return;
}


