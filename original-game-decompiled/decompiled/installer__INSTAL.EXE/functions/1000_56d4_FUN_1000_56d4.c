
/* ==== FUN_1000_56d4 @ 1000:56d4 ==== 
 * signature: uint __cdecl16near FUN_1000_56d4(void)
 * body: 1000:56d4-1000:5749;1000:574b-1000:57c8;1000:57ca-1000:5810
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl16near FUN_1000_56d4(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  if ((*(byte *)((int)_DAT_1008_00fa + 10) & 1) != 0) {
    iVar2 = FUN_1000_587a();
    if (iVar2 != 0) {
      return 0x306;
    }
    uVar4 = (undefined2)((ulong)_DAT_1008_00fa >> 0x10);
    uVar3 = (uint)*(byte *)((int)_DAT_1008_00fa + (*(uint *)((int)_DAT_1008_00fa + 10) & 0xff) +
                           0x2b1e);
    iVar2 = FUN_1000_587a();
    if (iVar2 != 0) {
      return 0x306;
    }
    uVar4 = (undefined2)((ulong)_DAT_1008_00fa >> 0x10);
    iVar2 = (int)_DAT_1008_00fa;
    bVar1 = *(byte *)(iVar2 + uVar3 + 0x30ee);
    if (bVar1 != 0) {
      uVar3 = ((1 << (bVar1 & 0x1f)) - 1U & *(uint *)(iVar2 + 10)) +
              *(int *)(iVar2 + uVar3 * 2 + 0x30fe);
      iVar2 = FUN_1000_587a();
      if (iVar2 != 0) {
        return 0x306;
      }
    }
    return uVar3 + 0x100;
  }
  iVar2 = FUN_1000_587a();
  if (iVar2 != 0) {
    return 0x306;
  }
  uVar4 = (undefined2)((ulong)_DAT_1008_00fa >> 0x10);
  iVar2 = (int)_DAT_1008_00fa;
  if (*(int *)(iVar2 + 2) == 0) {
    uVar3 = *(uint *)(iVar2 + 10) & 0xff;
  }
  else {
    if (*(byte *)(iVar2 + 10) == 0) {
      iVar2 = FUN_1000_587a();
      if (iVar2 != 0) {
        return 0x306;
      }
      uVar4 = (undefined2)((ulong)_DAT_1008_00fa >> 0x10);
      uVar3 = *(uint *)((int)_DAT_1008_00fa + (*(uint *)((int)_DAT_1008_00fa + 10) & 0xff) + 0x2e9e)
      ;
    }
    else {
      uVar3 = (uint)*(byte *)(iVar2 + (uint)*(byte *)(iVar2 + 10) + 0x2c1e);
      if (uVar3 != 0xff) goto LAB_1000_576e;
      if ((*(byte *)(iVar2 + 10) & 0x3f) == 0) {
        iVar2 = FUN_1000_587a();
        if (iVar2 != 0) {
          return 0x306;
        }
        uVar4 = (undefined2)((ulong)_DAT_1008_00fa >> 0x10);
        uVar3 = *(uint *)((int)_DAT_1008_00fa + (*(uint *)((int)_DAT_1008_00fa + 10) & 0x7f) +
                         0x2e1e);
      }
      else {
        iVar2 = FUN_1000_587a();
        if (iVar2 != 0) {
          return 0x306;
        }
        uVar4 = (undefined2)((ulong)_DAT_1008_00fa >> 0x10);
        uVar3 = *(uint *)((int)_DAT_1008_00fa + (*(uint *)((int)_DAT_1008_00fa + 10) & 0xff) +
                         0x2d1e);
      }
    }
    uVar3 = uVar3 & 0xff;
  }
LAB_1000_576e:
  iVar2 = FUN_1000_587a();
  if (iVar2 != 0) {
    return 0x306;
  }
  return uVar3;
}


