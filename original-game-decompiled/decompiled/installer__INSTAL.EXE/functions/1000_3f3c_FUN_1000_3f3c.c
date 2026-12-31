
/* ==== FUN_1000_3f3c @ 1000:3f3c ==== 
 * signature: undefined __stdcall16near FUN_1000_3f3c(uint param_1, undefined2 param_2, int param_3)
 * body: 1000:3f3c-1000:409e
 */

/* WARNING: Removing unreachable block (ram,0x10004004) */
/* WARNING: Removing unreachable block (ram,0x1000409d) */
/* WARNING: Removing unreachable block (ram,0x10003f8f) */
/* WARNING: Removing unreachable block (ram,0x10004050) */
/* WARNING: Removing unreachable block (ram,0x10004077) */
/* WARNING: Removing unreachable block (ram,0x1000402b) */
/* WARNING: Removing unreachable block (ram,0x10004091) */

void FUN_1000_3f3c(uint param_1,undefined2 param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined1 extraout_AH;
  int iVar6;
  undefined1 uVar8;
  undefined1 extraout_AH_00;
  int iVar9;
  uint extraout_DX;
  char *pcVar10;
  undefined2 unaff_DI;
  char *pcVar11;
  undefined2 uVar12;
  undefined1 uVar13;
  bool bVar14;
  undefined4 uVar15;
  char cVar7;
  
  uVar12 = 0x1008;
  uVar4 = DAT_1008_09cc;
  if ((DAT_1008_0a30 != 0) && (uVar4 = DAT_1008_09d0, param_1 < 3)) {
    param_1 = DAT_1008_09cc;
  }
  if (((param_1 < uVar4) && (param_3 != 0)) && ((*(byte *)(param_1 + 0x9d2) & 2) == 0)) {
    uVar13 = param_1 < DAT_1008_09cc;
    if ((bool)uVar13) {
      uVar13 = 0;
      pcVar3 = (code *)swi(0x21);
      uVar15 = (*pcVar3)();
    }
    else {
      uVar15 = FUN_1000_4729();
    }
    pcVar11 = (char *)((ulong)uVar15 >> 0x10);
    if (((!(bool)uVar13) && ((*(byte *)(param_1 + 0x9d2) & 0x80) != 0)) &&
       (*(byte *)(param_1 + 0x9d2) = *(byte *)(param_1 + 0x9d2) & 0xfb, (int)uVar15 != 0)) {
      uVar5 = 0xd00;
      if (*pcVar11 == '\n') {
        *(byte *)(param_1 + 0x9d2) = *(byte *)(param_1 + 0x9d2) | 4;
      }
      do {
        pcVar10 = (char *)((ulong)uVar15 >> 0x10);
        iVar9 = (int)uVar15;
        pcVar1 = pcVar10 + 1;
        cVar2 = *pcVar10;
        cVar7 = (char)((uint)uVar5 >> 8);
        uVar5 = CONCAT11(cVar7,cVar2);
        if (cVar2 == cVar7) {
          if (iVar9 == 1) {
            if ((*(byte *)(param_1 + 0x9d2) & 0x40) == 0) {
              bVar14 = false;
              pcVar3 = (code *)swi(0x21);
              uVar12 = unaff_DI;
              iVar6 = (*pcVar3)();
              uVar13 = true;
              if (!bVar14) {
                uVar13 = 0;
                unaff_DI = uVar12;
                if (iVar6 != 0) {
                  pcVar3 = (code *)swi(0x21);
                  (*pcVar3)();
                  iVar9 = 1;
                  uVar13 = extraout_AH_00;
                }
                uVar5 = CONCAT11(uVar13,0xd);
                goto LAB_1000_3fd1;
              }
LAB_1000_4035:
              uVar8 = (undefined1)((uint)iVar6 >> 8);
              unaff_DI = uVar12;
              if ((bool)uVar13) break;
            }
            else {
              uVar13 = param_1 < *(uint *)&DAT_1008_09cc;
              if (!(bool)uVar13) {
LAB_1000_4013:
                uVar12 = unaff_DI;
                if ((bool)uVar13) {
                  uVar13 = 0;
                  pcVar3 = (code *)swi(0x21);
                  iVar6 = (*pcVar3)();
                }
                else {
                  iVar6 = FUN_1000_4729();
                }
                goto LAB_1000_4035;
              }
              pcVar3 = (code *)swi(0x21);
              (*pcVar3)();
              uVar13 = false;
              uVar8 = extraout_AH;
              if ((extraout_DX & 0x20) == 0) goto LAB_1000_4013;
            }
            uVar5 = CONCAT11(uVar8,10);
            goto LAB_1000_3fd1;
          }
          if (*pcVar1 != '\n') goto LAB_1000_3fd1;
        }
        else {
          if (cVar2 == '\x1a') {
            *(byte *)(param_1 + 0x9d2) = *(byte *)(param_1 + 0x9d2) | 2;
            break;
          }
LAB_1000_3fd1:
          *pcVar11 = (char)uVar5;
          pcVar11 = pcVar11 + 1;
        }
        uVar15 = CONCAT22(pcVar1,iVar9 + -1);
      } while (iVar9 + -1 != 0);
    }
  }
  FUN_1000_373f();
  return;
}


