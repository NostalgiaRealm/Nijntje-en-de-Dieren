
/* ==== FUN_1058_7b18 @ 1058:7b18 ==== 
 * signature: undefined __stdcall16far FUN_1058_7b18(void)
 * body: 1058:7b18-1058:7b67
 */

void __stdcall16far FUN_1058_7b18(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  uint local_4;
  
  iVar1 = FUN_1058_5b09((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
  if (iVar1 - 1U < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = 0;
      uVar6 = param_3;
      uVar2 = FUN_1058_5ae4((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10),local_4);
      FUN_1050_246e(uVar2,uVar3,uVar4,uVar5,uVar6);
      if (local_4 == iVar1 - 1U) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


