
/* ==== FUN_1000_3663 @ 1000:3663 ==== 
 * signature: int * __stdcall16near FUN_1000_3663(void)
 * body: 1000:3663-1000:36a1
 */

int * FUN_1000_3663(void)

{
  int *piVar1;
  int in_AX;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 unaff_CS;
  
  iVar3 = in_AX;
  FUN_1000_33ee();
  FUN_1000_36cd(in_AX);
  piVar2 = FUN_1000_36a2(iVar3);
  if (piVar2 != (int *)0x0) {
    iVar3 = 9;
    if ((char)*piVar2 == 'M') {
      iVar3 = 0xf;
    }
    piVar2 = (int *)((int)piVar2 + iVar3);
    iVar3 = 0x22;
    piVar5 = piVar2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      piVar1 = piVar5;
      piVar5 = (int *)((int)piVar5 + 1);
    } while ((char)*piVar1 != '\r');
    *(char *)((int)piVar5 + -1) = '\0';
  }
  iVar3 = 0;
  FATALAPPEXIT(unaff_CS,piVar2,0x1008);
  FATALEXIT(0x10d0,0xff);
  piVar2 = (int *)&DAT_1008_0b8c;
  do {
    piVar1 = piVar2;
    piVar2 = piVar2 + 1;
    piVar5 = piVar2;
    if ((*piVar1 == iVar3) || (piVar5 = (int *)0x0, *piVar1 == -1)) {
      return piVar5;
    }
    iVar4 = -1;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      piVar1 = piVar2;
      piVar2 = (int *)((int)piVar2 + 1);
    } while ((char)*piVar1 != '\0');
  } while( true );
}


