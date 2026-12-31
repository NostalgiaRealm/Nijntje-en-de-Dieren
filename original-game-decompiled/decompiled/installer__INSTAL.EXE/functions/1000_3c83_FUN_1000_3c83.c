
/* ==== FUN_1000_3c83 @ 1000:3c83 ==== 
 * signature: uint __cdecl16near FUN_1000_3c83(undefined2 param_1, uint param_2, uint param_3)
 * body: 1000:3c83-1000:3f29
 */

/* WARNING: Removing unreachable block (ram,0x10003f07) */
/* WARNING: Removing unreachable block (ram,0x10003e10) */
/* WARNING: Removing unreachable block (ram,0x10003dbd) */
/* WARNING: Removing unreachable block (ram,0x10003eb8) */
/* WARNING: Removing unreachable block (ram,0x10003e6e) */
/* WARNING: Removing unreachable block (ram,0x10003e47) */
/* WARNING: Removing unreachable block (ram,0x10003d5b) */
/* WARNING: Removing unreachable block (ram,0x10003d0f) */
/* WARNING: Removing unreachable block (ram,0x10003cbe) */
/* WARNING: Removing unreachable block (ram,0x10003d73) */
/* WARNING: Removing unreachable block (ram,0x10003e8d) */
/* WARNING: Removing unreachable block (ram,0x10003da1) */
/* WARNING: Removing unreachable block (ram,0x10003dd1) */
/* WARNING: Removing unreachable block (ram,0x10003de8) */
/* WARNING: Removing unreachable block (ram,0x10003de1) */
/* WARNING: Removing unreachable block (ram,0x10003dea) */
/* WARNING: Removing unreachable block (ram,0x10003dfe) */
/* WARNING: Removing unreachable block (ram,0x10003df7) */
/* WARNING: Removing unreachable block (ram,0x10003ed8) */
/* WARNING: Removing unreachable block (ram,0x10003cf1) */
/* WARNING: Removing unreachable block (ram,0x10003d44) */

uint __cdecl16near FUN_1000_3c83(undefined2 param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint extraout_DX;
  uint unaff_SS;
  bool bVar6;
  uint uVar7;
  
  uVar2 = 0x1008;
  bVar4 = 0;
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || ((DAT_1008_0a2b & 0x80) == 0)))) {
    bVar4 = 0x80;
  }
  bVar6 = false;
  pcVar1 = (code *)swi(0x21);
  uVar5 = param_2;
  uVar3 = (*pcVar1)();
  if (bVar6) {
    if ((uVar3 != 2) || ((uVar5 & 0x100) == 0)) goto LAB_1000_3cd7;
    uVar7 = (uint)bVar4;
    FUN_1000_3f2a();
    uVar5 = param_3;
    if ((param_2 & 2) == 0) {
      uVar5 = 0;
    }
LAB_1000_3e39:
    bVar6 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar6) {
LAB_1000_3e52:
      uVar2 = FUN_1000_373f();
      return uVar2;
    }
    if ((param_2 & 2) == 0) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      bVar6 = false;
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)();
      if (bVar6) goto LAB_1000_3e52;
      if (((uVar7 & 0x100) == 0) && ((param_3 & 1) != 0)) {
        uVar5 = (uint)(byte)((byte)uVar5 | 1);
        bVar6 = false;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        if (bVar6) goto LAB_1000_3e52;
      }
    }
  }
  else {
    if ((uVar5 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_3cd7;
    }
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if ((extraout_DX & 0x80) != 0) {
      bVar4 = bVar4 | 0x40;
    }
    uVar7 = CONCAT11(1,bVar4);
    if ((bVar4 & 0x40) == 0) {
      if ((param_2 & 0x200) == 0) {
        if (((bVar4 & 0x80) != 0) && ((param_2 & 2) != 0)) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          uVar5 = 0;
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          uVar2 = unaff_SS;
          uVar7 = unaff_SS;
        }
      }
      else {
        if ((param_2 & 3) == 0) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          goto LAB_1000_3e39;
        }
        uVar5 = 0;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  if ((uVar7 & 0x40) == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar4 = 0;
    if ((uVar5 & 1) != 0) {
      bVar4 = 0x10;
    }
    if ((param_2 & 8) != 0) {
      bVar4 = bVar4 | 0x20;
    }
  }
  else {
    bVar4 = 0;
  }
  if (uVar3 < *(uint *)&DAT_1008_09cc) {
    *(byte *)(uVar3 + 0x9d2) = bVar4 | (byte)uVar7 | 1;
    return uVar3;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_3cd7:
  uVar2 = FUN_1000_373f();
  return uVar2;
}


