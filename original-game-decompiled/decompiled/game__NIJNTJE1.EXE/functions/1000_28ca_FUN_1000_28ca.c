
/* ==== FUN_1000_28ca @ 1000:28ca ==== 
 * signature: undefined __stdcall16near FUN_1000_28ca(void)
 * body: 1000:28ca-1000:2a96
 */

void FUN_1000_28ca(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined2 in_stack_00000008;
  undefined2 in_stack_0000000a;
  undefined4 *in_stack_0000000c;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined1 *puStack_3c;
  undefined1 *puStack_3a;
  int local_10;
  int local_e;
  undefined2 local_c;
  undefined2 uStack_a;
  int local_8;
  undefined2 *local_6;
  
  _local_6 = CONCAT22(unaff_CS,0x28d5);
  FUN_1070_288e();
  uVar7 = (undefined2)((ulong)in_stack_0000000c >> 0x10);
  puVar12 = (undefined4 *)in_stack_0000000c;
  FUN_1030_15c1(DAT_1078_17bc);
  puVar8 = (undefined2 *)((int)*in_stack_0000000c + 0x1c);
  (*(code *)*puVar8)();
  func_0x107028f9();
  iVar2 = FUN_1070_2cd7();
  iVar2 = iVar2 + -1;
  FUN_1050_5b2d(in_stack_0000000c);
  puStack_3a = (undefined1 *)0x2943;
  FUN_1050_36ca((int *)CONCAT22(unaff_SS,&local_10),(int *)CONCAT22(unaff_SS,&local_8));
  puVar8 = (undefined2 *)FUN_1050_2495(local_8,local_8 >> 0xf);
  uVar6 = (undefined2)((ulong)puVar8 >> 0x10);
  local_6 = (undefined2 *)puVar8;
  DAT_1078_0c6c = (undefined1 **)&stack0xffcc;
  puStack_3a = (undefined1 *)0x1050;
  puStack_3c = (undefined1 *)0x296d;
  uVar9 = FUN_1050_2495(local_10,local_e);
  uStack_a = (undefined2)((ulong)uVar9 >> 0x10);
  local_c = (undefined2)uVar9;
  puStack_3c = (undefined1 *)DAT_1078_0c6c;
  DAT_1078_0c6c = &puStack_3c;
  puStack_3a = &stack0xfffe;
  uVar3 = FUN_1050_5b2d(in_stack_0000000c);
  iVar4 = FUN_1050_5b9c(in_stack_0000000c);
  FUN_1050_379b(CONCAT22(uStack_a,local_c),(undefined2 *)CONCAT22(uVar6,local_6),iVar4,uVar3);
  puVar1 = local_6;
  puVar10 = (undefined4 *)FUN_1030_156a(DAT_1078_17bc);
  uVar3 = FUN_1050_20b8(puVar10);
  puVar8 = (undefined2 *)((int)*in_stack_0000000c + 0x1c);
  iVar4 = (*(code *)*puVar8)(0x1050,puVar12,uVar7,in_stack_00000008,in_stack_0000000a,uVar3);
  iVar4 = iVar4 * iVar2;
  puVar8 = (undefined2 *)((int)*in_stack_0000000c + 0x18);
  puVar11 = puVar12;
  uVar3 = uVar7;
  iVar5 = (*(code *)*puVar8)(0x1050,puVar12,uVar7,iVar4);
  STRETCHDIBITS(0x1050,0x20,0xcc,0,local_6,uVar6,local_c,uStack_a,puVar1[4],puVar1[2],0,0,
                iVar5 * iVar2,puVar11,uVar3,iVar4);
  puVar10 = (undefined4 *)FUN_1030_156a(DAT_1078_17bc);
  uVar3 = (undefined2)((ulong)puVar10 >> 0x10);
  FUN_1050_11c7(*(undefined4 *)((int)(undefined4 *)puVar10 + 7));
  FUN_1050_1150(*(undefined4 *)((int)(undefined4 *)puVar10 + 7),(byte *)0x105028af);
  iVar4 = FUN_1050_1f0d(puVar10,(undefined1 *)0x105028b5);
  iVar5 = FUN_1030_15c1(DAT_1078_17bc);
  puVar8 = (undefined2 *)((int)*in_stack_0000000c + 0x18);
  iVar4 = (*(code *)*puVar8)(0x1030,puVar12,uVar7,(iVar5 - iVar4) / 2);
  FUN_1050_1e9e(puVar10,(undefined1 *)0x103028b5,iVar4 * iVar2,(int)puVar12);
  DAT_1078_0c6c = (undefined1 **)uVar7;
  FUN_1070_25e6();
  return;
}


