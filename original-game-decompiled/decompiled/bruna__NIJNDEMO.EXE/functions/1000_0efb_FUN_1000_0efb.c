
/* ==== FUN_1000_0efb @ 1000:0efb ==== 
 * signature: undefined FUN_1000_0efb(void)
 * body: 1000:0efb-1000:104e
 */

void FUN_1000_0efb(void)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined4 uVar10;
  undefined2 in_stack_00000008;
  undefined2 in_stack_0000000a;
  undefined4 *in_stack_0000000c;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined1 *puStack_3c;
  undefined1 *puStack_3a;
  undefined2 uStack_38;
  undefined2 *puStack_36;
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;
  int local_6;
  
  _local_6 = CONCAT22(unaff_CS,0xf06);
  FUN_1068_27e3();
  uVar9 = (undefined2)((ulong)in_stack_0000000c >> 0x10);
  puVar11 = (undefined4 *)in_stack_0000000c;
  FUN_1020_3263();
  puVar1 = (undefined2 *)((int)*in_stack_0000000c + 0x1c);
  (*(code *)*puVar1)();
  func_0x1068284e();
  iVar3 = FUN_1068_2c2c();
  FUN_1040_5b2d();
  puStack_36 = &local_10;
  uStack_38 = 0x1040;
  puStack_3a = (undefined1 *)0xf74;
  FUN_1040_36ca();
  uVar10 = FUN_1040_2495();
  uVar8 = (undefined2)((ulong)uVar10 >> 0x10);
  local_6 = (int)uVar10;
  DAT_1070_0bbe = (undefined1 **)&stack0xffcc;
  puStack_36 = (undefined2 *)local_e;
  uStack_38 = local_10;
  puStack_3a = (undefined1 *)0x1040;
  puStack_3c = (undefined1 *)0xf9e;
  local_c = FUN_1040_2495();
  puStack_36 = (undefined2 *)0x1040;
  uStack_38 = 0xeef;
  puStack_3c = (undefined1 *)DAT_1070_0bbe;
  DAT_1070_0bbe = &puStack_3c;
  puStack_3a = &stack0xfffe;
  uVar4 = FUN_1040_5b2d(puVar11,uVar9);
  uVar5 = FUN_1040_5b9c(puVar11,uVar9);
  FUN_1040_379b(local_c,local_6,uVar8,uVar5,uVar4);
  iVar2 = local_6;
  uVar10 = FUN_1020_320c((int)DAT_1070_15aa,(int)((ulong)DAT_1070_15aa >> 0x10));
  uVar4 = FUN_1040_20b8(uVar10);
  puVar1 = (undefined2 *)((int)*in_stack_0000000c + 0x1c);
  puVar12 = puVar11;
  iVar6 = (*(code *)*puVar1)(0x1040,puVar11,uVar9,in_stack_00000008,in_stack_0000000a,uVar4);
  iVar6 = iVar6 * (iVar3 + -1);
  puVar1 = (undefined2 *)((int)*in_stack_0000000c + 0x18);
  iVar7 = (*(code *)*puVar1)(0x1040,puVar11,uVar9,iVar6);
  STRETCHDIBITS(0x1040,0x20,0xcc,0,local_6,uVar8,local_c,*(undefined2 *)(iVar2 + 8),
                *(undefined2 *)(iVar2 + 4),0,0,iVar7 * (iVar3 + -1),puVar11,uVar9,iVar6);
  DAT_1070_0bbe = (undefined1 **)puVar12;
  FUN_1068_253b(local_10,local_c);
  return;
}


