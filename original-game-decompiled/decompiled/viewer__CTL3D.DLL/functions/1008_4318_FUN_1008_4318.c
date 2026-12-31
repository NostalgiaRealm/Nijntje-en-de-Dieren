
/* ==== FUN_1008_4318 @ 1008:4318 ==== 
 * signature: uint __cdecl16near FUN_1008_4318(void)
 * body: 1008:4318-1008:43e6
 */

uint __cdecl16near FUN_1008_4318(void)

{
  char *pcVar1;
  int *piVar2;
  int in_AX;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int in_CX;
  char extraout_DL;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *unaff_SI;
  undefined2 *puVar9;
  int *unaff_DI;
  undefined2 unaff_CS;
  bool bVar10;
  undefined2 uVar11;
  
  FUN_1008_4226();
  FUN_1008_42d1();
  piVar3 = FUN_1008_42a6(in_AX);
  iVar8 = 0;
  if (piVar3 != (int *)0x0) {
    iVar4 = 9;
    if ((char)*piVar3 == 'M') {
      iVar4 = 0xf;
    }
    piVar3 = (int *)((int)piVar3 + iVar4);
    in_CX = 0x22;
    unaff_DI = piVar3;
    do {
      if (in_CX == 0) break;
      in_CX = in_CX + -1;
      piVar2 = unaff_DI;
      unaff_DI = (int *)((int)unaff_DI + 1);
    } while ((char)*piVar2 != '\r');
    *(char *)((int)unaff_DI + -1) = '\0';
  }
  uVar11 = 0;
  FATALAPPEXIT(unaff_CS,piVar3,0x1018);
  uVar5 = FATALEXIT(0x1030,0xff,uVar11);
  pcVar1 = (char *)((int)unaff_DI + iVar8 + 0x57);
  *pcVar1 = *pcVar1 + extraout_DL;
  if ((*(byte *)(iVar8 + 2) & 1) != 0) {
    FUN_1008_444d();
    uVar5 = *unaff_SI;
    if ((uVar5 & 1) != 0) {
      in_CX = (in_CX - uVar5) + -1;
    }
    uVar7 = *(uint *)(iVar8 + 4);
    if (uVar7 != 0) {
      if (!CARRY2(in_CX + 2U,uVar7)) {
        uVar11 = FUN_1008_446e();
        uVar5 = *(uint *)&DAT_1018_0072;
        if (uVar5 == 0x1000) goto LAB_1008_43a8;
        uVar7 = 0x8000;
        while (uVar5 <= uVar7) {
          uVar7 = uVar7 >> 1;
          if (uVar7 == 0) goto LAB_1008_43c1;
        }
        if (uVar7 < 8) goto LAB_1008_43c1;
        uVar5 = uVar7 << 1;
        goto LAB_1008_43a8;
      }
      uVar5 = 0;
      uVar6 = 0xfff0;
      if (in_CX + 2U + uVar7 == 0) {
        while( true ) {
          bVar10 = false;
          uVar5 = FUN_1008_43e7();
          if (!bVar10) break;
          if (uVar6 == 0xfff0) {
            return uVar5;
          }
LAB_1008_43c1:
          uVar5 = 0x10;
LAB_1008_43a8:
          uVar6 = ~(uVar5 - 1);
        }
        iVar4 = uVar5 - *(int *)(iVar8 + 4);
        *(uint *)(iVar8 + 4) = uVar5;
        *(undefined2 *)(iVar8 + 10) = unaff_SI;
        piVar3 = (int *)*(int *)(iVar8 + 0xc);
        *piVar3 = iVar4 + -1;
        puVar9 = (undefined2 *)((int)piVar3 + iVar4);
        *puVar9 = 0xfffe;
        *(undefined2 *)(iVar8 + 0xc) = puVar9;
      }
    }
  }
  return uVar5;
}


