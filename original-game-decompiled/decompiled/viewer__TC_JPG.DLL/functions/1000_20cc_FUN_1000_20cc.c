
/* ==== FUN_1000_20cc @ 1000:20cc ==== 
 * signature: uint __stdcall16near FUN_1000_20cc(undefined2 param_1, uint param_2, char * param_3, int param_4)
 * body: 1000:20cc-1000:2197
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10002100) */
/* WARNING: Removing unreachable block (ram,0x100021b3) */

uint FUN_1000_20cc(undefined2 param_1,uint param_2,char *param_3,int param_4)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 unaff_SS;
  bool bVar10;
  uint in_stack_0000ffe0;
  undefined2 uVar5;
  
  if (DAT_1018_099a <= param_2) {
LAB_1000_20e6:
    uVar4 = FUN_1000_2453();
    return uVar4;
  }
  if ((*(byte *)(param_2 + 0x99c) & 0x20) != 0) {
    bVar10 = false;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if (bVar10) goto LAB_1000_20e6;
  }
  if ((*(byte *)(param_2 + 0x99c) & 0x80) == 0) {
LAB_1000_218f:
    uVar4 = FUN_1000_220e();
    return uVar4;
  }
  pcVar7 = (char *)param_3;
  bVar10 = true;
  iVar6 = param_4;
  pcVar9 = pcVar7;
  if (param_4 != 0) {
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
      bVar10 = *pcVar1 == '\n';
    } while (!bVar10);
    if (!bVar10) goto LAB_1000_218f;
    pcVar8 = pcVar7;
    uVar4 = FUN_1000_2b2c();
    if (uVar4 < 0xa9) {
      uVar5 = FUN_1000_1f20();
      if (pcVar9 != pcVar8) {
        bVar10 = false;
        pcVar2 = (code *)swi(0x21);
        uVar4 = (*pcVar2)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf,iVar6,param_2,
                          uVar5);
        if ((bVar10) || (uVar4 < in_stack_0000ffe0)) {
          uVar4 = FUN_1000_2453();
          return uVar4;
        }
      }
      return param_2;
    }
    pcVar8 = &stack0xffec;
    pcVar9 = &stack0xffee;
    do {
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
      cVar3 = *pcVar1;
      if (cVar3 == '\n') {
        cVar3 = '\r';
        if (pcVar9 == pcVar8) {
          uVar5 = FUN_1000_2198();
          cVar3 = (char)uVar5;
        }
        pcVar1 = pcVar9;
        pcVar9 = pcVar9 + 1;
        *pcVar1 = cVar3;
        cVar3 = '\n';
      }
      if (pcVar9 == pcVar8) {
        uVar5 = FUN_1000_2198();
        cVar3 = (char)uVar5;
      }
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
      *pcVar1 = cVar3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
    FUN_1000_2198();
  }
  uVar4 = FUN_1000_21fd();
  return uVar4;
}


