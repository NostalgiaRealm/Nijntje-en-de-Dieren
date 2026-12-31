
/* ==== FUN_1020_34d8 @ 1020:34d8 ==== 
 * signature: undefined __stdcall16far FUN_1020_34d8(void)
 * body: 1020:34d8-1020:351d
 */

void __stdcall16far FUN_1020_34d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x14) == 0 && *(int *)(iVar1 + 0x16) == 0) {
    uVar3 = FUN_1068_04fb(0x34d7,0x1068);
    *(undefined2 *)(iVar1 + 0x14) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0x16) = (int)((ulong)uVar3 >> 0x10);
  }
  FUN_1068_3373(0xff,(int)param_2,(int)((ulong)param_2 >> 0x10),(int)*(undefined4 *)(iVar1 + 0x14),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x14) >> 0x10));
  return;
}


