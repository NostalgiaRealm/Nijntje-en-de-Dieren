
/* ==== FUN_1040_2156 @ 1040:2156 ==== 
 * signature: undefined __stdcall16near FUN_1040_2156(undefined2 param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * body: 1040:2156-1040:2229
 */

/* WARNING: Removing unreachable block (ram,0x104021d5) */
/* WARNING: Removing unreachable block (ram,0x104021a1) */
/* WARNING: Removing unreachable block (ram,0x10402217) */
/* WARNING: Removing unreachable block (ram,0x104021f8) */

void FUN_1040_2156(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (((DAT_1058_685a <= param_2) && (DAT_1058_6cb2 != 0)) && (param_2 < 3)) goto LAB_1040_2227;
  if ((DAT_1058_693c != 0) && ((param_4 & 0x8000) != 0)) {
    if (param_5 == 0) goto LAB_1040_2227;
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar2) goto LAB_1040_2227;
    if ((param_5 & 2) == 0) {
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0)
      goto LAB_1040_2227;
    }
    else {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)(uVar3);
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0) {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        goto LAB_1040_2227;
      }
    }
  }
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *(byte *)(param_2 + 0x6860) = *(byte *)(param_2 + 0x6860) & 0xfd;
  }
LAB_1040_2227:
  FUN_1040_06b7();
  return;
}


