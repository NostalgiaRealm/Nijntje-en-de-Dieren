
/* ==== FUN_1068_1d7c @ 1068:1d7c ==== 
 * signature: undefined __cdecl16near FUN_1068_1d7c(void)
 * body: 1068:1d7c-1068:1dc2
 */

void __cdecl16near FUN_1068_1d7c(void)

{
  char *pcVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int unaff_BP;
  char *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  
  bVar5 = *(byte *)(unaff_BP + -4);
  uVar3 = 3;
  if (*(char *)(unaff_BP + -0x1a) != '\0') {
    bVar5 = *(byte *)(unaff_BP + -3);
    uVar3 = 0x40a;
  }
  if ((byte)uVar3 < bVar5) {
    bVar5 = (byte)uVar3;
  }
  iVar6 = (uint)(byte)(bVar5 + (char)((uint)uVar3 >> 8)) << 2;
  iVar4 = 4;
  do {
    cVar2 = *(char *)(iVar6 + 0x1dd5);
    if (cVar2 == '@') {
      return;
    }
    if (cVar2 == '$') {
      FUN_1068_1dc3();
    }
    else if (cVar2 == '*') {
      FUN_1068_1d26();
    }
    else {
      pcVar1 = unaff_DI;
      unaff_DI = unaff_DI + 1;
      *pcVar1 = cVar2;
    }
    iVar6 = iVar6 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}


