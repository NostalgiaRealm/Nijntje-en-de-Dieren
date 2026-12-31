
/* ==== FUN_1000_128a @ 1000:128a ==== 
 * signature: undefined __stdcall16near FUN_1000_128a(void)
 * body: 1000:128a-1000:12cb
 */

void FUN_1000_128a(void)

{
  int *piVar1;
  int in_AX;
  int *piVar2;
  int iVar3;
  int in_CX;
  uint uVar4;
  uint uVar5;
  int *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  undefined4 uVar6;
  long lVar7;
  uint uVar8;
  undefined2 uVar9;
  
  FUN_1000_091c();
  FUN_1000_1269();
  piVar2 = FUN_1000_1232(in_AX);
  if (piVar2 != (int *)0x0) {
    iVar3 = 9;
    if ((char)*piVar2 == 'M') {
      iVar3 = 0xf;
    }
    piVar2 = (int *)((int)piVar2 + iVar3);
    unaff_ES = 0x1008;
    in_CX = 0x22;
    unaff_DI = piVar2;
    do {
      if (in_CX == 0) break;
      in_CX = in_CX + -1;
      piVar1 = unaff_DI;
      unaff_DI = (int *)((int)unaff_DI + 1);
    } while ((char)*piVar1 != '\r');
    *(char *)((int)unaff_DI + -1) = '\0';
  }
  uVar9 = 0;
  FATALAPPEXIT(unaff_CS,piVar2,0x1008);
  FATALEXIT(0x1010,0xff,uVar9);
  uVar5 = in_CX + 0x1019U & 0xf000;
  uVar4 = (uint)(uVar5 == 0);
  uVar9 = 0x48;
  uVar8 = 0;
  uVar5 = GLOBALALLOC(0x1000,uVar5,uVar4);
  if (uVar5 != 0) {
    if ((uVar8 & 1) != 0) {
      uVar4 = uVar5;
      uVar6 = GLOBALLOCK(0x1010,uVar5,uVar5,uVar9,unaff_ES,in_CX);
      uVar5 = (uint)((ulong)uVar6 >> 0x10);
      if (((int)uVar6 != 0) || (uVar5 == 0)) goto LAB_1000_1343;
    }
    lVar7 = GLOBALSIZE(0x1010,uVar5);
    if (lVar7 == 0) {
LAB_1000_1343:
      FUN_1000_128a();
      return;
    }
    *(uint *)0x6 = uVar4;
    *(int *)0x2 = unaff_DI[6];
    FUN_1000_1930();
    FUN_1000_1964();
  }
  return;
}


