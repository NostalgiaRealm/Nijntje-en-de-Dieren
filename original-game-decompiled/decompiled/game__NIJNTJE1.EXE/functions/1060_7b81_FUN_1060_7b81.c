
/* ==== FUN_1060_7b81 @ 1060:7b81 ==== 
 * signature: undefined __stdcall16far FUN_1060_7b81(void)
 * body: 1060:7b81-1060:7bd0
 */

void __stdcall16far FUN_1060_7b81(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 local_4;
  
  iVar1 = FUN_1060_5af2(DAT_1078_1796);
  if (iVar1 - 1U < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar2 = (undefined4 *)FUN_1060_5acd(DAT_1078_1796,local_4);
      FUN_1058_246e(puVar2);
      if (local_4 == iVar1 - 1U) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


