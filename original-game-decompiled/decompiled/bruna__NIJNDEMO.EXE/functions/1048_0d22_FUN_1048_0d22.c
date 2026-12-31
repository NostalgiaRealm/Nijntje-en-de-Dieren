
/* ==== FUN_1048_0d22 @ 1048:0d22 ==== 
 * signature: undefined __stdcall16near FUN_1048_0d22(void)
 * body: 1048:0d22-1048:0d74
 */

void FUN_1048_0d22(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  *(undefined2 *)(iVar2 + 0x21) = 0;
  iVar1 = FUN_1048_1365(iVar2,uVar3);
  if (iVar1 - 1U < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar4 = FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 0x2b),
                            (int)((ulong)*(undefined4 *)(iVar2 + 0x2b) >> 0x10),local_4);
      FUN_1048_0d22(param_1,uVar4);
      if (local_4 == iVar1 - 1U) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


