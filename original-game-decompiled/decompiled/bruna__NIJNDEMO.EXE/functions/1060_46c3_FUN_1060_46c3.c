
/* ==== FUN_1060_46c3 @ 1060:46c3 ==== 
 * signature: undefined __stdcall16near FUN_1060_46c3(void)
 * body: 1060:46c3-1060:4718
 */

void FUN_1060_46c3(int param_1)

{
  undefined2 unaff_SS;
  undefined1 *puVar1;
  undefined2 uVar2;
  undefined1 local_202 [256];
  char local_102 [256];
  
  puVar1 = local_202;
  uVar2 = unaff_SS;
  FUN_1018_3a3e(*(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 0xc),
                *(undefined2 *)(param_1 + 0xe),*(undefined2 *)(param_1 + 0x10));
  FUN_1068_3373(0xff,local_102,unaff_SS,puVar1,uVar2);
  if (local_102[0] != '\0') {
    FUN_1060_444a(param_1);
    FUN_1060_4952((int)*(undefined4 *)(param_1 + 6),
                  (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),local_102,unaff_SS);
  }
  return;
}


