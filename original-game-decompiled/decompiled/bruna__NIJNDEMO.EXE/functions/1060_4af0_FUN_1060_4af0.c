
/* ==== FUN_1060_4af0 @ 1060:4af0 ==== 
 * signature: undefined __stdcall16far FUN_1060_4af0(void)
 * body: 1060:4af0-1060:4b40
 */

void __stdcall16far FUN_1060_4af0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  *(undefined2 *)(iVar1 + 4) = 0;
  *(undefined2 *)(iVar1 + 6) = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1060_0fa7((int)*(undefined4 *)(iVar2 + 0x10),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x10) >> 0x10),iVar1,uVar3);
  if (*(int *)((int)*(undefined4 *)(iVar2 + 0x10) + 8) == 0) {
    FUN_1068_38a8((int)*(undefined4 *)(iVar2 + 0x10),
                  (int)((ulong)*(undefined4 *)(iVar2 + 0x10) >> 0x10));
    *(undefined2 *)(iVar2 + 0x10) = 0;
    *(undefined2 *)(iVar2 + 0x12) = 0;
  }
  return;
}


