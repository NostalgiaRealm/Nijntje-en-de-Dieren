
/* ==== FUN_1050_467e @ 1050:467e ==== 
 * signature: undefined __cdecl16far FUN_1050_467e(void)
 * body: 1050:467e-1050:47aa
 */

void __cdecl16far FUN_1050_467e(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  int iVar9;
  undefined2 uStack_38;
  undefined1 local_2a [32];
  int local_a;
  undefined2 local_8;
  int local_6;
  uint local_4;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  local_a = *(int *)((int)param_2 + 2);
  puVar4 = (undefined4 *)param_1;
  iVar6 = (int)((ulong)param_1 >> 0x10);
  if (local_a == 0) {
    uStack_38 = 0x469c;
    FUN_1050_61ac();
    uStack_38 = 0x1050;
    unaff_CS = 0x1340;
    local_a = BEGINPAINT();
  }
  uStack_38 = DAT_1070_0bbe;
  if (*(int *)((int)puVar4 + 0x92) == 0 && *(int *)(puVar4 + 0x25) == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    DAT_1070_0bbe = &uStack_38;
    iVar9 = iVar6;
    (*(code *)*puVar1)(unaff_CS,puVar4,iVar6,local_a);
  }
  else {
    uVar7 = 0x1340;
    DAT_1070_0bbe = &uStack_38;
    local_8 = SAVEDC(unaff_CS,local_a);
    local_6 = 2;
    uVar2 = *(int *)((int)*(undefined4 *)((int)puVar4 + 0x92) + 8) - 1;
    if (uVar2 < 0x8000) {
      local_4 = 0;
      do {
        uVar7 = 0x1060;
        uVar8 = FUN_1060_0dd0((int)*(undefined4 *)((int)puVar4 + 0x92),
                              (int)((ulong)*(undefined4 *)((int)puVar4 + 0x92) >> 0x10),local_4);
        uVar3 = (undefined2)((ulong)uVar8 >> 0x10);
        iVar9 = (int)uVar8;
        if (((*(char *)(iVar9 + 0x29) != '\0') || ((*(byte *)(iVar9 + 0x18) & 0x10) != 0)) &&
           ((*(byte *)(iVar9 + 0x26) & 0x40) != 0)) {
          uVar7 = 0x1340;
          local_6 = EXCLUDECLIPRECT(0x1060,*(int *)(iVar9 + 0x20) + *(int *)(iVar9 + 0x24),
                                    *(int *)(iVar9 + 0x1e) + *(int *)(iVar9 + 0x22),
                                    *(undefined2 *)(iVar9 + 0x20),*(undefined2 *)(iVar9 + 0x1e));
          if (local_6 == 1) break;
        }
        if (local_4 == uVar2) break;
        local_4 = local_4 + 1;
      } while( true );
    }
    if (local_6 != 1) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x70);
      (*(code *)*puVar1)(uVar7,puVar4,iVar6,local_a);
    }
    iVar9 = local_a;
    RESTOREDC(uVar7,local_8);
  }
  FUN_1050_4803(puVar4,iVar6,0,0,local_a);
  DAT_1070_0bbe = (undefined2 *)iVar9;
  uStack_38 = 0x47cb;
  if (*(int *)((int)param_2 + 2) == 0) {
    FUN_1050_61ac(puVar4,iVar6);
    ENDPAINT(0x1050,local_2a,unaff_SS);
  }
  return;
}


