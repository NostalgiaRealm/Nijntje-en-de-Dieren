
/* ==== FUN_1060_4814 @ 1060:4814 ==== 
 * signature: undefined __stdcall16near FUN_1060_4814(void)
 * body: 1060:4814-1060:489b
 */

void FUN_1060_4814(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  undefined1 local_10a [248];
  undefined1 local_12 [8];
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  puVar4 = local_12;
  uVar3 = unaff_SS;
  FUN_1018_3c17(*(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 0xc),
                *(undefined2 *)(param_1 + 0xe),*(undefined2 *)(param_1 + 0x10));
  FUN_1068_3218(8,&local_a,unaff_SS,puVar4,uVar3);
  if (local_a != 0 || local_8 != 0) {
    uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10);
    iVar2 = (int)*(undefined4 *)(param_1 + 6);
    if ((local_4 == *(int *)(iVar2 + 0x14)) && (local_6 == *(int *)(iVar2 + 0x12))) {
      FUN_1060_444a(param_1);
      puVar4 = local_10a;
      uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 6) + 0x12);
      uVar3 = unaff_SS;
      FUN_1068_3ab3((int)uVar1,(int)((ulong)uVar1 >> 0x10),local_a,local_8);
      FUN_1060_4220((int)*(undefined4 *)(param_1 + 6),
                    (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),puVar4,uVar3);
    }
  }
  return;
}


