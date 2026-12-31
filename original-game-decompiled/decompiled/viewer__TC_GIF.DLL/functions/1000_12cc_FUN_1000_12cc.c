
/* ==== FUN_1000_12cc @ 1000:12cc ==== 
 * signature: undefined __cdecl16near FUN_1000_12cc(void)
 * body: 1000:12cc-1000:134c
 */

void __cdecl16near FUN_1000_12cc(void)

{
  int in_CX;
  uint uVar1;
  uint uVar2;
  int unaff_DI;
  undefined4 uVar3;
  long lVar4;
  uint uVar5;
  undefined2 uVar6;
  
  uVar2 = in_CX + 0x1019U & 0xf000;
  uVar1 = (uint)(uVar2 == 0);
  uVar6 = 0x48;
  uVar5 = 0;
  uVar2 = GLOBALALLOC(0x1000,uVar2,uVar1);
  if (uVar2 != 0) {
    if ((uVar5 & 1) != 0) {
      uVar1 = uVar2;
      uVar3 = GLOBALLOCK(0x1010,uVar2,uVar2,uVar6);
      uVar2 = (uint)((ulong)uVar3 >> 0x10);
      if (((int)uVar3 != 0) || (uVar2 == 0)) goto LAB_1000_1343;
    }
    lVar4 = GLOBALSIZE(0x1010,uVar2);
    if (lVar4 == 0) {
LAB_1000_1343:
      FUN_1000_128a();
      return;
    }
    *(uint *)0x6 = uVar1;
    *(undefined2 *)0x2 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1000_1930();
    FUN_1000_1964();
  }
  return;
}


