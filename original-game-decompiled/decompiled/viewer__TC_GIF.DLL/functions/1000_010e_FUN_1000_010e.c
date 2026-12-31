
/* ==== FUN_1000_010e @ 1000:010e ==== 
 * signature: undefined __stdcall16near FUN_1000_010e(undefined2 param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * body: 1000:010e-1000:01d5
 */

/* WARNING: Removing unreachable block (ram,0x10000181) */
/* WARNING: Removing unreachable block (ram,0x1000014d) */
/* WARNING: Removing unreachable block (ram,0x100001c3) */
/* WARNING: Removing unreachable block (ram,0x100001a4) */

void FUN_1000_010e(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (DAT_1008_00d2 <= param_2) goto LAB_1000_01d3;
  if ((DAT_1008_0114 != 0) && ((param_4 & 0x8000) != 0)) {
    if (param_5 == 0) goto LAB_1000_01d3;
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar2) goto LAB_1000_01d3;
    if ((param_5 & 2) == 0) {
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0)
      goto LAB_1000_01d3;
    }
    else {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)(uVar3);
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0) {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        goto LAB_1000_01d3;
      }
    }
  }
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *(byte *)(param_2 + 0xd4) = *(byte *)(param_2 + 0xd4) & 0xfd;
  }
LAB_1000_01d3:
  FUN_1000_09f7();
  return;
}


