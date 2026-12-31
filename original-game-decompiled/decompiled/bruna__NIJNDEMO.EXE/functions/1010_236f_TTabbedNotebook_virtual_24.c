
/* ==== TTabbedNotebook_virtual_24 @ 1010:236f ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_virtual_24(void)
 * body: 1010:236f-1010:23bb
 */

void __stdcall16far TTabbedNotebook_virtual_24(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar3 = *(undefined4 *)((int)param_1 + 0xde);
  uVar1 = *(int *)((int)uVar3 + 8) - 1;
  if (uVar1 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar3 = *(undefined4 *)((int)param_1 + 0xde);
      uVar3 = FUN_1060_0dd0((int)uVar3,(int)((ulong)uVar3 >> 0x10),local_4);
      FUN_1060_40df((int)param_2,(int)((ulong)param_2 >> 0x10),uVar3);
      if (local_4 == uVar1) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


