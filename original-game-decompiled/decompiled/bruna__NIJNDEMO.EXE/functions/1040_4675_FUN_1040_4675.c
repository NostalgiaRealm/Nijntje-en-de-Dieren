
/* ==== FUN_1040_4675 @ 1040:4675 ==== 
 * signature: undefined __stdcall16far FUN_1040_4675(void)
 * body: 1040:4675-1040:473f;1040:4754-1040:47a7
 */

void __stdcall16far FUN_1040_4675(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined1 uVar7;
  undefined4 *puVar8;
  undefined4 *puStack_178;
  undefined1 *puStack_176;
  undefined2 uStack_174;
  undefined1 *puStack_172;
  undefined4 local_52;
  undefined4 *local_46;
  int iStack_44;
  undefined1 local_42 [64];
  
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
  local_46 = DAT_1070_067a;
  iStack_44 = DAT_1070_067c;
  while( true ) {
    uVar7 = local_46 == (undefined4 *)0x0 && iStack_44 == 0;
    if (local_46 == (undefined4 *)0x0 && iStack_44 == 0) {
      return;
    }
    local_52 = (undefined4 *)CONCAT22(iStack_44,local_46);
    puStack_172 = (undefined1 *)*local_52;
    puStack_176 = (undefined1 *)0x46e2;
    uStack_174 = unaff_CS;
    FUN_1068_3a16();
    puStack_172 = local_42;
    uStack_174 = 0x1068;
    unaff_CS = 0x1068;
    puStack_176 = (undefined1 *)0x46ec;
    FUN_1068_344a();
    if ((bool)uVar7) break;
    puVar8 = local_46 + 3;
    iStack_44 = *(int *)((int)local_46 + 0xe);
    local_46 = *(undefined4 **)puVar8;
  }
  puVar1 = (undefined2 *)((int)*local_52 + 0xc);
  puStack_172 = (undefined1 *)0x1068;
  uStack_174 = 0x4711;
  puVar8 = (undefined4 *)(*(code *)*puVar1)();
  puStack_172 = (undefined1 *)0x1068;
  uStack_174 = 0x466b;
  puStack_178 = (undefined4 *)DAT_1070_0bbe;
  puVar1 = (undefined2 *)((int)*puVar8 + 0x20);
  DAT_1070_0bbe = &puStack_178;
  puVar2 = (undefined4 *)puVar8;
  puStack_176 = &stack0xfffe;
  (*(code *)*puVar1)(0x1068,puVar8,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10));
  DAT_1070_0bbe = (undefined4 **)puVar2;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1068_38a8((int)*(undefined4 *)(iVar3 + 4),(int)((ulong)*(undefined4 *)(iVar3 + 4) >> 0x10));
  *(undefined2 *)(iVar3 + 4) = (undefined4 *)puVar8;
  *(undefined2 *)(iVar3 + 6) = (int)((ulong)puVar8 >> 0x10);
  uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 4) >> 0x10);
  iVar4 = (int)*(undefined4 *)(iVar3 + 4);
  *(undefined2 *)(iVar4 + 4) = 0x4647;
  *(undefined2 *)(iVar4 + 6) = 0x1040;
  *(int *)(iVar4 + 8) = iVar3;
  *(undefined2 *)(iVar4 + 10) = uVar5;
  FUN_1040_4647(iVar3,uVar5,iVar3,uVar5);
  return;
}


