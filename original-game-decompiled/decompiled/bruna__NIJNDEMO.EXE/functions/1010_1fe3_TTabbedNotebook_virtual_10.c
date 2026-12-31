
/* ==== TTabbedNotebook_virtual_10 @ 1010:1fe3 ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_virtual_10(void)
 * body: 1010:1fe3-1010:20ef
 */

void __stdcall16far TTabbedNotebook_virtual_10(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  TComponent_virtual_10(iVar2,uVar3);
  iVar1 = *(int *)((int)*(undefined4 *)(iVar2 + 0xde) + 8) + -1;
  if (-1 < iVar1) {
    local_4 = 0;
    while( true ) {
      if (local_4 == *(int *)(iVar2 + 0xee)) {
        uVar5 = 1;
        uVar4 = FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 0xde),
                              (int)((ulong)*(undefined4 *)(iVar2 + 0xde) >> 0x10),local_4);
        uVar4 = FUN_1068_3b9c(0x6b,0x1010,uVar4);
        FUN_1050_1cb8(uVar4,uVar5);
        uVar5 = 1;
        uVar4 = FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 0xde),
                              (int)((ulong)*(undefined4 *)(iVar2 + 0xde) >> 0x10),local_4);
        uVar4 = FUN_1068_3b9c(0x6b,0x1010,uVar4);
        FUN_1050_1c77(uVar4,uVar5);
      }
      else {
        uVar5 = 0;
        uVar4 = FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 0xde),
                              (int)((ulong)*(undefined4 *)(iVar2 + 0xde) >> 0x10),local_4);
        uVar4 = FUN_1068_3b9c(0x6b,0x1010,uVar4);
        FUN_1050_1cb8(uVar4,uVar5);
        uVar5 = 0;
        uVar4 = FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 0xde),
                              (int)((ulong)*(undefined4 *)(iVar2 + 0xde) >> 0x10),local_4);
        uVar4 = FUN_1068_3b9c(0x6b,0x1010,uVar4);
        FUN_1050_1c77(uVar4,uVar5);
      }
      if (local_4 == iVar1) break;
      local_4 = local_4 + 1;
    }
  }
  FUN_1050_36ac(iVar2,uVar3);
  return;
}


