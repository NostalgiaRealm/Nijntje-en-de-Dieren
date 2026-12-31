
/* ==== FUN_1000_40a0 @ 1000:40a0 ==== 
 * signature: uint __stdcall16near FUN_1000_40a0(uint param_1, char * param_2, int param_3)
 * body: 1000:40a0-1000:416f
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x100040e7) */
/* WARNING: Removing unreachable block (ram,0x10004192) */

uint FUN_1000_40a0(uint param_1,char *param_2,int param_3)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar8;
  char *extraout_DX;
  char *pcVar9;
  char *pcVar10;
  undefined2 unaff_SS;
  bool bVar11;
  undefined1 uVar12;
  uint in_stack_0000ffe8;
  undefined2 uVar7;
  
  uVar5 = DAT_1008_09cc;
  uVar4 = DAT_1008_09cc;
  if ((DAT_1008_0a30 != 0) && (uVar4 = DAT_1008_09d0, param_1 < 3)) {
    param_1 = DAT_1008_09cc;
  }
  if (uVar4 <= param_1) {
LAB_1000_40cd:
    uVar5 = FUN_1000_373f();
    return uVar5;
  }
  uVar4 = param_1;
  if ((*(byte *)(param_1 + 0x9d2) & 0x20) != 0) {
    bVar11 = false;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if (bVar11) goto LAB_1000_40cd;
  }
  if ((*(byte *)(uVar4 + 0x9d2) & 0x80) == 0) {
LAB_1000_4168:
    uVar5 = FUN_1000_41e2();
    return uVar5;
  }
  bVar11 = true;
  iVar8 = param_3;
  pcVar10 = param_2;
  if (param_3 != 0) {
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 1;
      bVar11 = *pcVar1 == '\n';
    } while (!bVar11);
    if (!bVar11) goto LAB_1000_4168;
    uVar6 = FUN_1000_4230();
    if (uVar6 < 0xa9) {
      FUN_1000_340a();
      if (pcVar10 != extraout_DX) {
        uVar12 = param_1 < uVar5;
        if ((bool)uVar12) {
          uVar12 = 0;
          pcVar2 = (code *)swi(0x21);
          uVar5 = (*pcVar2)(iVar8);
        }
        else {
          in_stack_0000ffe8 = 0x4185;
          uVar5 = FUN_1000_4729();
        }
        if (((bool)uVar12) || (uVar5 < in_stack_0000ffe8)) {
          uVar5 = FUN_1000_373f();
          return uVar5;
        }
      }
      return uVar4;
    }
    pcVar9 = &stack0xffee;
    pcVar10 = &stack0xffee;
    do {
      pcVar1 = param_2;
      param_2 = param_2 + 1;
      cVar3 = *pcVar1;
      if (cVar3 == '\n') {
        cVar3 = '\r';
        if (pcVar10 == pcVar9) {
          uVar7 = FUN_1000_4170();
          cVar3 = (char)uVar7;
        }
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 1;
        *pcVar1 = cVar3;
        cVar3 = '\n';
      }
      if (pcVar10 == pcVar9) {
        uVar7 = FUN_1000_4170();
        cVar3 = (char)uVar7;
      }
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 1;
      *pcVar1 = cVar3;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    FUN_1000_4170();
  }
  uVar5 = FUN_1000_41d4();
  return uVar5;
}


