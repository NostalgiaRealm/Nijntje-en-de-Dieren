
/* ==== FUN_1058_0dea @ 1058:0dea ==== 
 * signature: undefined __cdecl16far FUN_1058_0dea(void)
 * body: 1058:0dea-1058:0e1f
 */

void __cdecl16far FUN_1058_0dea(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)DAT_1070_1580 >> 0x10);
  iVar1 = (int)DAT_1070_1580;
  if (*(int *)(iVar1 + 0x1a) != 0) {
    SHOWOWNEDPOPUPS(unaff_CS,0);
  }
  FUN_1060_4c5a(iVar1,uVar2);
  FUN_1060_4c13(iVar1,uVar2);
  return;
}


