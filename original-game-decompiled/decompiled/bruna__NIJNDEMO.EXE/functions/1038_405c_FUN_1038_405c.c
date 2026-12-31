
/* ==== FUN_1038_405c @ 1038:405c ==== 
 * signature: undefined __stdcall16near FUN_1038_405c(void)
 * body: 1038:405c-1038:4228
 */

void FUN_1038_405c(int param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined1 local_5a [8];
  undefined2 local_52;
  int local_50;
  int local_4e;
  int local_4c;
  undefined1 local_4a [8];
  undefined2 local_42;
  undefined2 local_40;
  int local_3e;
  undefined2 local_3c;
  int local_3a;
  undefined4 local_38;
  undefined2 local_34;
  undefined2 local_32;
  int local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined1 local_26 [8];
  undefined4 local_1e;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 *local_16;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 *local_a;
  
  local_e = 0x202b;
  local_a = &local_34;
  local_c = FUN_1050_61ac((int)*(undefined4 *)(param_1 + 6),
                          (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10));
  local_34 = 2;
  local_2e = 1;
  local_2c = 0;
  local_28 = *(undefined2 *)((int)*(undefined4 *)(param_1 + 10) + 2);
  local_32 = FUN_1050_61ac((int)*(undefined4 *)(param_1 + 6),
                           (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10));
  local_2a = FUN_1050_61ac((int)*(undefined4 *)(param_1 + 6),
                           (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10));
  local_1a = 0x202c;
  local_18 = FUN_1050_61ac((int)*(undefined4 *)(param_1 + 6),
                           (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10));
  local_16 = &local_42;
  local_42 = 2;
  local_40 = FUN_1050_61ac((int)*(undefined4 *)(param_1 + 6),
                           (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10));
  local_4c = 0;
  local_4e = FUN_1038_3b9f((int)*(undefined4 *)(param_1 + 6),
                           (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10));
  uVar8 = *(undefined2 *)((int)*(undefined4 *)(param_1 + 10) + 2);
  uVar5 = 0x1340;
  GETCLIPBOX(0x1038,local_4a,unaff_SS);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 6);
  local_50 = *(int *)(iVar3 + 0x24);
  local_52 = *(undefined2 *)(iVar3 + 0x22);
  do {
    if (local_50 <= local_4c) {
      return;
    }
    local_3e = local_4e;
    puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 6) + 0xd8);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
    iVar3 = (*(code *)*puVar1)(uVar5,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),uVar8);
    uVar6 = local_38;
    if (local_4e < iVar3) {
      puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 6) + 0xd8);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x14);
      uVar6 = (*(code *)*puVar1)(uVar5,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),local_4e);
    }
    local_3c = local_52;
    local_3a = *(int *)((int)*(undefined4 *)(param_1 + 6) + 0xe3);
    local_30 = local_4e;
    local_38 = uVar6;
    local_1e = uVar6;
    FUN_1068_3961(uVar5,(int)*(undefined4 *)(param_1 + 6),
                  (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),&local_1a);
    puVar7 = local_5a;
    uVar4 = unaff_SS;
    FUN_1060_0688(local_4c + local_3a,local_3c,local_4c,0);
    FUN_1068_3218(8,local_26,unaff_SS,puVar7,uVar4);
    uVar5 = 0x1068;
    FUN_1068_3961(0x1068,(int)*(undefined4 *)(param_1 + 6),
                  (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),&local_e);
    local_4c = local_4c + local_3a;
    local_4e = local_4e + 1;
    puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 6) + 0xd8);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
    iVar3 = (*(code *)*puVar1)(0x1068,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  } while (local_4e < iVar3);
  return;
}


