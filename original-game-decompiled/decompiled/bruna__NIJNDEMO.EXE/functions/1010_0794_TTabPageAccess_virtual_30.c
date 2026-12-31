
/* ==== TTabPageAccess_virtual_30 @ 1010:0794 ==== 
 * signature: undefined __stdcall16far TTabPageAccess_virtual_30(void)
 * body: 1010:0794-1010:0867
 */

void __stdcall16far TTabPageAccess_virtual_30(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = *(int *)((int)*(undefined4 *)(iVar2 + 10) + 8) - 1;
  if (uVar1 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar4 = FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 10),
                            (int)((ulong)*(undefined4 *)(iVar2 + 10) >> 0x10),local_4);
      uVar4 = FUN_1068_3b9c(0x6b,0x1010,uVar4);
      FUN_1068_38a8(uVar4);
      if (local_4 == uVar1) break;
      local_4 = local_4 + 1;
    }
  }
  FUN_1060_0c75((int)*(undefined4 *)(iVar2 + 10),(int)((ulong)*(undefined4 *)(iVar2 + 10) >> 0x10));
  uVar1 = *(int *)((int)*(undefined4 *)(iVar2 + 6) + 8) - 1;
  if (uVar1 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar4 = FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 6),
                            (int)((ulong)*(undefined4 *)(iVar2 + 6) >> 0x10),local_4);
      uVar4 = FUN_1068_3b9c(0x5c5,0x1010,uVar4);
      FUN_1068_38a8(uVar4);
      if (local_4 == uVar1) break;
      local_4 = local_4 + 1;
    }
  }
  FUN_1060_0c75((int)*(undefined4 *)(iVar2 + 6),(int)((ulong)*(undefined4 *)(iVar2 + 6) >> 0x10));
  FUN_1050_36ac((int)*(undefined4 *)(iVar2 + 0xe),(int)((ulong)*(undefined4 *)(iVar2 + 0xe) >> 0x10)
               );
  return;
}


