
/* ==== FUN_1040_2bb5 @ 1040:2bb5 ==== 
 * signature: undefined __cdecl16far FUN_1040_2bb5(void)
 * body: 1040:2bb5-1040:2d42
 */

void __cdecl16far
FUN_1040_2bb5(undefined2 param_1,undefined2 param_2,undefined2 param_3,int *param_4,int *param_5,
             undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puStack_7a;
  undefined1 *puStack_78;
  undefined2 uStack_76;
  undefined2 uStack_74;
  undefined1 *puStack_72;
  undefined1 *puStack_70;
  undefined1 *puStack_6e;
  undefined1 *puStack_6c;
  undefined2 uStack_6a;
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined2 uStack_64;
  undefined4 *puStack_62;
  undefined2 uStack_60;
  int iStack_5e;
  undefined2 uStack_5c;
  undefined4 uStack_5a;
  undefined1 *puStack_56;
  undefined1 *puStack_54;
  int iStack_52;
  undefined2 uStack_50;
  undefined4 uStack_4e;
  undefined4 *puStack_4a;
  undefined2 uStack_48;
  undefined4 uStack_46;
  undefined2 *puStack_42;
  undefined2 uStack_3e;
  int local_1e;
  undefined2 local_18;
  undefined2 local_16;
  int local_10;
  undefined4 local_c;
  undefined1 *local_8;
  undefined2 local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_6 >> 0x10);
  (*(code *)*(undefined2 *)(undefined2 *)*param_6)();
  local_18 = param_2;
  local_16 = param_3;
  if (local_10 != 1) {
    FUN_1040_2449();
  }
  local_4 = FUN_1040_25fd();
  local_4 = local_4 * 3;
  uStack_3e = 0x2c00;
  uVar5 = FUN_1040_2495();
  uVar3 = (undefined2)((ulong)uVar5 >> 0x10);
  iVar2 = (int)uVar5;
  uStack_3e = DAT_1070_0bbe;
  puStack_42 = &local_18;
  uStack_48 = 0xc;
  puStack_4a = (undefined4 *)0x1040;
  uStack_4e._2_2_ = 0x2c2e;
  DAT_1070_0bbe = (undefined1 **)&uStack_3e;
  uStack_46 = uVar5;
  FUN_1068_3218();
  puStack_42 = (undefined2 *)(iVar2 + 0xc);
  uStack_46._2_2_ = 0;
  uStack_46._0_2_ = local_4;
  uStack_4e._2_2_ = 0x1068;
  uStack_4e._0_2_ = 0x2c49;
  puStack_4a = (undefined4 *)param_6;
  uStack_48 = uVar4;
  (*(code *)*(undefined2 *)(undefined2 *)*param_6)();
  uStack_50 = 0x2c51;
  uStack_4e = uVar5;
  iVar1 = FUN_1040_2a67();
  *param_4 = iVar1;
  iVar2 = (*(int *)(iVar2 + 4) * *(int *)(iVar2 + 10) + 0x1fU >> 5) * 4 * *(int *)(iVar2 + 6);
  uStack_50 = 0;
  puStack_54 = (undefined1 *)0x1068;
  puStack_56 = (undefined1 *)0x2c82;
  iStack_52 = iVar2;
  local_c = FUN_1040_2495();
  uStack_50 = 0x1040;
  iStack_52 = 0x2ba9;
  puStack_56 = (undefined1 *)DAT_1070_0bbe;
  uStack_5c = 0;
  uStack_64 = 0x1040;
  uStack_66 = 0x2cac;
  DAT_1070_0bbe = &puStack_56;
  puStack_62 = (undefined4 *)param_6;
  uStack_60 = uVar4;
  iStack_5e = iVar2;
  puStack_54 = &stack0xfffe;
  uStack_5a = local_c;
  (*(code *)*(undefined2 *)(undefined2 *)*param_6)();
  uStack_64 = 0x1040;
  uStack_66 = 0x2cb1;
  uStack_66 = GETFOCUS();
  uStack_68 = 0x1340;
  uStack_6a = 0x2cbc;
  local_6 = uStack_66;
  local_8 = (undefined1 *)GETDC();
  if (local_8 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    uStack_68 = 0x2cc8;
    FUN_1040_246a();
  }
  uStack_68 = 0x1340;
  uStack_6a = 0x2ba3;
  puStack_6e = (undefined1 *)DAT_1070_0bbe;
  local_1e = 0;
  DAT_1070_0bbe = &puStack_6e;
  puStack_6c = &stack0xfffe;
  if (*param_4 != 0) {
    puStack_72 = (undefined1 *)*param_4;
    uStack_74 = 0;
    uStack_76 = 0x1340;
    puStack_78 = (undefined1 *)0x2cf1;
    DAT_1070_0bbe = &puStack_6e;
    puStack_70 = local_8;
    puStack_6c = &stack0xfffe;
    local_1e = SELECTPALETTE();
    puStack_72 = local_8;
    uStack_74 = 0x1340;
    uStack_76 = 0x2cfc;
    REALIZEPALETTE();
  }
  uStack_74 = 0x1340;
  uStack_76 = 0x2b9d;
  puStack_7a = (undefined1 *)DAT_1070_0bbe;
  DAT_1070_0bbe = &puStack_7a;
  puVar6 = local_8;
  puStack_78 = &stack0xfffe;
  iVar2 = CREATEDIBITMAP(0x1340,0,uVar5,(undefined2)local_c,local_c._2_2_,4,0,uVar5);
  *param_5 = iVar2;
  if (*param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1040_246a();
  }
  uStack_76 = 0x1340;
  puStack_78 = (undefined1 *)0x2d57;
  DAT_1070_0bbe = (undefined1 **)puVar6;
  if (local_1e != 0) {
    puStack_7a = local_8;
    SELECTPALETTE(0x1340,0,local_1e);
  }
  return;
}


