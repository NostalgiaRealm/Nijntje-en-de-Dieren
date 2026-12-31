
/* ==== FUN_1040_5191 @ 1040:5191 ==== 
 * signature: undefined __stdcall16near FUN_1040_5191(void)
 * body: 1040:5191-1040:51f0
 */

void FUN_1040_5191(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int local_4;
  
  local_4 = *(int *)((int)DAT_1070_14c6 + 8) + -1;
  if (-1 < local_4) {
    while( true ) {
      uVar4 = FUN_1060_0dd0((int)DAT_1070_14c6,(int)((ulong)DAT_1070_14c6 >> 0x10),local_4);
      uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
      iVar2 = (int)uVar4;
      if ((*(int *)(iVar2 + 0x2b) != 0 || *(int *)(iVar2 + 0x2d) != 0) &&
         (uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x2b) + 0xe),
         *(int *)((int)uVar1 + 10) == param_1)) {
        FUN_1040_5260(uVar4);
      }
      if (local_4 == 0) break;
      local_4 = local_4 + -1;
    }
  }
  return;
}


