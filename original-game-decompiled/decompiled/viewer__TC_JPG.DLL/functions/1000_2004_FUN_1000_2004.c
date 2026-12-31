
/* ==== FUN_1000_2004 @ 1000:2004 ==== 
 * signature: undefined __stdcall16near FUN_1000_2004(undefined2 param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * body: 1000:2004-1000:20cb
 */

/* WARNING: Removing unreachable block (ram,0x10002077) */
/* WARNING: Removing unreachable block (ram,0x10002043) */
/* WARNING: Removing unreachable block (ram,0x100020b9) */
/* WARNING: Removing unreachable block (ram,0x1000209a) */

void FUN_1000_2004(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (DAT_1018_099a <= param_2) goto LAB_1000_20c9;
  if ((DAT_1018_0ab0 != 0) && ((param_4 & 0x8000) != 0)) {
    if (param_5 == 0) goto LAB_1000_20c9;
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar2) goto LAB_1000_20c9;
    if ((param_5 & 2) == 0) {
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0)
      goto LAB_1000_20c9;
    }
    else {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)(uVar3);
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0) {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        goto LAB_1000_20c9;
      }
    }
  }
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *(byte *)(param_2 + 0x99c) = *(byte *)(param_2 + 0x99c) & 0xfd;
  }
LAB_1000_20c9:
  FUN_1000_2453();
  return;
}


