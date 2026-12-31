
/* ==== FUN_1040_222a @ 1040:222a ==== 
 * signature: uint __cdecl16far FUN_1040_222a(undefined2 param_1, undefined2 param_2, uint param_3, byte param_4, uint param_5)
 * body: 1040:222a-1040:2241
 */

/* WARNING: Removing unreachable block (ram,0x104024d9) */
/* WARNING: Removing unreachable block (ram,0x104023da) */
/* WARNING: Removing unreachable block (ram,0x104023ab) */
/* WARNING: Removing unreachable block (ram,0x1040236b) */
/* WARNING: Removing unreachable block (ram,0x1040245a) */
/* WARNING: Removing unreachable block (ram,0x10402412) */
/* WARNING: Removing unreachable block (ram,0x1040233c) */
/* WARNING: Removing unreachable block (ram,0x10402285) */
/* WARNING: Removing unreachable block (ram,0x104022d7) */
/* WARNING: Removing unreachable block (ram,0x10402323) */
/* WARNING: Removing unreachable block (ram,0x1040243a) */
/* WARNING: Removing unreachable block (ram,0x10402487) */
/* WARNING: Removing unreachable block (ram,0x10402387) */
/* WARNING: Removing unreachable block (ram,0x104023c1) */
/* WARNING: Removing unreachable block (ram,0x104024a9) */
/* WARNING: Removing unreachable block (ram,0x104022b9) */
/* WARNING: Removing unreachable block (ram,0x1040230c) */

uint __cdecl16far
FUN_1040_222a(undefined2 param_1,undefined2 param_2,uint param_3,byte param_4,uint param_5)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint extraout_DX;
  int unaff_BP;
  uint unaff_SS;
  bool bVar7;
  uint in_stack_0000fff2;
  uint in_stack_0000fff4;
  uint uVar8;
  char *pcVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  
  bVar10 = param_4;
  _param_4 = param_5;
  uVar12 = (uint)bVar10;
  uVar3 = 0;
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x4000) != 0 || ((DAT_1058_6939 & 0x80) == 0)))) {
    uVar3 = 0x80;
  }
  pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  bVar7 = false;
  pcVar1 = (code *)swi(0x21);
  uVar6 = param_3;
  uVar4 = (*pcVar1)(uVar3,uVar12,(char *)s_Sound_Files____wav__1058_1053 + 5,unaff_BP + 1);
  cVar11 = (char)uVar12;
  if (bVar7) {
    if ((uVar4 != 2) || ((uVar6 & 0x100) == 0)) goto LAB_1040_229f;
    uVar3 = uVar3 & 0xff;
    uVar8 = 0x23f0;
    FUN_1040_2501();
    _param_4 = param_5;
    if ((cVar11 != '\0') || (uVar6 = param_5, (param_3 & 2) == 0)) {
      uVar6 = 0;
    }
LAB_1040_2403:
    cVar11 = (char)in_stack_0000fff4;
    bVar7 = false;
    pcVar1 = (code *)swi(0x21);
    in_stack_0000fff4 = uVar3;
    uVar4 = (*pcVar1)();
    if (bVar7) {
LAB_1040_241e:
      uVar3 = FUN_1040_06b7();
      return uVar3;
    }
    uVar3 = in_stack_0000fff4;
    if ((cVar11 != '\0') || ((param_3 & 2) == 0)) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)(pcVar9);
      bVar7 = false;
      pcVar1 = (code *)swi(0x21);
      in_stack_0000fff4 = uVar8;
      uVar4 = (*pcVar1)();
      if (bVar7) goto LAB_1040_241e;
      if (((uVar3 & 0x100) == 0) && ((_param_4 & 1) != 0)) {
        uVar6 = (uint)(byte)((byte)uVar6 | 1);
        bVar7 = false;
        pcVar1 = (code *)swi(0x21);
        in_stack_0000fff4 = in_stack_0000fff2;
        (*pcVar1)();
        if (bVar7) goto LAB_1040_241e;
      }
    }
  }
  else {
    if ((uVar6 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1040_229f;
    }
    uVar3 = CONCAT11(1,(char)uVar3);
    pcVar1 = (code *)swi(0x21);
    uVar8 = in_stack_0000fff4;
    (*pcVar1)();
    if ((extraout_DX & 0x80) != 0) {
      uVar3 = uVar3 | 0x40;
    }
    if ((uVar3 & 0x40) == 0) {
      if ((param_3 & 0x200) == 0) {
        if (((uVar3 & 0x80) != 0) && ((param_3 & 2) != 0)) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          uVar12 = in_stack_0000fff4;
          iVar2 = (*pcVar1)();
          in_stack_0000fff4 = unaff_SS;
          uVar3 = in_stack_0000fff4;
          if ((iVar2 != 0) && ((char)(uVar12 >> 8) == '\x1a')) {
            pcVar1 = (code *)swi(0x21);
            (*pcVar1)();
            pcVar1 = (code *)swi(0x21);
            (*pcVar1)();
          }
          uVar6 = 0;
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
        }
      }
      else {
        if ((param_3 & 3) == 0) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          in_stack_0000fff4 = uVar12;
          (*pcVar1)();
          goto LAB_1040_2403;
        }
        uVar6 = 0;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  bVar10 = (byte)uVar3;
  if ((uVar3 & 0x40) == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar5 = 0;
    if ((uVar6 & 1) != 0) {
      bVar5 = 0x10;
    }
    if ((param_3 & 8) != 0) {
      bVar5 = bVar5 | 0x20;
    }
  }
  else {
    bVar5 = 0;
  }
  if (uVar4 < *(uint *)&DAT_1058_685a) {
    *(byte *)(uVar4 + 0x6860) = bVar5 | bVar10 | 1;
    return uVar4;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1040_229f:
  uVar3 = FUN_1040_06b7();
  return uVar3;
}


