
/* ==== FUN_1040_268a @ 1040:268a ==== 
 * signature: uint __stdcall16near FUN_1040_268a(undefined2 param_1, uint param_2, char * param_3, int param_4)
 * body: 1040:268a-1040:2770
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x104026d8) */
/* WARNING: Removing unreachable block (ram,0x10402796) */

uint FUN_1040_268a(undefined2 param_1,uint param_2,char *param_3,int param_4)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined2 unaff_SS;
  bool bVar12;
  undefined1 uVar13;
  char *in_stack_0000ffde;
  undefined2 uVar7;
  
  uVar5 = DAT_1058_685a;
  uVar4 = DAT_1058_685a;
  if ((DAT_1058_6cb2 != 0) && (uVar4 = DAT_1058_685e, param_2 < 3)) {
    param_2 = DAT_1058_685a;
  }
  if (uVar4 <= param_2) {
LAB_1040_26be:
    uVar5 = FUN_1040_06b7();
    return uVar5;
  }
  uVar4 = param_2;
  if ((*(byte *)(param_2 + 0x6860) & 0x20) != 0) {
    bVar12 = false;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if (bVar12) goto LAB_1040_26be;
  }
  if ((*(byte *)(uVar4 + 0x6860) & 0x80) == 0) {
LAB_1040_2767:
    uVar5 = FUN_1040_27f1();
    return uVar5;
  }
  pcVar9 = (char *)param_3;
  bVar12 = true;
  iVar8 = param_4;
  pcVar11 = pcVar9;
  if (param_4 != 0) {
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      bVar12 = *pcVar1 == '\n';
    } while (!bVar12);
    if (!bVar12) goto LAB_1040_2767;
    pcVar10 = pcVar9;
    uVar6 = FUN_1040_2844();
    if (uVar6 < 0xa9) {
      uVar7 = FUN_1040_030c();
      if (pcVar11 != pcVar10) {
        uVar13 = param_2 < uVar5;
        if ((bool)uVar13) {
          uVar13 = 0;
          pcVar2 = (code *)swi(0x21);
          pcVar9 = (char *)(*pcVar2)((char *)s_Sound_Files____wav__1058_1053 + 5,iVar8,uVar4,uVar7);
        }
        else {
          in_stack_0000ffde = (char *)s_bgsound_1058_2783 + 6;
          pcVar9 = (char *)FUN_1040_95c5();
        }
        if (((bool)uVar13) || (pcVar9 < in_stack_0000ffde)) {
          uVar5 = FUN_1040_06b7();
          return uVar5;
        }
      }
      return uVar4;
    }
    pcVar10 = &stack0xffea;
    pcVar11 = &stack0xffec;
    do {
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
      cVar3 = *pcVar1;
      if (cVar3 == '\n') {
        cVar3 = '\r';
        if (pcVar11 == pcVar10) {
          uVar7 = FUN_1040_2771();
          cVar3 = (char)uVar7;
        }
        pcVar1 = pcVar11;
        pcVar11 = pcVar11 + 1;
        *pcVar1 = cVar3;
        cVar3 = '\n';
      }
      if (pcVar11 == pcVar10) {
        uVar7 = FUN_1040_2771();
        cVar3 = (char)uVar7;
      }
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = cVar3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
    FUN_1040_2771();
  }
  uVar5 = FUN_1040_27e0();
  return uVar5;
}


