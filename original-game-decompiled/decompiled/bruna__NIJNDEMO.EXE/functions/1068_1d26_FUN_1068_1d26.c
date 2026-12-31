
/* ==== FUN_1068_1d26 @ 1068:1d26 ==== 
 * signature: undefined __cdecl16near FUN_1068_1d26(void)
 * body: 1068:1d26-1068:1d7b
 */

void __cdecl16near FUN_1068_1d26(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint extraout_DX;
  int extraout_DX_00;
  int iVar6;
  int unaff_BP;
  undefined1 *unaff_DI;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  
  uVar5 = *(uint *)(unaff_BP + 6);
  if (0x11 < uVar5) {
    uVar5 = 0x12;
  }
  iVar4 = *(int *)(unaff_BP + -0x1c);
  if (iVar4 < 1) {
    puVar8 = unaff_DI + 1;
    *unaff_DI = 0x30;
  }
  else {
    iVar6 = 0;
    iVar3 = iVar4;
    if (*(char *)(unaff_BP + 10) != '\x02') {
      iVar6 = (iVar4 - 1U) % 3 + 1;
    }
    while( true ) {
      puVar7 = unaff_DI;
      uVar2 = FUN_1068_1c4a();
      puVar8 = puVar7 + 1;
      *puVar7 = uVar2;
      iVar3 = iVar3 + -1;
      iVar4 = 0;
      uVar5 = extraout_DX;
      if (iVar3 == 0) break;
      iVar6 = iVar6 + -1;
      unaff_DI = puVar8;
      if (iVar6 == 0) {
        *puVar8 = *(undefined1 *)(unaff_BP + -6);
        iVar6 = 3;
        unaff_DI = puVar7 + 2;
      }
    }
  }
  if (uVar5 != 0) {
    *puVar8 = *(undefined1 *)(unaff_BP + -5);
    for (; puVar8 = puVar8 + 1, iVar4 != 0; iVar4 = iVar4 + 1) {
      *puVar8 = 0x30;
      uVar5 = uVar5 - 1;
      if (uVar5 == 0) {
        return;
      }
    }
    do {
      uVar2 = FUN_1068_1c4a();
      puVar1 = puVar8;
      puVar8 = puVar8 + 1;
      *puVar1 = uVar2;
    } while (extraout_DX_00 != 1);
  }
  return;
}


