
/* ==== FUN_1000_5933 @ 1000:5933 ==== 
 * signature: undefined __cdecl16near FUN_1000_5933(void)
 * body: 1000:5933-1000:5977;1000:5979-1000:59a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_5933(void)

{
  byte bVar1;
  sbyte sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined2 uVar9;
  
  uVar9 = (undefined2)((ulong)_DAT_1008_00fa >> 0x10);
  iVar7 = (int)_DAT_1008_00fa;
  uVar4 = 0xff;
  do {
    uVar3 = 0xff;
    uVar8 = *(uint *)(uVar4 * 2 + 0x4a65);
    uVar5 = uVar4 & 0x7fff;
    sVar2 = 0;
    iVar6 = 0x2c1e;
    bVar1 = *(byte *)(uVar5 + iVar7 + 0x2f9e);
    if (8 < bVar1) {
      if ((uVar8 & 0xff) == 0) {
        sVar2 = 8;
        iVar6 = 0x2e9e;
      }
      else {
        *(undefined1 *)((uVar8 & 0xff) + iVar7 + 0x2c1e) = 0xff;
        sVar2 = 4;
        iVar6 = 0x2d1e;
        if ((uVar8 & 0x3f) == 0) {
          sVar2 = 6;
          iVar6 = 0x2e1e;
          uVar3 = 0x7f;
        }
      }
    }
    uVar8 = uVar8 >> sVar2;
    bVar1 = bVar1 - sVar2;
    *(byte *)(uVar5 + iVar7 + 0x2f9e) = bVar1;
    do {
      *(undefined1 *)(iVar6 + iVar7 + uVar8) = (char)uVar5;
      uVar8 = uVar8 + (1 << (bVar1 & 0x1f));
    } while (uVar8 <= uVar3);
    uVar4 = uVar5 - 1;
  } while (uVar5 != 0);
  return;
}


