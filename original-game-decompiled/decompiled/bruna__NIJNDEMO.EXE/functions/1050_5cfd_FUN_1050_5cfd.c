
/* ==== FUN_1050_5cfd @ 1050:5cfd ==== 
 * signature: undefined __stdcall16far FUN_1050_5cfd(void)
 * body: 1050:5cfd-1050:5d4a
 */

void __stdcall16far FUN_1050_5cfd(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = FUN_1050_39b0((int)param_1,uVar2);
  if (iVar1 - 1U < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar4 = param_2;
      uVar5 = param_3;
      uVar3 = FUN_1050_3942((int)param_1,uVar2,local_4);
      FUN_1068_3993(0x1050,uVar3,uVar4,uVar5);
      if (local_4 == iVar1 - 1U) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


