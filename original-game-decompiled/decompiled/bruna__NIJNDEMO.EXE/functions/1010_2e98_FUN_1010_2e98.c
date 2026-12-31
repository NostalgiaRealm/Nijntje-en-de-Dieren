
/* ==== FUN_1010_2e98 @ 1010:2e98 ==== 
 * signature: undefined __stdcall16far FUN_1010_2e98(void)
 * body: 1010:2e98-1010:2f20
 */

uint __stdcall16far FUN_1010_2e98(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined1 local_108 [256];
  uint local_8;
  uint local_6;
  uint local_4;
  
  local_4 = 0xffff;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(int *)(iVar2 + 0xde) != 0 || *(int *)(iVar2 + 0xe0) != 0) &&
     (uVar1 = *(int *)((int)*(undefined4 *)(iVar2 + 0xde) + 8) - 1, uVar1 < 0x8000)) {
    local_6 = 0;
    local_8 = uVar1;
    while( true ) {
      uVar4 = uVar1 == 0;
      puVar6 = local_108;
      uVar7 = unaff_SS;
      uVar5 = FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 0xde),
                            (int)((ulong)*(undefined4 *)(iVar2 + 0xde) >> 0x10),local_6);
      uVar5 = FUN_1068_3b9c(0x6b,0x1010,uVar5);
      FUN_1050_1d53(uVar5);
      FUN_1068_344a((int)param_2,(int)((ulong)param_2 >> 0x10),puVar6,uVar7);
      if ((bool)uVar4) break;
      if (local_6 == local_8) {
        return local_4;
      }
      uVar1 = local_6 + 1;
      local_6 = uVar1;
    }
    local_4 = local_6;
  }
  return local_4;
}


