
/* ==== FUN_1008_0e98 @ 1008:0e98 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_0e98(int param_1, undefined2 param_2)
 * body: 1008:0e98-1008:10a2
 */

undefined2 __cdecl16far FUN_1008_0e98(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 uVar12;
  undefined4 local_2c;
  int local_1c;
  int local_1a;
  uint local_18;
  int local_16;
  int local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  undefined4 local_c;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  local_14 = *(int *)(param_1 + 0x124);
  local_12 = *(undefined2 *)(param_1 + 0x126);
  for (iVar6 = 0; iVar6 < *(int *)(param_1 + 0xe6); iVar6 = iVar6 + 1) {
    puVar4 = (undefined2 *)(param_1 + 0xe8 + iVar6 * 4);
    local_c = CONCAT22(puVar4[1],*puVar4);
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x20);
    uVar12 = (*(code *)*puVar1)();
    *(int *)(&local_2c + iVar6) = (int)uVar12;
    *(undefined2 *)((int)&local_2c + iVar6 * 4 + 2) = (int)((ulong)uVar12 >> 0x10);
  }
  local_1c = *(int *)(local_14 + 0x16);
  do {
    if (*(int *)(local_14 + 0x18) <= local_1c) {
      *(int *)(param_1 + 0x56) = *(int *)(param_1 + 0x56) + 1;
      if (*(uint *)(param_1 + 0x56) < *(uint *)(param_1 + 0xe0)) {
        FUN_1008_0b50(param_1,param_2);
        uVar2 = 3;
      }
      else {
        puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 300) + 0xc);
        (*(code *)*puVar1)();
        uVar2 = 4;
      }
      return uVar2;
    }
    for (uVar9 = *(uint *)(local_14 + 0x14); uVar9 < *(uint *)(param_1 + 0xf8); uVar9 = uVar9 + 1) {
      local_18 = uVar9;
      local_1a = 0;
      for (local_e = 0; local_e < *(int *)(param_1 + 0xe6); local_e = local_e + 1) {
        local_c = *(undefined4 *)(local_e * 4 + param_1 + 0xe8);
        uVar2 = (undefined2)((ulong)local_c >> 0x10);
        iVar5 = (int)local_c;
        local_16 = *(int *)(iVar5 + 0x1a) * uVar9;
        local_10 = 0;
        for (iVar6 = 0; iVar6 < *(int *)(iVar5 + 0x1c); iVar6 = iVar6 + 1) {
          uVar11 = (undefined2)((ulong)(&local_2c)[local_e] >> 0x10);
          piVar7 = (int *)((int)(&local_2c)[local_e] + (local_1c + iVar6) * 4);
          local_6 = piVar7[1];
          local_8 = *piVar7 + local_16 * 0x80;
          local_4 = 0;
          local_10 = iVar6;
          iVar10 = local_8;
          for (iVar3 = 0; iVar3 < *(int *)(iVar5 + 0x1a); iVar3 = iVar3 + 1) {
            iVar8 = local_1a * 4 + local_14;
            *(int *)(iVar8 + 0x1a) = iVar10;
            *(int *)(iVar8 + 0x1c) = local_6;
            local_1a = local_1a + 1;
            iVar10 = iVar10 + 0x80;
          }
        }
      }
      puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x134) + 4);
      iVar6 = (*(code *)*puVar1)();
      if (iVar6 == 0) {
        *(int *)(local_14 + 0x16) = local_1c;
        *(uint *)(local_14 + 0x14) = uVar9;
        return 0;
      }
    }
    *(undefined2 *)(local_14 + 0x14) = 0;
    local_1c = local_1c + 1;
  } while( true );
}


