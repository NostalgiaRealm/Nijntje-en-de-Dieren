
/* ==== TReader_virtual_04 @ 1060:2b8b ==== 
 * signature: undefined TReader_virtual_04(void)
 * body: 1060:2b8b-1060:2c52
 */

void TReader_virtual_04(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  code *in_stack_00000012;
  undefined2 in_stack_00000016;
  undefined2 in_stack_00000018;
  undefined4 in_stack_0000001a;
  int iStack_12;
  undefined1 *puStack_10;
  int iStack_e;
  undefined2 uStack_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  uStack_c = (undefined2)((ulong)in_stack_0000001a >> 0x10);
  iStack_e = (int)in_stack_0000001a;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  iStack_12 = iVar3 + 0x40;
  puStack_10 = (undefined1 *)uVar4;
  iVar1 = FUN_1068_05d2();
  if (iVar1 != 0) {
    FUN_1060_2c66();
    return;
  }
  puStack_10 = (undefined1 *)0x1068;
  iStack_12 = 0x2bb3;
  iStack_e = iVar3;
  uStack_c = uVar4;
  uVar2 = FUN_1060_3d6e();
  if ((char)uVar2 != '\n') {
    *(int *)(iVar3 + 0xe) = *(int *)(iVar3 + 0xe) + -1;
    puStack_10 = (undefined1 *)0x1060;
    iStack_12 = 0x2bc5;
    iStack_e = iVar3;
    uStack_c = uVar4;
    FUN_1060_3e98();
    *(undefined1 *)(iVar3 + 0x3e) = 1;
    uStack_c = 0x2bd0;
    uVar2 = FUN_1060_2a98();
  }
  uStack_c = CONCAT11((char)((uint)uVar2 >> 8),1);
  iStack_e = 0x1060;
  puStack_10 = (undefined1 *)0x524;
  iStack_12 = 0x1060;
  local_6 = FUN_1068_3879();
  uStack_c = 0x1068;
  iStack_e = 0x2b85;
  iStack_12 = (int)DAT_1070_0bbe;
  DAT_1070_0bbe = &iStack_12;
  puStack_10 = &stack0xfffe;
  FUN_1060_2e76(iVar3,uVar4,4,0,&local_a,unaff_SS);
  FUN_1060_286a(local_6,local_a,local_8);
  FUN_1060_2e76(iVar3,uVar4,local_a,local_8,(int)*(undefined4 *)((int)local_6 + 4),
                (int)((ulong)*(undefined4 *)((int)local_6 + 4) >> 0x10));
  *(undefined1 *)(iVar3 + 0x3e) = 1;
  uVar4 = in_stack_00000016;
  (*in_stack_00000012)(0x1060,in_stack_00000016,in_stack_00000018,local_6);
  DAT_1070_0bbe = (int *)uVar4;
  FUN_1068_38a8(local_6);
  return;
}


