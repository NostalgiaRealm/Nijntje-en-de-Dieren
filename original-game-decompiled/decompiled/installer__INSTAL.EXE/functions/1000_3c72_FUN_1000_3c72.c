
/* ==== FUN_1000_3c72 @ 1000:3c72 ==== 
 * signature: uint __cdecl16near FUN_1000_3c72(undefined2 param_1, uint param_2, char param_3, uint param_4)
 * body: 1000:3c72-1000:3c82
 */

/* WARNING: Removing unreachable block (ram,0x10003f07) */
/* WARNING: Removing unreachable block (ram,0x10003e10) */
/* WARNING: Removing unreachable block (ram,0x10003dbd) */
/* WARNING: Removing unreachable block (ram,0x10003eb8) */
/* WARNING: Removing unreachable block (ram,0x10003e6e) */
/* WARNING: Removing unreachable block (ram,0x10003d5b) */
/* WARNING: Removing unreachable block (ram,0x10003d0f) */
/* WARNING: Removing unreachable block (ram,0x10003cbe) */
/* WARNING: Removing unreachable block (ram,0x10003d73) */
/* WARNING: Removing unreachable block (ram,0x10003e47) */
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

uint __cdecl16near FUN_1000_3c72(undefined2 param_1,uint param_2,char param_3,uint param_4)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint extraout_DX;
  uint unaff_SS;
  bool bVar7;
  uint uVar8;
  
  cVar2 = param_3;
  uVar3 = 0x1008;
  _param_3 = param_4;
  bVar5 = 0;
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || ((DAT_1008_0a2b & 0x80) == 0)))) {
    bVar5 = 0x80;
  }
  bVar7 = false;
  pcVar1 = (code *)swi(0x21);
  uVar6 = param_2;
  uVar4 = (*pcVar1)();
  if (bVar7) {
    if ((uVar4 != 2) || ((uVar6 & 0x100) == 0)) goto LAB_1000_3cd7;
    uVar8 = (uint)bVar5;
    FUN_1000_3f2a();
    _param_3 = param_4;
    if ((cVar2 != '\0') || (uVar6 = param_4, (param_2 & 2) == 0)) {
      uVar6 = 0;
    }
LAB_1000_3e39:
    bVar7 = false;
    pcVar1 = (code *)swi(0x21);
    uVar4 = (*pcVar1)();
    if (bVar7) {
LAB_1000_3e52:
      uVar3 = FUN_1000_373f();
      return uVar3;
    }
    if ((cVar2 != '\0') || ((param_2 & 2) == 0)) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      bVar7 = false;
      pcVar1 = (code *)swi(0x21);
      uVar4 = (*pcVar1)();
      if (bVar7) goto LAB_1000_3e52;
      if (((uVar8 & 0x100) == 0) && ((_param_3 & 1) != 0)) {
        uVar6 = (uint)(byte)((byte)uVar6 | 1);
        bVar7 = false;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        if (bVar7) goto LAB_1000_3e52;
      }
    }
  }
  else {
    if ((uVar6 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_3cd7;
    }
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if ((extraout_DX & 0x80) != 0) {
      bVar5 = bVar5 | 0x40;
    }
    uVar8 = CONCAT11(1,bVar5);
    if ((bVar5 & 0x40) == 0) {
      if ((param_2 & 0x200) == 0) {
        if (((bVar5 & 0x80) != 0) && ((param_2 & 2) != 0)) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          uVar6 = 0;
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          uVar3 = unaff_SS;
          uVar8 = unaff_SS;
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
        uVar6 = 0;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  if ((uVar8 & 0x40) == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar5 = 0;
    if ((uVar6 & 1) != 0) {
      bVar5 = 0x10;
    }
    if ((param_2 & 8) != 0) {
      bVar5 = bVar5 | 0x20;
    }
  }
  else {
    bVar5 = 0;
  }
  if (uVar4 < *(uint *)&DAT_1008_09cc) {
    *(byte *)(uVar4 + 0x9d2) = bVar5 | (byte)uVar8 | 1;
    return uVar4;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_3cd7:
  uVar3 = FUN_1000_373f();
  return uVar3;
}


