
/* ==== FUN_1020_351e @ 1020:351e ==== 
 * signature: undefined __stdcall16far FUN_1020_351e(void)
 * body: 1020:351e-1020:3560
 */

void __stdcall16far FUN_1020_351e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  FUN_1068_27e3();
  uVar3 = FUN_1068_04fb((int)param_2,(int)((ulong)param_2 >> 0x10));
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_0548(*(undefined2 *)(iVar1 + 0x14),*(undefined2 *)(iVar1 + 0x16));
  *(undefined2 *)(iVar1 + 0x14) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x16) = (int)((ulong)uVar3 >> 0x10);
  return;
}


