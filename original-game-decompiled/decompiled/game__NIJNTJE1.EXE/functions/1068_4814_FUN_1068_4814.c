
/* ==== FUN_1068_4814 @ 1068:4814 ==== 
 * signature: undefined __stdcall16near FUN_1068_4814(int param_1)
 * body: 1068:4814-1068:489b
 */

void FUN_1068_4814(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 *puVar3;
  byte *pbVar4;
  byte local_10a [248];
  undefined2 local_12 [4];
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  puVar3 = (undefined2 *)CONCAT22(unaff_SS,local_12);
  FUN_1030_1eae(CONCAT22(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 10)),
                (undefined4 *)
                CONCAT22(*(undefined2 *)(param_1 + 0x10),
                         (undefined4 *)*(undefined2 *)(param_1 + 0xe)),puVar3);
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_a),(undefined1 *)puVar3);
  if (local_a != 0 || local_8 != 0) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10);
    iVar1 = (int)*(undefined4 *)(param_1 + 6);
    if ((local_4 == *(int *)(iVar1 + 0x14)) && (local_6 == *(int *)(iVar1 + 0x12))) {
      FUN_1068_444a(param_1);
      pbVar4 = (byte *)CONCAT22(unaff_SS,local_10a);
      FUN_1070_3b5e(*(undefined4 *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 6) + 0x12),local_a
                    ,local_8,pbVar4);
      FUN_1068_4220(*(undefined4 *)(param_1 + 6),pbVar4);
    }
  }
  return;
}


