
/* ==== FUN_1060_505c @ 1060:505c ==== 
 * signature: undefined __stdcall16far FUN_1060_505c(void)
 * body: 1060:505c-1060:50bc
 */

void __stdcall16far FUN_1060_505c(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint local_4;
  uint uVar3;
  
  iVar4 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == '\0') {
    *(byte *)(iVar4 + 0x18) = *(byte *)(iVar4 + 0x18) & 0xef;
  }
  else {
    *(byte *)(iVar4 + 0x18) = *(byte *)(iVar4 + 0x18) | 0x10;
  }
  iVar1 = FUN_1060_5032(iVar4,uVar5);
  if (iVar1 - 1U < 0x8000) {
    local_4 = 0;
    uVar3 = 0;
    while( true ) {
      uVar2 = CONCAT11((char)(uVar3 >> 8),param_2);
      uVar6 = FUN_1060_4ffb(iVar4,uVar5,local_4);
      FUN_1060_505c(uVar6,uVar2);
      if (local_4 == iVar1 - 1U) break;
      uVar3 = local_4;
      local_4 = local_4 + 1;
    }
  }
  return;
}


