
/* ==== FUN_1000_01d6 @ 1000:01d6 ==== 
 * signature: undefined __stdcall16near FUN_1000_01d6(undefined2 param_1, uint param_2, undefined4 param_3, int param_4)
 * body: 1000:01d6-1000:0320
 */

/* WARNING: Removing unreachable block (ram,0x1000028d) */
/* WARNING: Removing unreachable block (ram,0x1000031f) */
/* WARNING: Removing unreachable block (ram,0x10000212) */
/* WARNING: Removing unreachable block (ram,0x100002d2) */
/* WARNING: Removing unreachable block (ram,0x100002f9) */
/* WARNING: Removing unreachable block (ram,0x10000313) */
/* WARNING: Removing unreachable block (ram,0x100002ad) */

void FUN_1000_01d6(undefined2 param_1,uint param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  undefined2 uVar4;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar7;
  int iVar5;
  undefined1 extraout_AH_01;
  int iVar8;
  uint extraout_DX;
  char *pcVar9;
  char *pcVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined2 in_stack_0000fff6;
  char cVar6;
  
  if (((DAT_1008_00d2 <= param_2) || (param_4 == 0)) || ((*(byte *)(param_2 + 0xd4) & 2) != 0)) {
LAB_1000_0269:
    FUN_1000_09f7();
    return;
  }
  bVar11 = false;
  pcVar3 = (code *)swi(0x21);
  uVar12 = (*pcVar3)();
  pcVar10 = (char *)((ulong)uVar12 >> 0x10);
  if ((bVar11) || ((*(byte *)(param_2 + 0xd4) & 0x80) == 0)) goto LAB_1000_0269;
  *(byte *)(param_2 + 0xd4) = *(byte *)(param_2 + 0xd4) & 0xfb;
  if ((int)uVar12 == 0) goto LAB_1000_0269;
  uVar4 = 0xd00;
  if (*pcVar10 == '\n') {
    *(byte *)(param_2 + 0xd4) = *(byte *)(param_2 + 0xd4) | 4;
  }
LAB_1000_024b:
  pcVar9 = (char *)((ulong)uVar12 >> 0x10);
  iVar8 = (int)uVar12;
  pcVar1 = pcVar9 + 1;
  cVar2 = *pcVar9;
  cVar6 = (char)((uint)uVar4 >> 8);
  uVar4 = CONCAT11(cVar6,cVar2);
  if (cVar2 == cVar6) {
    if (iVar8 != 1) {
      if (*pcVar1 != '\n') goto LAB_1000_025c;
      goto LAB_1000_025f;
    }
    if ((*(byte *)(param_2 + 0xd4) & 0x40) == 0) {
      bVar11 = false;
      pcVar3 = (code *)swi(0x21);
      iVar5 = (*pcVar3)();
      if (!bVar11) {
        uVar7 = 0;
        if (iVar5 != 0) {
          pcVar3 = (code *)swi(0x21);
          (*pcVar3)();
          iVar8 = 1;
          uVar7 = extraout_AH_01;
        }
        uVar4 = CONCAT11(uVar7,0xd);
        goto LAB_1000_025c;
      }
      goto LAB_1000_0269;
    }
    pcVar3 = (code *)swi(0x21);
    (*pcVar3)();
    uVar7 = extraout_AH;
    if ((extraout_DX & 0x20) == 0) {
      bVar11 = false;
      pcVar3 = (code *)swi(0x21);
      (*pcVar3)();
      uVar7 = extraout_AH_00;
      if (bVar11) goto LAB_1000_0269;
    }
    uVar4 = CONCAT11(uVar7,10);
  }
  else if (cVar2 == '\x1a') {
    *(byte *)(param_2 + 0xd4) = *(byte *)(param_2 + 0xd4) | 2;
    goto LAB_1000_0269;
  }
LAB_1000_025c:
  *pcVar10 = (char)uVar4;
  pcVar10 = pcVar10 + 1;
LAB_1000_025f:
  uVar12 = CONCAT22(pcVar1,iVar8 + -1);
  if (iVar8 + -1 == 0) goto LAB_1000_0269;
  goto LAB_1000_024b;
}


