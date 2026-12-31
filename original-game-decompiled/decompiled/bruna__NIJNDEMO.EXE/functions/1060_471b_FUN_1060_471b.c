
/* ==== FUN_1060_471b @ 1060:471b ==== 
 * signature: undefined __stdcall16near FUN_1060_471b(void)
 * body: 1060:471b-1060:4813
 */

void FUN_1060_471b(int param_1)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined1 local_108 [256];
  undefined4 local_8;
  uint local_4;
  
  local_8 = FUN_1018_392e(*(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 0xc),
                          *(undefined2 *)(param_1 + 0xe),*(undefined2 *)(param_1 + 0x10));
  cVar1 = FUN_1068_3b7e(0x2d1,0x1060,local_8);
  if (cVar1 != '\0') {
    cVar1 = FUN_1068_3b7e(0x5da,0x1060,local_8);
    if (cVar1 == '\0') {
      local_4 = (uint)*(byte *)((int)*(undefined4 *)(param_1 + 6) + 0x16);
      puVar2 = local_108;
      uVar3 = unaff_SS;
      FUN_1068_3359((int)*(undefined4 *)(param_1 + 6) + 0x16,
                    (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10));
      FUN_1068_33d8((int)*(undefined4 *)(param_1 + 10) + 0x18,
                    (int)((ulong)*(undefined4 *)(param_1 + 10) >> 0x10));
      FUN_1068_33d8(0x4719,0x1068);
      FUN_1068_3373(0xff,(int)*(undefined4 *)(param_1 + 6) + 0x16,
                    (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),puVar2,uVar3);
      FUN_1060_434e((int)*(undefined4 *)(param_1 + 6),
                    (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),local_8);
      *(undefined1 *)((int)*(undefined4 *)(param_1 + 6) + 0x16) = (undefined1)local_4;
    }
    else {
      FUN_1060_444a(param_1);
      puVar2 = local_108;
      uVar3 = unaff_SS;
      FUN_1060_4edf(local_8);
      FUN_1060_4220((int)*(undefined4 *)(param_1 + 6),
                    (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),puVar2,uVar3);
    }
  }
  return;
}


