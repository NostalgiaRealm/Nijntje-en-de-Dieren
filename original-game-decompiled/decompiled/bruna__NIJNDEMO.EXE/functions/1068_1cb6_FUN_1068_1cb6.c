
/* ==== FUN_1068_1cb6 @ 1068:1cb6 ==== 
 * signature: undefined __cdecl16near FUN_1068_1cb6(void)
 * body: 1068:1cb6-1068:1d22
 */

void __cdecl16near FUN_1068_1cb6(void)

{
  char *pcVar1;
  char cVar2;
  undefined2 *puVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int unaff_BP;
  undefined2 *unaff_DI;
  undefined2 *puVar10;
  char *pcVar11;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  char local_4 [2];
  undefined2 uStack_2;
  
  uStack_2 = 0x1cb9;
  FUN_1068_1c53();
  uStack_2 = 0x1cbc;
  uVar4 = FUN_1068_1c4a();
  *unaff_DI = CONCAT11(*(undefined1 *)(unaff_BP + -5),uVar4);
  iVar6 = *(int *)(unaff_BP + 8) + -1;
  puVar3 = unaff_DI + 1;
  do {
    puVar10 = puVar3;
    uStack_2 = 0x1cc7;
    uVar4 = FUN_1068_1c4a();
    *(undefined1 *)puVar10 = uVar4;
    iVar6 = iVar6 + -1;
    puVar3 = (undefined2 *)((int)puVar10 + 1);
  } while (iVar6 != 0);
  uVar7 = *(uint *)(unaff_BP + 6);
  if (3 < uVar7) {
    uVar7 = 0;
  }
  uVar4 = 0x2b;
  cVar2 = *(char *)(unaff_BP + -0x19);
  uVar8 = *(int *)(unaff_BP + -0x1c) - 1;
  *(undefined1 *)(undefined2 *)((int)puVar10 + 1) = 0x45;
  if (cVar2 == '\0') {
    uVar8 = 0;
  }
  else if ((int)uVar8 < 0) {
    uVar4 = 0x2d;
    uVar8 = -uVar8;
  }
  pcVar11 = (char *)((int)puVar10 + 3);
  *(undefined1 *)(puVar10 + 1) = uVar4;
  pcVar9 = local_4;
  do {
    do {
      uVar5 = uVar8 / 10;
      *pcVar9 = (char)(uVar8 % 10) + '0';
      pcVar9 = pcVar9 + 1;
      uVar7 = uVar7 - 1;
      uVar8 = uVar5;
    } while (uVar5 != 0);
  } while (0 < (int)uVar7);
  do {
    pcVar9 = pcVar9 + -1;
    pcVar1 = pcVar11;
    pcVar11 = pcVar11 + 1;
    *pcVar1 = *pcVar9;
  } while (pcVar9 != local_4);
  return;
}


