
/* ==== TReader_virtual_00 @ 1060:2b50 ==== 
 * signature: undefined __stdcall16far TReader_virtual_00(void)
 * body: 1060:2b50-1060:2b84
 */

void __stdcall16far TReader_virtual_00(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  code *in_stack_00000012;
  undefined2 in_stack_00000016;
  undefined2 in_stack_00000018;
  undefined4 in_stack_0000001a;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar1 = FUN_1068_05d2(iVar2 + 0x40,uVar3,(int)in_stack_0000001a,
                        (int)((ulong)in_stack_0000001a >> 0x10));
  if (iVar1 == 0) {
    (*in_stack_00000012)(0x1068,in_stack_00000016,in_stack_00000018,iVar2,uVar3);
    *(undefined1 *)(iVar2 + 0x40) = 0;
  }
  return;
}


