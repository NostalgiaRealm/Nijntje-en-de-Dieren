
/* ==== FUN_1060_4c5a @ 1060:4c5a ==== 
 * signature: undefined __stdcall16far FUN_1060_4c5a(void)
 * body: 1060:4c5a-1060:4cb9
 */

void __stdcall16far FUN_1060_4c5a(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((((*(byte *)(iVar2 + 0x18) & 8) == 0) &&
      (*(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) | 8,
      *(int *)(iVar2 + 0x10) != 0 || *(int *)(iVar2 + 0x12) != 0)) &&
     (uVar1 = *(int *)((int)*(undefined4 *)(iVar2 + 0x10) + 8) - 1, uVar1 < 0x8000)) {
    local_4 = 0;
    while( true ) {
      uVar4 = FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 0x10),
                            (int)((ulong)*(undefined4 *)(iVar2 + 0x10) >> 0x10),local_4);
      FUN_1060_4c5a(uVar4);
      if (local_4 == uVar1) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


