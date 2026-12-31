
/* ==== TWinControl_virtual_24 @ 1050:3116 ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_24(void)
 * body: 1050:3116-1050:317f
 */

void __stdcall16far TWinControl_virtual_24(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = FUN_1050_39b0((int)param_1,uVar4);
  if (iVar1 - 1U < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar6 = FUN_1050_3942((int)param_1,uVar4,local_4);
      uVar2 = (undefined2)((ulong)uVar6 >> 0x10);
      uVar5 = (undefined2)((ulong)param_2 >> 0x10);
      iVar3 = (int)param_2;
      if ((*(int *)((int)uVar6 + 6) == *(int *)(iVar3 + 0x14)) &&
         (*(int *)((int)uVar6 + 4) == *(int *)(iVar3 + 0x12))) {
        FUN_1060_40df(iVar3,uVar5,uVar6);
      }
      if (local_4 == iVar1 - 1U) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


