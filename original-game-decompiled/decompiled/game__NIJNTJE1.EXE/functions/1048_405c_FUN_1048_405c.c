
/* ==== FUN_1048_405c @ 1048:405c ==== 
 * signature: undefined __stdcall16near FUN_1048_405c(int param_1)
 * body: 1048:405c-1048:4228
 */

void FUN_1048_405c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined2 *puVar7;
  ulong uVar8;
  undefined2 local_5a [4];
  undefined2 local_52;
  int local_50;
  int local_4e;
  int local_4c;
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
  int local_1a;
  undefined2 local_18;
  undefined2 *local_16;
  int local_e;
  undefined2 local_c;
  undefined2 *local_a;
  
  local_e = 0x202b;
  local_a = &local_34;
  local_c = FUN_1058_626c((undefined4 *)*(undefined4 *)(param_1 + 6));
  local_34 = 2;
  local_2e = 1;
  local_2c = 0;
  local_28 = *(undefined2 *)((int)*(undefined4 *)(param_1 + 10) + 2);
  local_32 = FUN_1058_626c((undefined4 *)*(undefined4 *)(param_1 + 6));
  local_2a = FUN_1058_626c((undefined4 *)*(undefined4 *)(param_1 + 6));
  local_1a = 0x202c;
  local_18 = FUN_1058_626c((undefined4 *)*(undefined4 *)(param_1 + 6));
  local_16 = &local_42;
  local_42 = 2;
  local_40 = FUN_1058_626c((undefined4 *)*(undefined4 *)(param_1 + 6));
  local_4c = 0;
  local_4e = FUN_1048_3b9f((undefined4 *)*(undefined4 *)(param_1 + 6));
  uVar5 = 0x13a0;
  GETCLIPBOX();
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 6);
  local_50 = *(int *)(iVar2 + 0x24);
  local_52 = *(undefined2 *)(iVar2 + 0x22);
  do {
    if (local_50 <= local_4c) {
      return;
    }
    local_3e = local_4e;
    puVar1 = (undefined4 *)*(ulong *)((int)*(undefined4 *)(param_1 + 6) + 0xd8);
    uVar8 = (ulong)puVar1 >> 0x10;
    puVar3 = (undefined4 *)puVar1;
    puVar7 = (undefined2 *)((int)*puVar1 + 0x10);
    iVar2 = (*(code *)*puVar7)();
    uVar6 = local_38;
    if (local_4e < iVar2) {
      puVar1 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 6) + 0xd8);
      puVar7 = (undefined2 *)((int)*puVar1 + 0x14);
      uVar6 = (*(code *)*puVar7)(uVar5,(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),local_4e,
                                 puVar3,uVar8);
    }
    local_3c = local_52;
    local_3a = *(int *)((int)*(undefined4 *)(param_1 + 6) + 0xe3);
    local_30 = local_4e;
    local_38 = uVar6;
    local_1e = uVar6;
    FUN_1070_3a0c(uVar5,(undefined4 *)*(undefined4 *)(param_1 + 6),
                  (int *)CONCAT22(unaff_SS,&local_1a));
    puVar7 = (undefined2 *)CONCAT22(unaff_SS,local_5a);
    FUN_1068_0688(local_4c + local_3a,local_3c,local_4c,0,puVar7);
    FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_26),(undefined1 *)puVar7);
    uVar5 = 0x1070;
    FUN_1070_3a0c(0x1070,(undefined4 *)*(undefined4 *)(param_1 + 6),
                  (int *)CONCAT22(unaff_SS,&local_e));
    local_4c = local_4c + local_3a;
    local_4e = local_4e + 1;
    puVar7 = (undefined2 *)
             ((int)*(undefined4 *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 6) + 0xd8) + 0x10);
    iVar2 = (*(code *)*puVar7)();
  } while (local_4e < iVar2);
  return;
}


