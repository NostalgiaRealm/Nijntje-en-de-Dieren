/* Ghidra 12.1.4 generated C-like pseudocode for TC_GIF.DLL.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 1000:0054 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:0054-1000:00f5
 */

/* WARNING: Removing unreachable block (ram,0x100000a2) */

void __cdecl16far entry(void)

{
  code *pcVar1;
  int iVar2;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  DAT_1008_0090 = 0x1008;
  uVar3 = unaff_CS;
  DAT_1008_008e = unaff_DI;
  DAT_1008_0092 = in_CX;
  DAT_1008_0094 = in_BX;
  DAT_1008_0096 = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x1010;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  LOCKSEGMENT(uVar3,0xffff);
  uVar3 = GETVERSION(0x1010);
  DAT_1008_00c8 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1008_00cc = (*pcVar1)();
  DAT_1008_00ca = CONCAT11((char)DAT_1008_00cc,(char)((uint)DAT_1008_00cc >> 8));
  DAT_1008_00cf = 0;
  FUN_1000_0838();
  FUN_1000_0940();
  DAT_1008_0098 = DAT_1008_0098 + '\x01';
  FUN_1000_080c();
  return;
}



/* ==== FUN_1000_00f6 @ 1000:00f6 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_00f6(void)
 * body: 1000:00f6-1000:010d
 */

undefined2 __stdcall16far FUN_1000_00f6(void)

{
  return 1;
}



/* ==== FUN_1000_010e @ 1000:010e ==== 
 * signature: undefined __stdcall16near FUN_1000_010e(undefined2 param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * body: 1000:010e-1000:01d5
 */

/* WARNING: Removing unreachable block (ram,0x10000181) */
/* WARNING: Removing unreachable block (ram,0x1000014d) */
/* WARNING: Removing unreachable block (ram,0x100001c3) */
/* WARNING: Removing unreachable block (ram,0x100001a4) */

void FUN_1000_010e(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (DAT_1008_00d2 <= param_2) goto LAB_1000_01d3;
  if ((DAT_1008_0114 != 0) && ((param_4 & 0x8000) != 0)) {
    if (param_5 == 0) goto LAB_1000_01d3;
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar2) goto LAB_1000_01d3;
    if ((param_5 & 2) == 0) {
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0)
      goto LAB_1000_01d3;
    }
    else {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)(uVar3);
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0) {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        goto LAB_1000_01d3;
      }
    }
  }
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *(byte *)(param_2 + 0xd4) = *(byte *)(param_2 + 0xd4) & 0xfd;
  }
LAB_1000_01d3:
  FUN_1000_09f7();
  return;
}



/* ==== FUN_1000_01d6 @ 1000:01d6 ==== 
 * signature: undefined __stdcall16near FUN_1000_01d6(undefined2 param_1, uint param_2, undefined4 param_3, int param_4)
 * body: 1000:01d6-1000:0320
 */

/* WARNING: Removing unreachable block (ram,0x1000028d) */
/* WARNING: Removing unreachable block (ram,0x1000031f) */
/* WARNING: Removing unreachable block (ram,0x10000212) */
/* WARNING: Removing unreachable block (ram,0x100002d2) */
/* WARNING: Removing unreachable block (ram,0x100002f9) */
/* WARNING: Removing unreachable block (ram,0x10000313) */
/* WARNING: Removing unreachable block (ram,0x100002ad) */

void FUN_1000_01d6(undefined2 param_1,uint param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  undefined2 uVar4;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar7;
  int iVar5;
  undefined1 extraout_AH_01;
  int iVar8;
  uint extraout_DX;
  char *pcVar9;
  char *pcVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined2 in_stack_0000fff6;
  char cVar6;
  
  if (((DAT_1008_00d2 <= param_2) || (param_4 == 0)) || ((*(byte *)(param_2 + 0xd4) & 2) != 0)) {
LAB_1000_0269:
    FUN_1000_09f7();
    return;
  }
  bVar11 = false;
  pcVar3 = (code *)swi(0x21);
  uVar12 = (*pcVar3)();
  pcVar10 = (char *)((ulong)uVar12 >> 0x10);
  if ((bVar11) || ((*(byte *)(param_2 + 0xd4) & 0x80) == 0)) goto LAB_1000_0269;
  *(byte *)(param_2 + 0xd4) = *(byte *)(param_2 + 0xd4) & 0xfb;
  if ((int)uVar12 == 0) goto LAB_1000_0269;
  uVar4 = 0xd00;
  if (*pcVar10 == '\n') {
    *(byte *)(param_2 + 0xd4) = *(byte *)(param_2 + 0xd4) | 4;
  }
LAB_1000_024b:
  pcVar9 = (char *)((ulong)uVar12 >> 0x10);
  iVar8 = (int)uVar12;
  pcVar1 = pcVar9 + 1;
  cVar2 = *pcVar9;
  cVar6 = (char)((uint)uVar4 >> 8);
  uVar4 = CONCAT11(cVar6,cVar2);
  if (cVar2 == cVar6) {
    if (iVar8 != 1) {
      if (*pcVar1 != '\n') goto LAB_1000_025c;
      goto LAB_1000_025f;
    }
    if ((*(byte *)(param_2 + 0xd4) & 0x40) == 0) {
      bVar11 = false;
      pcVar3 = (code *)swi(0x21);
      iVar5 = (*pcVar3)();
      if (!bVar11) {
        uVar7 = 0;
        if (iVar5 != 0) {
          pcVar3 = (code *)swi(0x21);
          (*pcVar3)();
          iVar8 = 1;
          uVar7 = extraout_AH_01;
        }
        uVar4 = CONCAT11(uVar7,0xd);
        goto LAB_1000_025c;
      }
      goto LAB_1000_0269;
    }
    pcVar3 = (code *)swi(0x21);
    (*pcVar3)();
    uVar7 = extraout_AH;
    if ((extraout_DX & 0x20) == 0) {
      bVar11 = false;
      pcVar3 = (code *)swi(0x21);
      (*pcVar3)();
      uVar7 = extraout_AH_00;
      if (bVar11) goto LAB_1000_0269;
    }
    uVar4 = CONCAT11(uVar7,10);
  }
  else if (cVar2 == '\x1a') {
    *(byte *)(param_2 + 0xd4) = *(byte *)(param_2 + 0xd4) | 2;
    goto LAB_1000_0269;
  }
LAB_1000_025c:
  *pcVar10 = (char)uVar4;
  pcVar10 = pcVar10 + 1;
LAB_1000_025f:
  uVar12 = CONCAT22(pcVar1,iVar8 + -1);
  if (iVar8 + -1 == 0) goto LAB_1000_0269;
  goto LAB_1000_024b;
}



/* ==== FUN_1000_0322 @ 1000:0322 ==== 
 * signature: undefined __stdcall16near FUN_1000_0322(undefined2 param_1, uint param_2)
 * body: 1000:0322-1000:0358
 */

/* WARNING: Removing unreachable block (ram,0x10000346) */

void FUN_1000_0322(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (param_2 < DAT_1008_00d2) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_2 + 0xd4) = 0;
    }
  }
  FUN_1000_09d8();
  return;
}



/* ==== FUN_1000_035a @ 1000:035a ==== 
 * signature: uint __cdecl16far FUN_1000_035a(undefined2 param_1, undefined2 param_2, uint param_3, byte param_4, uint param_5)
 * body: 1000:035a-1000:0371
 */

/* WARNING: Removing unreachable block (ram,0x10000609) */
/* WARNING: Removing unreachable block (ram,0x1000050a) */
/* WARNING: Removing unreachable block (ram,0x100004db) */
/* WARNING: Removing unreachable block (ram,0x1000049b) */
/* WARNING: Removing unreachable block (ram,0x1000058a) */
/* WARNING: Removing unreachable block (ram,0x10000542) */
/* WARNING: Removing unreachable block (ram,0x1000046c) */
/* WARNING: Removing unreachable block (ram,0x100003b5) */
/* WARNING: Removing unreachable block (ram,0x10000407) */
/* WARNING: Removing unreachable block (ram,0x10000453) */
/* WARNING: Removing unreachable block (ram,0x1000056a) */
/* WARNING: Removing unreachable block (ram,0x100005b7) */
/* WARNING: Removing unreachable block (ram,0x100004b7) */
/* WARNING: Removing unreachable block (ram,0x100004f1) */
/* WARNING: Removing unreachable block (ram,0x100005d9) */
/* WARNING: Removing unreachable block (ram,0x100003e9) */
/* WARNING: Removing unreachable block (ram,0x1000043c) */

uint __cdecl16far
FUN_1000_035a(undefined2 param_1,undefined2 param_2,uint param_3,byte param_4,uint param_5)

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
  undefined2 uVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  
  bVar10 = param_4;
  _param_4 = param_5;
  uVar12 = (uint)bVar10;
  uVar3 = 0;
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x4000) != 0 || ((DAT_1008_0113 & 0x80) == 0)))) {
    uVar3 = 0x80;
  }
  uVar9 = 0x1008;
  bVar7 = false;
  pcVar1 = (code *)swi(0x21);
  uVar6 = param_3;
  uVar4 = (*pcVar1)(uVar3,uVar12,0x1008,unaff_BP + 1);
  cVar11 = (char)uVar12;
  if (bVar7) {
    if ((uVar4 != 2) || ((uVar6 & 0x100) == 0)) goto LAB_1000_03cf;
    uVar3 = uVar3 & 0xff;
    uVar8 = 0x520;
    FUN_1000_0631();
    _param_4 = param_5;
    if ((cVar11 != '\0') || (uVar6 = param_5, (param_3 & 2) == 0)) {
      uVar6 = 0;
    }
LAB_1000_0533:
    cVar11 = (char)in_stack_0000fff4;
    bVar7 = false;
    pcVar1 = (code *)swi(0x21);
    in_stack_0000fff4 = uVar3;
    uVar4 = (*pcVar1)();
    if (bVar7) {
LAB_1000_054e:
      uVar3 = FUN_1000_09f7();
      return uVar3;
    }
    uVar3 = in_stack_0000fff4;
    if ((cVar11 != '\0') || ((param_3 & 2) == 0)) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)(uVar9);
      bVar7 = false;
      pcVar1 = (code *)swi(0x21);
      in_stack_0000fff4 = uVar8;
      uVar4 = (*pcVar1)();
      if (bVar7) goto LAB_1000_054e;
      if (((uVar3 & 0x100) == 0) && ((_param_4 & 1) != 0)) {
        uVar6 = (uint)(byte)((byte)uVar6 | 1);
        bVar7 = false;
        pcVar1 = (code *)swi(0x21);
        in_stack_0000fff4 = in_stack_0000fff2;
        (*pcVar1)();
        if (bVar7) goto LAB_1000_054e;
      }
    }
  }
  else {
    if ((uVar6 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_03cf;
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
          goto LAB_1000_0533;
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
  if (uVar4 < *(uint *)&DAT_1008_00d2) {
    *(byte *)(uVar4 + 0xd4) = bVar5 | bVar10 | 1;
    return uVar4;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_03cf:
  uVar3 = FUN_1000_09f7();
  return uVar3;
}



/* ==== FUN_1000_0372 @ 1000:0372 ==== 
 * signature: uint __cdecl16far FUN_1000_0372(undefined2 param_1, undefined2 param_2, uint param_3, uint param_4)
 * body: 1000:0372-1000:0630
 */

/* WARNING: Removing unreachable block (ram,0x10000609) */
/* WARNING: Removing unreachable block (ram,0x1000050a) */
/* WARNING: Removing unreachable block (ram,0x100004db) */
/* WARNING: Removing unreachable block (ram,0x1000049b) */
/* WARNING: Removing unreachable block (ram,0x1000058a) */
/* WARNING: Removing unreachable block (ram,0x10000542) */
/* WARNING: Removing unreachable block (ram,0x1000046c) */
/* WARNING: Removing unreachable block (ram,0x100003b5) */
/* WARNING: Removing unreachable block (ram,0x10000407) */
/* WARNING: Removing unreachable block (ram,0x10000453) */
/* WARNING: Removing unreachable block (ram,0x1000056a) */
/* WARNING: Removing unreachable block (ram,0x100005b7) */
/* WARNING: Removing unreachable block (ram,0x100004b7) */
/* WARNING: Removing unreachable block (ram,0x100004f1) */
/* WARNING: Removing unreachable block (ram,0x100005d9) */
/* WARNING: Removing unreachable block (ram,0x100003e9) */
/* WARNING: Removing unreachable block (ram,0x1000043c) */

uint __cdecl16far FUN_1000_0372(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4)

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
  undefined2 uVar9;
  byte bVar10;
  char cVar11;
  uint in_stack_0000fffa;
  uint uVar12;
  
  uVar12 = in_stack_0000fffa & 0xff00;
  uVar3 = 0;
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x4000) != 0 || ((DAT_1008_0113 & 0x80) == 0)))) {
    uVar3 = 0x80;
  }
  uVar9 = 0x1008;
  bVar7 = false;
  pcVar1 = (code *)swi(0x21);
  uVar6 = param_3;
  uVar4 = (*pcVar1)(uVar3,uVar12,0x1008,unaff_BP + 1);
  cVar11 = (char)uVar12;
  if (bVar7) {
    if ((uVar4 != 2) || ((uVar6 & 0x100) == 0)) goto LAB_1000_03cf;
    uVar3 = uVar3 & 0xff;
    uVar8 = 0x520;
    FUN_1000_0631();
    if ((cVar11 != '\0') || (uVar6 = param_4, (param_3 & 2) == 0)) {
      uVar6 = 0;
    }
LAB_1000_0533:
    cVar11 = (char)in_stack_0000fff4;
    bVar7 = false;
    pcVar1 = (code *)swi(0x21);
    in_stack_0000fff4 = uVar3;
    uVar4 = (*pcVar1)();
    if (bVar7) {
LAB_1000_054e:
      uVar3 = FUN_1000_09f7();
      return uVar3;
    }
    uVar3 = in_stack_0000fff4;
    if ((cVar11 != '\0') || ((param_3 & 2) == 0)) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)(uVar9);
      bVar7 = false;
      pcVar1 = (code *)swi(0x21);
      in_stack_0000fff4 = uVar8;
      uVar4 = (*pcVar1)();
      if (bVar7) goto LAB_1000_054e;
      if (((uVar3 & 0x100) == 0) && ((param_4 & 1) != 0)) {
        uVar6 = (uint)(byte)((byte)uVar6 | 1);
        bVar7 = false;
        pcVar1 = (code *)swi(0x21);
        in_stack_0000fff4 = in_stack_0000fff2;
        (*pcVar1)();
        if (bVar7) goto LAB_1000_054e;
      }
    }
  }
  else {
    if ((uVar6 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_03cf;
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
          goto LAB_1000_0533;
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
  if (uVar4 < *(uint *)&DAT_1008_00d2) {
    *(byte *)(uVar4 + 0xd4) = bVar5 | bVar10 | 1;
    return uVar4;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_03cf:
  uVar3 = FUN_1000_09f7();
  return uVar3;
}



/* ==== FUN_1000_0631 @ 1000:0631 ==== 
 * signature: undefined __cdecl16near FUN_1000_0631(void)
 * body: 1000:0631-1000:0641
 */

void __cdecl16near FUN_1000_0631(void)

{
  return;
}



/* ==== FUN_1000_0642 @ 1000:0642 ==== 
 * signature: uint __cdecl16far FUN_1000_0642(char * param_1, char * param_2, int param_3)
 * body: 1000:0642-1000:067c
 */

uint __cdecl16far FUN_1000_0642(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar4 = 0;
  if (param_3 != 0) {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    pcVar6 = (char *)param_1;
    iVar3 = param_3;
    pcVar5 = pcVar6;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 != '\0');
    iVar3 = param_3 - iVar3;
    uVar8 = (undefined2)((ulong)param_2 >> 0x10);
    pcVar5 = (char *)param_2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar2 = pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 == *pcVar2);
    uVar4 = 0;
    if ((byte)pcVar5[-1] <= (byte)pcVar6[-1]) {
      if (pcVar5[-1] == pcVar6[-1]) {
        return 0;
      }
      uVar4 = 0xfffe;
    }
    uVar4 = ~uVar4;
  }
  return uVar4;
}



/* ==== FUN_1000_067e @ 1000:067e ==== 
 * signature: undefined4 __stdcall16far FUN_1000_067e(uint param_1, undefined2 param_2, uint param_3)
 * body: 1000:067e-1000:069d
 */

undefined4 __stdcall16far FUN_1000_067e(uint param_1,undefined2 param_2,uint param_3)

{
  return CONCAT22(-(uint)(param_1 < param_3),param_1 - param_3);
}



/* ==== FUN_1000_069e @ 1000:069e ==== 
 * signature: undefined __stdcall16far FUN_1000_069e(undefined2 * param_1)
 * body: 1000:069e-1000:06bc
 */

void __stdcall16far FUN_1000_069e(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  uVar2 = puVar3[1];
  uVar1 = FUN_1000_0b92();
  *puVar3 = uVar1;
  puVar3[1] = uVar2;
  return;
}



/* ==== FUN_1000_06be @ 1000:06be ==== 
 * signature: undefined4 __stdcall16far FUN_1000_06be(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000:06be-1000:0757
 */

undefined4 __stdcall16far FUN_1000_06be(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar7 = param_1;
  uVar3 = param_3;
  uVar5 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulong)param_2 % (ulong)param_3 << 0x10 | (ulong)param_1) / (ulong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT12((uVar9 & 1) != 0,uVar3) >> 1);
      uVar6 = uVar5 >> 1;
      uVar7 = (uint)(CONCAT12((uVar5 & 1) != 0,uVar7) >> 1);
      uVar5 = uVar6;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT22(uVar6,uVar7) / (ulong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulong)param_3 * (uVar1 & 0xffff);
    uVar3 = (uint)((ulong)lVar2 >> 0x10);
    uVar7 = uVar3 + iVar4 * param_4;
    if (((CARRY2(uVar3,iVar4 * param_4)) || (param_2 < uVar7)) ||
       ((param_2 <= uVar7 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT22(uVar3,iVar4);
}



/* ==== FUN_1000_0758 @ 1000:0758 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_0758(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000:0758-1000:07f7
 */

undefined4 __stdcall16far FUN_1000_0758(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  
  bVar13 = (int)param_2 < 0;
  if (bVar13) {
    bVar12 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar12 - param_2;
  }
  uVar11 = (uint)bVar13;
  if ((int)param_4 < 0) {
    bVar13 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar13 - param_4;
  }
  uVar4 = param_1;
  uVar3 = param_3;
  uVar8 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    iVar5 = (int)(((ulong)param_2 % (ulong)param_3 << 0x10 | (ulong)param_1) % (ulong)param_3);
    iVar6 = 0;
    if ((int)(uVar11 - 1) < 0) goto LAB_1000_07f2;
  }
  else {
    do {
      uVar10 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT12((uVar9 & 1) != 0,uVar3) >> 1);
      uVar7 = uVar8 >> 1;
      uVar4 = (uint)(CONCAT12((uVar8 & 1) != 0,uVar4) >> 1);
      uVar8 = uVar7;
      uVar9 = uVar10;
    } while (uVar10 != 0);
    uVar1 = CONCAT22(uVar7,uVar4) / (ulong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffff) * (ulong)param_3;
    uVar8 = (uint)((ulong)lVar2 >> 0x10);
    uVar4 = (uint)lVar2;
    uVar9 = uVar8 + uVar3;
    if (((CARRY2(uVar8,uVar3)) || (param_2 < uVar9)) || ((param_2 <= uVar9 && (param_1 < uVar4)))) {
      bVar13 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar9 = (uVar9 - param_4) - (uint)bVar13;
    }
    iVar5 = uVar4 - param_1;
    iVar6 = (uVar9 - param_2) - (uint)(uVar4 < param_1);
    if (-1 < (int)(uVar11 - 1)) goto LAB_1000_07f2;
  }
  bVar13 = iVar5 != 0;
  iVar5 = -iVar5;
  iVar6 = -(uint)bVar13 - iVar6;
LAB_1000_07f2:
  return CONCAT22(iVar6,iVar5);
}



/* ==== FUN_1000_07f8 @ 1000:07f8 ==== 
 * signature: undefined __cdecl16far FUN_1000_07f8(void)
 * body: 1000:07f8-1000:080b
 */

void __cdecl16far FUN_1000_07f8(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  
  puVar4 = (undefined2 *)&DAT_1008_00a2;
  puVar5 = (undefined2 *)&DAT_1008_011a;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  return;
}



/* ==== FUN_1000_080c @ 1000:080c ==== 
 * signature: undefined __cdecl16far FUN_1000_080c(void)
 * body: 1000:080c-1000:0837
 */

void __cdecl16far FUN_1000_080c(void)

{
  FUN_1000_3a7c();
  return;
}



/* ==== FUN_1000_0838 @ 1000:0838 ==== 
 * signature: undefined __cdecl16far FUN_1000_0838(void)
 * body: 1000:0838-1000:087f
 */

void __cdecl16far FUN_1000_0838(void)

{
  bool bVar1;
  
  if (DAT_1008_02d8 != 0) {
    bVar1 = false;
    (*DAT_1008_02d6)();
    if (bVar1) {
      FUN_1000_1474();
      return;
    }
  }
  FUN_1000_0908();
  FUN_1000_0908();
  FUN_1000_0908();
  return;
}



/* ==== FUN_1000_0880 @ 1000:0880 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_0880(void)
 * body: 1000:0880-1000:0890
 */

undefined2 __cdecl16far FUN_1000_0880(void)

{
  DAT_1008_00f9 = 1;
  FUN_1000_0908();
  FUN_1000_0908();
  FUN_1000_0908();
  FUN_1000_0908();
  FUN_1000_134e();
  FUN_1000_14b8();
  return 0x100;
}



/* ==== FUN_1000_0891 @ 1000:0891 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_0891(void)
 * body: 1000:0891-1000:08de
 */

/* WARNING: Removing unreachable block (ram,0x100008a9) */

undefined2 __cdecl16far FUN_1000_0891(void)

{
  DAT_1008_00f9 = 1;
  FUN_1000_0908();
  FUN_1000_0908();
  FUN_1000_134e();
  FUN_1000_14b8();
  return 0x101;
}



/* ==== FUN_1000_0908 @ 1000:0908 ==== 
 * signature: undefined __cdecl16near FUN_1000_0908(void)
 * body: 1000:0908-1000:091a
 */

void __cdecl16near FUN_1000_0908(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)();
    }
  }
  return;
}



/* ==== FUN_1000_091c @ 1000:091c ==== 
 * signature: undefined __cdecl16far FUN_1000_091c(void)
 * body: 1000:091c-1000:093e
 */

void __cdecl16far FUN_1000_091c(void)

{
  FUN_1000_1269();
  FUN_1000_1269();
  return;
}



/* ==== FUN_1000_0940 @ 1000:0940 ==== 
 * signature: undefined __cdecl16far FUN_1000_0940(void)
 * body: 1000:0940-1000:09d6
 */

void __cdecl16far FUN_1000_0940(void)

{
  char cVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined2 *puVar12;
  
  uVar10 = GETDOSENVIRONMENT();
  iVar4 = (int)((ulong)uVar10 >> 0x10);
  if ((int)uVar10 != 0) {
    iVar4 = 0;
  }
  iVar7 = 0;
  pcVar8 = (char *)0x0;
  iVar3 = -1;
  if (iVar4 != 0) {
    cVar1 = *(char *)0x0;
    while (cVar1 != '\0') {
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar11 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar11 != '\0');
      iVar7 = iVar7 + 1;
      pcVar11 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar1 = *pcVar11;
    }
  }
  pcVar11 = (char *)FUN_1000_147a();
  uVar5 = (undefined2)((ulong)pcVar11 >> 0x10);
  pcVar9 = (char *)pcVar11;
  puVar12 = (undefined2 *)FUN_1000_147a();
  uVar6 = (undefined2)((ulong)puVar12 >> 0x10);
  DAT_1008_00ee = (undefined2 *)puVar12;
  pcVar8 = (char *)0x0;
  for (; DAT_1008_00f0 = (undefined2)((ulong)puVar12 >> 0x10), puVar2 = (undefined2 *)puVar12,
      iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar2 = pcVar9;
    puVar2[1] = uVar5;
    do {
      pcVar11 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar9;
      pcVar9 = pcVar9 + 1;
      *pcVar11 = cVar1;
      puVar12 = (undefined2 *)CONCAT22(DAT_1008_00f0,puVar2 + 2);
    } while (cVar1 != '\0');
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  return;
}



/* ==== FUN_1000_09d8 @ 1000:09d8 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_09d8(void)
 * body: 1000:09d8-1000:09e4
 */

undefined2 __cdecl16far FUN_1000_09d8(void)

{
  bool in_CF;
  
  if (!in_CF) {
    return 0;
  }
  FUN_1000_0a0f();
  return 0xffff;
}



/* ==== FUN_1000_09f7 @ 1000:09f7 ==== 
 * signature: undefined __cdecl16far FUN_1000_09f7(void)
 * body: 1000:09f7-1000:0a08
 */

void __cdecl16far FUN_1000_09f7(void)

{
  bool in_CF;
  
  if (in_CF) {
    FUN_1000_0a0f();
  }
  return;
}



/* ==== FUN_1000_0a0f @ 1000:0a0f ==== 
 * signature: undefined __cdecl16near FUN_1000_0a0f(void)
 * body: 1000:0a0f-1000:0a34
 */

void __cdecl16near FUN_1000_0a0f(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1008_00d0 = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_0a2c;
  if (DAT_1008_00d0 < 0x22) {
    if (DAT_1008_00d0 < 0x20) {
      if (0x13 < DAT_1008_00d0) goto LAB_1000_0a26;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_0a26:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0xfe);
LAB_1000_0a2c:
  DAT_1008_00c4 = (int)cVar1;
  return;
}



/* ==== FUN_1000_0a36 @ 1000:0a36 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_0a36(undefined4 param_1)
 * body: 1000:0a36-1000:0a56
 */

undefined2 __cdecl16far FUN_1000_0a36(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return 0x1008;
}



/* ==== FUN_1000_0a57 @ 1000:0a57 ==== 
 * signature: uint * __cdecl16far FUN_1000_0a57(uint param_1)
 * body: 1000:0a57-1000:0afd
 */

uint * __cdecl16far FUN_1000_0a57(uint param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  int in_BX;
  uint uVar5;
  code *pcVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  uint *puVar11;
  uint uVar12;
  
  uVar7 = 0x1008;
  do {
    if (param_1 < 0xffe7) {
      bVar9 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1008_0148 + 2) != 0) {
        pcVar6 = (code *)0x14ba;
        while( true ) {
          uVar5 = *(uint *)&DAT_1008_0152;
          uVar8 = (uint)((ulong)*(undefined4 *)&DAT_1008_014c >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1008_014c;
          uVar12 = uVar8;
          do {
            do {
              unaff_CS = 0x1000;
              puVar11 = (uint *)(*pcVar6)();
              uVar4 = (undefined2)((ulong)puVar11 >> 0x10);
              if (!bVar9) {
                if (pcVar6 == (code *)0x14ba) goto LAB_1000_0ac8;
                goto LAB_1000_0ac5;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar9 = uVar8 < uVar5;
              bVar10 = uVar8 != uVar5;
              uVar8 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar10);
            uVar5 = *(uint *)((int)*(undefined4 *)&DAT_1008_014c + 0x14);
            uVar8 = (uint)((ulong)*(undefined4 *)&DAT_1008_0148 >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1008_0148;
            bVar9 = uVar8 < uVar12;
            bVar10 = uVar8 != uVar12;
            uVar12 = uVar8;
          } while (bVar10);
          bVar9 = pcVar6 < (code *)0x135c;
          if (pcVar6 == (code *)0x135c) break;
          pcVar6 = (code *)0x135c;
        }
      }
      FUN_1000_12cc();
      uVar4 = extraout_DX;
      if (!bVar9) {
LAB_1000_0ac5:
        puVar2 = FUN_1000_14ba();
        puVar11 = (uint *)CONCAT22(uVar4,puVar2);
LAB_1000_0ac8:
        *(undefined2 *)((int)(undefined4 *)&DAT_1008_014c + 2) = (int)((ulong)puVar11 >> 0x10);
        *(int *)&DAT_1008_014c = in_BX;
        return (uint *)puVar11;
      }
    }
    if (*(int *)&DAT_1008_0118 == 0 && *(int *)&DAT_1008_0116 == 0) {
      return (uint *)0x0;
    }
    iVar3 = (*(code *)*(undefined2 *)&DAT_1008_0116)(unaff_CS,param_1);
    if (iVar3 == 0) {
      return (uint *)0x0;
    }
  } while( true );
}



/* ==== FUN_1000_0afe @ 1000:0afe ==== 
 * signature: uint * __cdecl16far FUN_1000_0afe(uint * param_1, int param_2, uint param_3)
 * body: 1000:0afe-1000:0b91
 */

uint * __cdecl16far FUN_1000_0afe(uint *param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int extraout_DX;
  int iVar5;
  uint *puVar6;
  bool bVar7;
  uint *puVar8;
  undefined2 uVar9;
  
  bVar7 = false;
  if (param_1 == (uint *)0x0 && param_2 == 0) {
    puVar3 = FUN_1000_0a57(param_3);
    return puVar3;
  }
  if (param_3 == 0) {
    FUN_1000_0a36((uint *)CONCAT22(param_2,param_1));
  }
  else {
    FUN_1000_170a();
    if (!bVar7) {
      uVar4 = param_1[-1];
      FUN_1000_1642();
      if (!bVar7) {
        *(byte *)(param_1 + -1) = (byte)param_1[-1] & 0xfe;
        return param_1;
      }
      uVar9 = 0x1008;
      iVar5 = extraout_DX;
      puVar3 = FUN_1000_0a57(param_3);
      if (puVar3 != (uint *)0x0 || iVar5 != 0) {
        puVar8 = (uint *)CONCAT22(uVar9,param_1);
        puVar6 = puVar3;
        for (uVar4 = uVar4 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          puVar1 = param_1;
          param_1 = param_1 + 1;
          *puVar2 = *puVar1;
        }
        FUN_1000_0a36(puVar8);
        return puVar3;
      }
      FUN_1000_1642();
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_1000_0b92 @ 1000:0b92 ==== 
 * signature: undefined __cdecl16far FUN_1000_0b92(void)
 * body: 1000:0b92-1000:0b9c
 */

void __cdecl16far FUN_1000_0b92(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1000_0b9e @ 1000:0b9e ==== 
 * signature: undefined __cdecl16far FUN_1000_0b9e(char * param_1)
 * body: 1000:0b9e-1000:0c13
 */

void __cdecl16far FUN_1000_0b9e(char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  char local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)(*param_1 + 0x159) & 1) == 0) {
    iVar3 = (int)*param_1;
  }
  else {
    iVar3 = *param_1 + 0x20;
  }
  if (iVar3 != 0x65) {
    do {
      pcVar1 = (char *)param_1 + 1;
      param_1 = (char *)ZEXT24(pcVar1);
    } while ((*(byte *)(*pcVar1 + 0x159) & 4) != 0);
  }
  local_6 = *(char *)param_1;
  *(char *)param_1 = '.';
  do {
    param_1._0_2_ = (char *)param_1 + 1;
    cVar2 = *(char *)param_1;
    *(char *)param_1 = local_6;
    local_6 = cVar2;
  } while (*(char *)param_1 != '\0');
  return;
}



/* ==== FUN_1000_0c14 @ 1000:0c14 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_0c14(char * param_1)
 * body: 1000:0c14-1000:0c22;1000:0c24-1000:0c40;1000:0c42-1000:0c64;1000:0c66-1000:0c97
 */

undefined2 __cdecl16far FUN_1000_0c14(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char *local_8;
  
  uVar4 = 0x1008;
  while( true ) {
    pcVar3 = param_1;
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    if ((*param_1 == '\0') || (*param_1 == '.')) break;
    param_1 = (char *)CONCAT22(uVar5,(char *)param_1 + 1);
  }
  param_1 = (char *)CONCAT22(uVar5,(char *)param_1 + 1);
  if (*pcVar3 != '\0') {
    while( true ) {
      pcVar2 = (char *)param_1;
      if (((*(char *)param_1 == '\0') || (*(char *)param_1 == 'e')) || (*(char *)param_1 == 'E'))
      break;
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
    }
    param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + -1);
    local_8 = (char *)CONCAT22(uVar5,pcVar2);
    while( true ) {
      if (*(char *)param_1 != '0') break;
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + -1);
    }
    if (*(char *)param_1 == '.') {
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + -1);
    }
    do {
      pcVar3 = local_8;
      local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 1);
      cVar1 = *pcVar3;
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
      *param_1 = cVar1;
      uVar4 = CONCAT11((char)((uint)uVar4 >> 8),cVar1);
    } while (cVar1 != '\0');
  }
  return uVar4;
}



/* ==== FUN_1000_0c98 @ 1000:0c98 ==== 
 * signature: bool __cdecl16far FUN_1000_0c98(double * param_1)
 * body: 1000:0c98-1000:0cc4;1000:0cc6-1000:0cce
 */

bool __cdecl16far FUN_1000_0c98(double *param_1)

{
  return DAT_1008_02ee <= *param_1;
}



/* ==== FUN_1000_0cd0 @ 1000:0cd0 ==== 
 * signature: undefined __cdecl16far FUN_1000_0cd0(int param_1, float * param_2, byte * param_3, undefined2 param_4)
 * body: 1000:0cd0-1000:0cfe;1000:0d00-1000:0d27
 */

void __cdecl16far FUN_1000_0cd0(int param_1,float *param_2,byte *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  double *pdVar2;
  undefined2 in_DX;
  float *pfVar3;
  undefined2 uVar4;
  
  if (param_1 == 0) {
    pdVar2 = (double *)FUN_1000_1536((byte *)CONCAT22(param_4,param_3));
    *param_2 = (float)*pdVar2;
  }
  else {
    puVar1 = FUN_1000_1536((byte *)CONCAT22(param_4,param_3));
    uVar4 = (undefined2)((ulong)param_2 >> 0x10);
    pfVar3 = (float *)param_2;
    *(undefined2 *)param_2 = *puVar1;
    *(undefined2 *)((int)pfVar3 + 2) = puVar1[1];
    *(undefined2 *)(pfVar3 + 1) = puVar1[2];
    *(undefined2 *)((int)pfVar3 + 6) = puVar1[3];
  }
  return;
}



/* ==== FUN_1000_0d28 @ 1000:0d28 ==== 
 * signature: undefined1 * __cdecl16far FUN_1000_0d28(undefined2 * param_1, undefined1 * param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1000:0d28-1000:0d58;1000:0d5a-1000:0d74;1000:0d76-1000:0db2;1000:0db4-1000:0ebf
 */

undefined1 * __cdecl16far
FUN_1000_0d28(undefined2 *param_1,undefined1 *param_2,undefined2 param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined2 in_DX;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_1008_013c == '\0') {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    puVar3 = (undefined2 *)param_1;
    piVar1 = (int *)FUN_1000_189c(*param_1,puVar3[1],puVar3[2],puVar3[3]);
    local_8 = (int *)CONCAT22(in_DX,piVar1);
    FUN_1000_1594((char *)CONCAT22(param_3,param_2 + (uint)(0 < param_4) + (uint)(*local_8 == 0x2d))
                  ,param_4 + 1,(int *)CONCAT22(in_DX,piVar1));
  }
  else {
    local_8 = (int *)CONCAT22(DAT_1008_6ab4,DAT_1008_6ab2);
    FUN_1000_11da((uint)(0 < param_4),param_2 + (*DAT_1008_6ab2 == 0x2d),param_3);
  }
  puVar2 = param_2;
  if (*local_8 == 0x2d) {
    *param_2 = 0x2d;
    puVar2 = param_2 + 1;
  }
  local_c = (char *)CONCAT22(param_3,puVar2);
  if (0 < param_4) {
    *local_c = puVar2[1];
    local_c = (char *)CONCAT22(param_3,puVar2 + 1);
    puVar2[1] = 0x2e;
  }
  puVar2 = (undefined1 *)
           FUN_1000_174e((char *)CONCAT22(local_c._2_2_,
                                          (undefined1 *)local_c +
                                          param_4 + (uint)(DAT_1008_013c == '\0')),
                         (char *)0x10080141);
  local_c = (char *)CONCAT22(local_c._2_2_,puVar2);
  if (param_5 != 0) {
    *local_c = 0x45;
  }
  local_c = (char *)CONCAT22(local_c._2_2_,puVar2 + 1);
  uVar5 = (undefined2)((ulong)local_8 >> 0x10);
  if (**(char **)((int *)local_8 + 3) != '0') {
    iVar4 = ((int *)local_8)[1] + -1;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
      *local_c = 0x2d;
    }
    local_c = (char *)CONCAT22(local_c._2_2_,puVar2 + 2);
    if (99 < iVar4) {
      *local_c = *local_c + (char)(iVar4 / 100);
      iVar4 = iVar4 % 100;
    }
    local_c = (char *)CONCAT22(local_c._2_2_,puVar2 + 3);
    if (9 < iVar4) {
      *local_c = *local_c + (char)(iVar4 / 10);
      iVar4 = iVar4 % 10;
    }
    local_c = (char *)CONCAT22(local_c._2_2_,puVar2 + 4);
    *local_c = *local_c + (char)iVar4;
  }
  return param_2;
}



/* ==== FUN_1000_0ec0 @ 1000:0ec0 ==== 
 * signature: undefined __cdecl16far FUN_1000_0ec0(undefined2 * param_1, undefined2 param_2, undefined1 * param_3, undefined2 param_4, int param_5, int param_6)
 * body: 1000:0ec0-1000:0ef3
 */

void __cdecl16far
FUN_1000_0ec0(undefined2 *param_1,undefined2 param_2,undefined1 *param_3,undefined2 param_4,
             int param_5,int param_6)

{
  DAT_1008_013c = 1;
  FUN_1000_0d28((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_5,param_6);
  DAT_1008_013c = 0;
  return;
}



/* ==== FUN_1000_0ef4 @ 1000:0ef4 ==== 
 * signature: char * __cdecl16far FUN_1000_0ef4(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4)
 * body: 1000:0ef4-1000:0f24;1000:0f26-1000:101a;1000:101c-1000:1059
 */

char * __cdecl16far FUN_1000_0ef4(undefined2 *param_1,char *param_2,undefined2 param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined2 in_DX;
  undefined2 *puVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = DAT_1008_013e;
  if (DAT_1008_013c == '\0') {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    puVar4 = (undefined2 *)param_1;
    piVar5 = (int *)FUN_1000_189c(*param_1,puVar4[1],puVar4[2],puVar4[3]);
    local_8 = (int *)CONCAT22(in_DX,piVar5);
    FUN_1000_1594((char *)CONCAT22(param_3,param_2 + (*local_8 == 0x2d)),piVar5[1] + param_4,
                  (int *)CONCAT22(in_DX,piVar5));
  }
  else {
    local_8 = (int *)CONCAT22(DAT_1008_6ab4,DAT_1008_6ab2);
    iVar1 = *DAT_1008_6ab2;
    if (param_4 == DAT_1008_013e) {
      param_2[DAT_1008_013e + (iVar1 == 0x2d)] = '0';
      param_2[uVar3 + (iVar1 == 0x2d) + 1] = '\0';
    }
  }
  pcVar2 = param_2;
  if (*local_8 == 0x2d) {
    *param_2 = '-';
    pcVar2 = param_2 + 1;
  }
  local_c = (char *)CONCAT22(param_3,pcVar2);
  uVar6 = (undefined2)((ulong)local_8 >> 0x10);
  piVar5 = (int *)local_8;
  if (piVar5[1] < 1) {
    FUN_1000_11da(1,pcVar2,param_3);
    pcVar2 = pcVar2 + 1;
    *local_c = '0';
  }
  else {
    pcVar2 = pcVar2 + piVar5[1];
  }
  local_c = (char *)CONCAT22(param_3,pcVar2);
  if (0 < (int)param_4) {
    FUN_1000_11da(1,pcVar2,param_3);
    *local_c = '.';
    if (piVar5[1] < 0) {
      if (DAT_1008_013c == '\0') {
        uVar3 = -piVar5[1];
        if (-param_4 != piVar5[1] && (int)param_4 <= (int)uVar3) {
          uVar3 = param_4;
        }
      }
      else {
        uVar3 = -piVar5[1];
      }
      FUN_1000_11da(uVar3,pcVar2 + 1,param_3);
      FUN_1000_178a((undefined2 *)CONCAT22(param_3,pcVar2 + 1),0x30,uVar3);
    }
  }
  return param_2;
}



/* ==== FUN_1000_105a @ 1000:105a ==== 
 * signature: undefined __cdecl16far FUN_1000_105a(undefined2 * param_1, undefined2 param_2, char * param_3, undefined2 param_4, uint param_5)
 * body: 1000:105a-1000:108a
 */

void __cdecl16far
FUN_1000_105a(undefined2 *param_1,undefined2 param_2,char *param_3,undefined2 param_4,uint param_5)

{
  DAT_1008_013c = 1;
  FUN_1000_0ef4((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_5);
  DAT_1008_013c = 0;
  return;
}



/* ==== FUN_1000_108c @ 1000:108c ==== 
 * signature: undefined __cdecl16far FUN_1000_108c(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4, int param_5)
 * body: 1000:108c-1000:10d0;1000:10d2-1000:1104;1000:1106-1000:116a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far
FUN_1000_108c(undefined2 *param_1,char *param_2,undefined2 param_3,uint param_4,int param_5)

{
  char *pcVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined2 in_DX;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 local_8;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined2 *)param_1;
  piVar3 = (int *)FUN_1000_189c(*param_1,puVar5[1],puVar5[2],puVar5[3]);
  _DAT_1008_6ab2 = (int *)CONCAT22(in_DX,piVar3);
  DAT_1008_013e = piVar3[1] + -1;
  local_8 = (char *)CONCAT22(param_3,param_2 + (*_DAT_1008_6ab2 == 0x2d));
  FUN_1000_1594((char *)CONCAT22(param_3,param_2 + (*_DAT_1008_6ab2 == 0x2d)),param_4,
                (int *)CONCAT22(in_DX,piVar3));
  iVar4 = ((int *)_DAT_1008_6ab2)[1] + -1;
  DAT_1008_0140 = DAT_1008_013e < iVar4;
  DAT_1008_013e = iVar4;
  if ((iVar4 < -4) || ((int)param_4 <= iVar4)) {
    FUN_1000_0ec0(puVar5,uVar6,param_2,param_3,param_4,param_5);
  }
  else {
    if ((bool)DAT_1008_0140) {
      do {
        pcVar2 = local_8;
        uVar7 = (undefined2)((ulong)local_8 >> 0x10);
        pcVar1 = (char *)local_8;
        local_8 = (char *)CONCAT22(uVar7,(char *)local_8 + 1);
      } while (*pcVar2 != '\0');
      pcVar1[-1] = '\0';
    }
    FUN_1000_105a(puVar5,uVar6,param_2,param_3,param_4);
  }
  return;
}



/* ==== FUN_1000_116c @ 1000:116c ==== 
 * signature: undefined __cdecl16far FUN_1000_116c(undefined2 * param_1, undefined2 param_2, char * param_3, undefined2 param_4, int param_5, uint param_6, int param_7)
 * body: 1000:116c-1000:119c;1000:119e-1000:11d8
 */

void __cdecl16far
FUN_1000_116c(undefined2 *param_1,undefined2 param_2,char *param_3,undefined2 param_4,int param_5,
             uint param_6,int param_7)

{
  if ((param_5 == 0x65) || (param_5 == 0x45)) {
    FUN_1000_0d28((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  else if (param_5 == 0x66) {
    FUN_1000_0ef4((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_6);
  }
  else {
    FUN_1000_108c((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  return;
}



/* ==== FUN_1000_11da @ 1000:11da ==== 
 * signature: undefined __stdcall16near FUN_1000_11da(int param_1, char * param_2, undefined2 param_3)
 * body: 1000:11da-1000:120c
 */

void FUN_1000_11da(int param_1,char *param_2,undefined2 param_3)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_1000_1734((char *)CONCAT22(param_3,param_2));
    FUN_1000_17d2((undefined2 *)CONCAT22(param_3,param_2 + param_1),
                  (undefined2 *)CONCAT22(param_3,param_2),uVar1 + 1);
  }
  return;
}



/* ==== FUN_1000_120e @ 1000:120e ==== 
 * signature: undefined2 __cdecl16far FUN_1000_120e(void)
 * body: 1000:120e-1000:1231
 */

undefined2 __cdecl16far FUN_1000_120e(void)

{
  undefined2 unaff_ES;
  
  FUN_1000_14a8();
  FUN_1000_128a();
  return unaff_ES;
}



/* ==== FUN_1000_1232 @ 1000:1232 ==== 
 * signature: int * __stdcall16far FUN_1000_1232(int param_1)
 * body: 1000:1232-1000:1268
 */

int * __stdcall16far FUN_1000_1232(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)&DAT_1008_02fe;
  do {
    piVar1 = piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar3;
    if ((*piVar1 == param_1) || (piVar4 = (int *)0x0, *piVar1 == -1)) {
      return piVar4;
    }
    iVar2 = -1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      piVar1 = piVar3;
      piVar3 = (int *)((int)piVar3 + 1);
    } while ((char)*piVar1 != '\0');
  } while( true );
}



/* ==== FUN_1000_1269 @ 1000:1269 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1269(void)
 * body: 1000:1269-1000:127f
 */

undefined2 __stdcall16far FUN_1000_1269(void)

{
  return 0x1008;
}



/* ==== FUN_1000_128a @ 1000:128a ==== 
 * signature: undefined __stdcall16near FUN_1000_128a(void)
 * body: 1000:128a-1000:12cb
 */

void FUN_1000_128a(void)

{
  int *piVar1;
  int in_AX;
  int *piVar2;
  int iVar3;
  int in_CX;
  uint uVar4;
  uint uVar5;
  int *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  undefined4 uVar6;
  long lVar7;
  uint uVar8;
  undefined2 uVar9;
  
  FUN_1000_091c();
  FUN_1000_1269();
  piVar2 = FUN_1000_1232(in_AX);
  if (piVar2 != (int *)0x0) {
    iVar3 = 9;
    if ((char)*piVar2 == 'M') {
      iVar3 = 0xf;
    }
    piVar2 = (int *)((int)piVar2 + iVar3);
    unaff_ES = 0x1008;
    in_CX = 0x22;
    unaff_DI = piVar2;
    do {
      if (in_CX == 0) break;
      in_CX = in_CX + -1;
      piVar1 = unaff_DI;
      unaff_DI = (int *)((int)unaff_DI + 1);
    } while ((char)*piVar1 != '\r');
    *(char *)((int)unaff_DI + -1) = '\0';
  }
  uVar9 = 0;
  FATALAPPEXIT(unaff_CS,piVar2,0x1008);
  FATALEXIT(0x1010,0xff,uVar9);
  uVar5 = in_CX + 0x1019U & 0xf000;
  uVar4 = (uint)(uVar5 == 0);
  uVar9 = 0x48;
  uVar8 = 0;
  uVar5 = GLOBALALLOC(0x1000,uVar5,uVar4);
  if (uVar5 != 0) {
    if ((uVar8 & 1) != 0) {
      uVar4 = uVar5;
      uVar6 = GLOBALLOCK(0x1010,uVar5,uVar5,uVar9,unaff_ES,in_CX);
      uVar5 = (uint)((ulong)uVar6 >> 0x10);
      if (((int)uVar6 != 0) || (uVar5 == 0)) goto LAB_1000_1343;
    }
    lVar7 = GLOBALSIZE(0x1010,uVar5);
    if (lVar7 == 0) {
LAB_1000_1343:
      FUN_1000_128a();
      return;
    }
    *(uint *)0x6 = uVar4;
    *(int *)0x2 = unaff_DI[6];
    FUN_1000_1930();
    FUN_1000_1964();
  }
  return;
}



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



/* ==== FUN_1000_134e @ 1000:134e ==== 
 * signature: undefined __cdecl16near FUN_1000_134e(void)
 * body: 1000:134e-1000:135a
 */

void __cdecl16near FUN_1000_134e(void)

{
  FUN_1000_18f2();
  return;
}



/* ==== FUN_1000_135c @ 1000:135c ==== 
 * signature: undefined __cdecl16near FUN_1000_135c(void)
 * body: 1000:135c-1000:13ec
 */

void __cdecl16near FUN_1000_135c(void)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int in_CX;
  uint uVar5;
  int iVar6;
  int in_BX;
  uint *unaff_SI;
  undefined2 *puVar7;
  bool bVar8;
  
  if ((*(byte *)(in_BX + 2) & 1) != 0) {
    FUN_1000_1453();
    if ((*unaff_SI & 1) != 0) {
      in_CX = (in_CX - *unaff_SI) + -1;
    }
    uVar4 = *(uint *)(in_BX + 4);
    if (uVar4 != 0) {
      if (!CARRY2(in_CX + 2U,uVar4)) {
        uVar2 = FUN_1000_14a8();
        uVar4 = *(uint *)&DAT_1008_0156;
        if (uVar4 == 0x1000) goto LAB_1000_13ae;
        uVar5 = 0x8000;
        while (uVar4 <= uVar5) {
          uVar5 = uVar5 >> 1;
          if (uVar5 == 0) goto LAB_1000_13c7;
        }
        if (uVar5 < 8) goto LAB_1000_13c7;
        uVar4 = uVar5 << 1;
        goto LAB_1000_13ae;
      }
      uVar5 = 0xfff0;
      if (in_CX + 2U + uVar4 == 0) {
        while( true ) {
          bVar8 = false;
          iVar3 = FUN_1000_13ed();
          if (!bVar8) break;
          if (uVar5 == 0xfff0) {
            return;
          }
LAB_1000_13c7:
          uVar4 = 0x10;
LAB_1000_13ae:
          uVar5 = ~(uVar4 - 1);
        }
        iVar6 = iVar3 - *(int *)(in_BX + 4);
        *(int *)(in_BX + 4) = iVar3;
        *(undefined2 *)(in_BX + 10) = unaff_SI;
        piVar1 = (int *)*(int *)(in_BX + 0xc);
        *piVar1 = iVar6 + -1;
        puVar7 = (undefined2 *)((int)piVar1 + iVar6);
        *puVar7 = 0xfffe;
        *(undefined2 *)(in_BX + 0xc) = puVar7;
      }
    }
  }
  return;
}



/* ==== FUN_1000_13ed @ 1000:13ed ==== 
 * signature: undefined __cdecl16near FUN_1000_13ed(void)
 * body: 1000:13ed-1000:1452
 */

void __cdecl16near FUN_1000_13ed(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    iVar4 = iVar3;
    iVar1 = GLOBALREALLOC(0x1000,0x2020,in_AX,in_AX == 0);
    if (iVar1 != 0) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x1010,iVar3,iVar4), lVar2 == 0))
      goto LAB_1000_1448;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1000_1448:
  FUN_1000_128a();
  return;
}



/* ==== FUN_1000_1453 @ 1000:1453 ==== 
 * signature: undefined __cdecl16near FUN_1000_1453(void)
 * body: 1000:1453-1000:1472
 */

void __cdecl16near FUN_1000_1453(void)

{
  int in_BX;
  uint *puVar1;
  
  puVar1 = (uint *)*(undefined2 *)(in_BX + 10);
  if (puVar1 == (uint *)*(undefined2 *)(in_BX + 0xc)) {
    puVar1 = (uint *)*(undefined2 *)(in_BX + 8);
  }
  while( true ) {
    if (*puVar1 == 0xfffe) break;
    puVar1 = (uint *)((int)puVar1 + (*puVar1 & 0xfffe) + 2);
  }
  return;
}



/* ==== FUN_1000_1474 @ 1000:1474 ==== 
 * signature: undefined __stdcall16near FUN_1000_1474(void)
 * body: 1000:1474-1000:1479
 */

void FUN_1000_1474(void)

{
  FUN_1000_128a();
  return;
}



/* ==== FUN_1000_147a @ 1000:147a ==== 
 * signature: undefined __cdecl16near FUN_1000_147a(void)
 * body: 1000:147a-1000:14a6
 */

void __cdecl16near FUN_1000_147a(void)

{
  undefined2 uVar1;
  uint in_AX;
  uint *puVar2;
  int in_DX;
  
  uVar1 = DAT_1008_0156;
  LOCK();
  DAT_1008_0156 = 0x1000;
  UNLOCK();
  puVar2 = FUN_1000_0a57(in_AX);
  DAT_1008_0156 = uVar1;
  if (in_DX != 0 || puVar2 != (uint *)0x0) {
    return;
  }
  FUN_1000_128a();
  return;
}



/* ==== FUN_1000_14a8 @ 1000:14a8 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_14a8(void)
 * body: 1000:14a8-1000:14b7
 */

undefined2 __cdecl16far FUN_1000_14a8(void)

{
  undefined2 unaff_SS;
  
  if (___EXPORTEDSTUB != (code)0xb8) {
    return unaff_SS;
  }
  return uRam1000191d;
}



/* ==== FUN_1000_14b8 @ 1000:14b8 ==== 
 * signature: undefined __cdecl16near FUN_1000_14b8(void)
 * body: 1000:14b8-1000:14b8
 */

void __cdecl16near FUN_1000_14b8(void)

{
  return;
}



/* ==== FUN_1000_14ba @ 1000:14ba ==== 
 * signature: uint * __cdecl16near FUN_1000_14ba(void)
 * body: 1000:14ba-1000:14e0;1000:14e2-1000:1535
 */

uint * __cdecl16near FUN_1000_14ba(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int in_CX;
  uint uVar4;
  int in_BX;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  
  uVar4 = in_CX + 1U & 0xfffe;
  puVar7 = (uint *)*(undefined2 *)(in_BX + 10);
  puVar5 = (uint *)*(undefined2 *)(in_BX + 0xc);
  do {
    while( true ) {
      puVar1 = puVar7 + 1;
      uVar3 = *puVar7;
      puVar6 = puVar1;
      if ((uVar3 & 1) != 0) {
        while( true ) {
          uVar2 = uVar3 - 1;
          if (uVar4 <= uVar2) {
            *puVar7 = uVar4;
            puVar7 = puVar1;
            if (uVar2 != uVar4) {
              *(int *)((int)puVar1 + uVar4) = (uVar2 - uVar4) + -1;
              puVar7 = (uint *)((int)((int)puVar1 + uVar4) - uVar4);
            }
            *(int *)(in_BX + 10) = (int)puVar7 + uVar4;
            return puVar1;
          }
          if (CARRY2((uint)puVar1,uVar2)) goto LAB_1000_1513;
          puVar6 = (uint *)((int)puVar1 + uVar2) + 1;
          uVar3 = *(uint *)((int)puVar1 + uVar2);
          if ((uVar3 & 1) == 0) break;
          uVar3 = uVar3 + uVar2 + 2;
          *puVar7 = uVar3;
        }
      }
      if (puVar6 + -1 < puVar5) break;
      if (((uint)puVar5 & 1) != 0) goto LAB_1000_1513;
      puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
      if ((uint *)*(undefined2 *)(in_BX + 10) == puVar7) goto LAB_1000_1513;
      puVar5 = (uint *)((int)*(undefined2 *)(in_BX + 10) + -1);
    }
    puVar7 = (uint *)((int)puVar6 + uVar3);
  } while (!CARRY2((uint)puVar6,uVar3));
LAB_1000_1513:
  puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
  *(undefined2 *)(in_BX + 10) = puVar7;
  return puVar7;
}



/* ==== FUN_1000_1536 @ 1000:1536 ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_1536(byte * param_1)
 * body: 1000:1536-1000:153e;1000:1540-1000:1592
 */

undefined2 * __cdecl16far FUN_1000_1536(byte *param_1)

{
  undefined1 *puVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  
  while (uVar2 = (undefined2)((ulong)param_1 >> 0x10), (*(byte *)((char)*param_1 + 0x159) & 8) != 0)
  {
    param_1 = (byte *)CONCAT22(uVar2,(byte *)param_1 + 1);
  }
  FUN_1000_199a((char *)param_1);
  puVar1 = FUN_1000_1b46((byte *)param_1,uVar2);
  DAT_1008_6ad0 = *(undefined2 *)(puVar1 + 8);
  DAT_1008_6ad2 = *(undefined2 *)(puVar1 + 10);
  DAT_1008_6ad4 = *(undefined2 *)(puVar1 + 0xc);
  DAT_1008_6ad6 = *(undefined2 *)(puVar1 + 0xe);
  return (undefined2 *)&DAT_1008_6ad0;
}



/* ==== FUN_1000_1594 @ 1000:1594 ==== 
 * signature: undefined __cdecl16far FUN_1000_1594(char * param_1, int param_2, undefined4 param_3)
 * body: 1000:1594-1000:15be;1000:15c0-1000:15d4;1000:15d6-1000:162c;1000:162e-1000:1640
 */

void __cdecl16far FUN_1000_1594(char *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  local_c = (char *)CONCAT22(*(undefined2 *)(iVar3 + 8),(char *)*(undefined2 *)(iVar3 + 6));
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = '0';
  local_8 = (char *)CONCAT22(uVar5,(char *)param_1 + 1);
  for (; pcVar2 = local_8, 0 < param_2; param_2 = param_2 + -1) {
    if (*local_c == '\0') {
      cVar1 = '0';
    }
    else {
      cVar1 = *local_c;
      local_c = (char *)CONCAT22(local_c._2_2_,(char *)local_c + 1);
    }
    local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + 1);
    *pcVar2 = cVar1;
  }
  *local_8 = '\0';
  if ((-1 < param_2) && ('4' < *local_c)) {
    while( true ) {
      local_8 = (char *)CONCAT22(local_8._2_2_,(char *)local_8 + -1);
      if (*local_8 != '9') break;
      *local_8 = '0';
    }
    *local_8 = *local_8 + '\x01';
  }
  if (*param_1 == '1') {
    *(int *)(iVar3 + 2) = *(int *)(iVar3 + 2) + 1;
  }
  else {
    FUN_1000_174e(param_1,(char *)CONCAT22(uVar5,(char *)param_1 + 1));
  }
  return;
}



/* ==== FUN_1000_1642 @ 1000:1642 ==== 
 * signature: undefined __cdecl16near FUN_1000_1642(void)
 * body: 1000:1642-1000:1709
 */

void __cdecl16near FUN_1000_1642(void)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint in_CX;
  uint uVar4;
  int in_BX;
  uint *unaff_SI;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  bool bVar8;
  
  bVar2 = false;
  if (in_CX + 1 != 0) {
    in_CX = in_CX + 1 & 0xfffe;
  }
  puVar5 = unaff_SI + -1;
  uVar1 = *puVar5;
  uVar4 = uVar1 & 0xfffe;
  *puVar5 = uVar4;
  uVar3 = uVar4;
  puVar6 = unaff_SI;
  while (uVar4 < in_CX) {
    puVar7 = (uint *)((int)puVar6 + uVar3);
    if (CARRY2((uint)puVar6,uVar3)) {
      return;
    }
    uVar3 = *puVar7;
    if ((uVar3 & 1) == 0) {
      if ((uVar3 != 0xfffe) || ((*(byte *)(in_BX + 2) & 1) == 0)) goto LAB_1000_16ea;
      if (CARRY2((uint)(unaff_SI + 1),in_CX)) {
        bVar2 = true;
        in_CX = -(int)(unaff_SI + 1);
      }
      *puVar5 = *puVar5 + 1;
      bVar8 = puVar5 < (uint *)*(undefined2 *)(in_BX + 10);
      if (bVar8) {
        *(undefined2 *)(in_BX + 10) = puVar5;
      }
      while (FUN_1000_135c(), bVar8) {
        bVar2 = true;
        if (in_CX < 0x10) goto LAB_1000_16ea;
        uVar3 = (uint)((in_CX & 1) != 0);
        bVar8 = CARRY2(in_CX >> 1,uVar3);
        in_CX = (in_CX >> 1) + uVar3;
      }
      *puVar5 = *puVar5 - 1;
      uVar3 = uVar4;
      puVar6 = unaff_SI;
    }
    else {
      uVar4 = uVar4 + uVar3 + 1;
      *puVar5 = uVar4;
      uVar3 = uVar3 - 1;
      puVar6 = puVar7 + 1;
    }
  }
  if (uVar4 == in_CX) {
    puVar7 = (uint *)((int)unaff_SI + in_CX);
  }
  else {
    puVar7 = puVar5;
    if (!bVar2) {
      *puVar5 = in_CX;
      puVar7 = (uint *)((int)unaff_SI + in_CX);
      if (CARRY2((uint)unaff_SI,in_CX)) {
        return;
      }
      *puVar7 = (uVar4 - in_CX) - 1;
    }
  }
LAB_1000_16ea:
  *puVar5 = *puVar5 & 0xfffe;
  *puVar5 = *puVar5 | uVar1 & 1;
  if ((puVar5 < (uint *)*(undefined2 *)(in_BX + 10)) &&
     ((uint *)*(undefined2 *)(in_BX + 10) < puVar7)) {
    *(undefined2 *)(in_BX + 10) = puVar5;
  }
  return;
}



/* ==== FUN_1000_170a @ 1000:170a ==== 
 * signature: undefined __cdecl16near FUN_1000_170a(void)
 * body: 1000:170a-1000:1732
 */

void __cdecl16near FUN_1000_170a(void)

{
  undefined4 *puVar1;
  int in_AX;
  undefined4 *in_BX;
  int iVar2;
  int iVar3;
  
  if ((in_AX != 0) && (in_AX != *(int *)((int)in_BX + 6))) {
    iVar2 = (int)*in_BX;
    for (iVar3 = (int)((ulong)*in_BX >> 0x10); (iVar3 != 0 && (in_AX != iVar3));
        iVar3 = (int)((ulong)*puVar1 >> 0x10)) {
      puVar1 = (undefined4 *)(iVar2 + 0xe);
      iVar2 = (int)*puVar1;
    }
  }
  return;
}



/* ==== FUN_1000_1734 @ 1000:1734 ==== 
 * signature: uint __cdecl16far FUN_1000_1734(char * param_1)
 * body: 1000:1734-1000:174c
 */

uint __cdecl16far FUN_1000_1734(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = (char *)param_1;
  bVar4 = true;
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    bVar4 = *pcVar1 == '\0';
  } while (!bVar4);
  uVar2 = ~uVar2;
  if (bVar4) {
    uVar2 = uVar2 - 1;
  }
  return uVar2;
}



/* ==== FUN_1000_174e @ 1000:174e ==== 
 * signature: undefined __cdecl16far FUN_1000_174e(char * param_1, char * param_2)
 * body: 1000:174e-1000:1789
 */

void __cdecl16far FUN_1000_174e(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  bool bVar9;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar5 = (char *)param_2;
  bVar9 = true;
  uVar3 = 0xffff;
  pcVar6 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
    bVar9 = *pcVar1 == '\0';
  } while (!bVar9);
  uVar3 = ~uVar3;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar6 = (char *)param_1;
  if (bVar9) {
    if (((ulong)param_1 & 1) != 0) {
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + 1;
      *param_1 = *param_2;
      uVar3 = uVar3 - 1;
    }
  }
  else {
    pcVar6 = pcVar6 + 2;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)param_1 = *(undefined2 *)param_2;
    uVar3 = uVar3 - 1;
  }
  for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 2;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar2 = *pcVar1;
  }
  return;
}



/* ==== FUN_1000_178a @ 1000:178a ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_178a(undefined2 * param_1, undefined1 param_2, uint param_3)
 * body: 1000:178a-1000:17d1
 */

undefined2 * __cdecl16far FUN_1000_178a(undefined2 *param_1,undefined1 param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  
  if (param_3 != 0) {
    iVar6 = (int)((ulong)param_1 >> 0x10);
    uVar2 = -(int)(undefined2 *)param_1;
    uVar4 = 0;
    uVar3 = param_3;
    if (uVar2 != 0) {
      uVar3 = (uVar2 - param_3 & -(uint)(uVar2 < param_3)) + param_3;
      uVar4 = param_3 - uVar3;
    }
    puVar5 = (undefined2 *)param_1;
    for (uVar2 = uVar3 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar1 = CONCAT11(param_2,param_2);
    }
    for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar1 = puVar5;
      puVar5 = (undefined2 *)((int)puVar5 + 1);
      *(undefined1 *)puVar1 = param_2;
    }
    if (uVar4 != 0) {
      for (uVar3 = uVar4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = CONCAT11(param_2,param_2);
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar1 = puVar5;
        puVar5 = (undefined2 *)((int)puVar5 + 1);
        *(undefined1 *)puVar1 = param_2;
      }
    }
  }
  return (undefined2 *)param_1;
}



/* ==== FUN_1000_17d2 @ 1000:17d2 ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_17d2(undefined2 * param_1, undefined2 * param_2, uint param_3)
 * body: 1000:17d2-1000:189b
 */

undefined2 * __cdecl16far FUN_1000_17d2(undefined2 *param_1,undefined2 *param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  
  puVar10 = (undefined2 *)param_1;
  if (param_3 != 0) {
    iVar14 = (int)((ulong)param_2 >> 0x10);
    puVar8 = (undefined2 *)param_2;
    iVar13 = (int)((ulong)param_1 >> 0x10);
    lVar15 = FUN_1000_067e((uint)puVar10,iVar13,(uint)puVar8);
    if ((lVar15 < 0) || ((uint)((uint)lVar15 < param_3) <= (uint)((ulong)lVar15 >> 0x10))) {
      while( true ) {
        iVar13 = (int)((ulong)param_1 >> 0x10);
        puVar12 = (undefined2 *)param_1;
        iVar14 = (int)((ulong)param_2 >> 0x10);
        puVar8 = (undefined2 *)param_2;
        uVar6 = ~(uint)puVar12;
        uVar6 = ((param_3 - 1) - uVar6 & -(uint)(param_3 - 1 < uVar6)) + uVar6;
        uVar7 = ~(uint)puVar8;
        uVar6 = (uVar6 - uVar7 & -(uint)(uVar6 < uVar7)) + uVar7 + 1;
        param_3 = param_3 - uVar6;
        for (uVar7 = uVar6 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
          puVar4 = puVar12;
          puVar12 = puVar12 + 1;
          puVar2 = puVar8;
          puVar8 = puVar8 + 1;
          *puVar4 = *puVar2;
        }
        for (uVar6 = (uint)((uVar6 & 1) != 0); param_1 = (undefined2 *)CONCAT22(iVar13,puVar12),
            uVar6 != 0; uVar6 = uVar6 - 1) {
          puVar4 = puVar12;
          puVar12 = (undefined2 *)((int)puVar12 + 1);
          puVar2 = puVar8;
          puVar8 = (undefined2 *)((int)puVar8 + 1);
          *(undefined1 *)puVar4 = *(undefined1 *)puVar2;
        }
        if (param_3 == 0) break;
        if (puVar8 == (undefined2 *)0x0) {
          iVar14 = iVar14 + 0x3c;
        }
        param_2 = (undefined2 *)CONCAT22(iVar14,puVar8);
        if (puVar12 == (undefined2 *)0x0) {
          param_1 = (undefined2 *)((ulong)(iVar13 + 0x3c) << 0x10);
          param_2 = (undefined2 *)CONCAT22(iVar14,puVar8);
        }
      }
    }
    else {
      uVar6 = param_3 - 1;
      puVar9 = (undefined1 *)((int)puVar8 + uVar6);
      if (CARRY2((uint)puVar8,uVar6)) {
        iVar14 = iVar14 + 0x3c;
      }
      puVar11 = (undefined1 *)((int)puVar10 + uVar6);
      if (CARRY2((uint)puVar10,uVar6)) {
        iVar13 = iVar13 + 0x3c;
      }
      while( true ) {
        puVar5 = puVar9 + ((int)(puVar11 +
                                ((int)(param_3 - 1) - (int)puVar11 &
                                -(uint)((undefined1 *)(param_3 - 1) < puVar11))) - (int)puVar9 &
                          -(uint)(puVar11 + ((int)(param_3 - 1) - (int)puVar11 &
                                            -(uint)((undefined1 *)(param_3 - 1) < puVar11)) < puVar9
                                 )) + 1;
        param_3 = param_3 - (int)puVar5;
        for (; puVar5 != (undefined1 *)0x0; puVar5 = puVar5 + -1) {
          puVar3 = puVar11;
          puVar11 = puVar11 + -1;
          puVar1 = puVar9;
          puVar9 = puVar9 + -1;
          *puVar3 = *puVar1;
        }
        if (param_3 == 0) break;
        if (puVar9 == (undefined1 *)0xffff) {
          iVar14 = iVar14 + -0x3c;
        }
        if (puVar11 == (undefined1 *)0xffff) {
          iVar13 = iVar13 + -0x3c;
        }
      }
    }
  }
  return puVar10;
}



/* ==== FUN_1000_189c @ 1000:189c ==== 
 * signature: undefined2 __cdecl16far FUN_1000_189c(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:189c-1000:18f0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far
FUN_1000_189c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint in_BX;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  
  _DAT_1008_0264 = param_1;
  _DAT_1008_0266 = param_2;
  DAT_1008_0268 = param_3;
  DAT_1008_026a = param_4;
  uVar6 = FUN_1000_1a01();
  puVar5 = (undefined1 *)&DAT_1008_026c;
  puVar4 = (undefined1 *)&DAT_1008_0265;
  for (iVar3 = (int)DAT_1008_0264; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *puVar5 = 0;
  DAT_1008_025a = in_BX & 0xff;
  DAT_1008_025c = (int)((ulong)uVar6 >> 0x10);
  DAT_1008_025e = (int)uVar6;
  DAT_1008_0260 = 0x26c;
  DAT_1008_0262 = 0x1008;
  return 0x25a;
}



/* ==== FUN_1000_18f2 @ 1000:18f2 ==== 
 * signature: undefined __cdecl16near FUN_1000_18f2(void)
 * body: 1000:18f2-1000:191b
 */

void __cdecl16near FUN_1000_18f2(void)

{
  undefined4 *puVar1;
  undefined4 *in_BX;
  int iVar2;
  undefined2 unaff_ES;
  int iVar3;
  undefined2 unaff_CS;
  int iVar4;
  
  iVar3 = (int)((ulong)*in_BX >> 0x10);
  iVar2 = (int)*in_BX;
  while (iVar3 != 0) {
    iVar4 = *(int *)(iVar2 + 6);
    puVar1 = (undefined4 *)(iVar2 + 0xe);
    iVar2 = iVar4;
    GLOBALUNLOCK(unaff_CS,iVar4,iVar4,(int)((ulong)*puVar1 >> 0x10),(int)*puVar1);
    unaff_CS = 0x1010;
    iVar3 = iVar4;
    GLOBALFREE(0x1010);
  }
  return;
}



/* ==== ___EXPORTEDSTUB @ 1000:191c ==== 
 * signature: undefined2 __cdecl16far ___EXPORTEDSTUB(void)
 * body: 1000:191c-1000:192e
 */

undefined2 __cdecl16far ___EXPORTEDSTUB(void)

{
  return 0;
}



/* ==== FUN_1000_1930 @ 1000:1930 ==== 
 * signature: undefined __cdecl16near FUN_1000_1930(void)
 * body: 1000:1930-1000:1963
 */

void __cdecl16near FUN_1000_1930(void)

{
  int *piVar1;
  int in_AX;
  undefined2 *in_BX;
  undefined2 *puVar2;
  
  in_BX[2] = in_AX + (int)in_BX;
  puVar2 = (undefined2 *)(in_AX + (int)in_BX + -2);
  piVar1 = in_BX + 0xb;
  *puVar2 = 0xfffe;
  in_BX[6] = puVar2;
  *piVar1 = in_AX + -0x19;
  *in_BX = 0x1008;
  in_BX[4] = piVar1;
  in_BX[5] = piVar1;
  in_BX[7] = 0;
  in_BX[8] = 0;
  in_BX[9] = 0;
  in_BX[10] = 0;
  return;
}



/* ==== FUN_1000_1964 @ 1000:1964 ==== 
 * signature: undefined __cdecl16near FUN_1000_1964(void)
 * body: 1000:1964-1000:1999
 */

void __cdecl16near FUN_1000_1964(void)

{
  int in_BX;
  int iVar1;
  int *unaff_DI;
  undefined2 unaff_ES;
  undefined2 uVar2;
  
  if (unaff_DI[1] == 0) {
    unaff_DI[1] = 0x1008;
    *unaff_DI = in_BX;
  }
  else {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(unaff_DI + 4) >> 0x10);
    iVar1 = (int)*(undefined4 *)(unaff_DI + 4);
    *(undefined2 *)(iVar1 + 0x10) = 0x1008;
    *(int *)(iVar1 + 0xe) = in_BX;
    *(undefined2 *)(in_BX + 0x14) = uVar2;
    *(int *)(in_BX + 0x12) = iVar1;
  }
  unaff_DI[5] = 0x1008;
  unaff_DI[4] = in_BX;
  unaff_DI[3] = 0x1008;
  unaff_DI[2] = in_BX;
  return;
}



/* ==== FUN_1000_199a @ 1000:199a ==== 
 * signature: uint __cdecl16far FUN_1000_199a(char * param_1)
 * body: 1000:199a-1000:19b2
 */

uint __cdecl16far FUN_1000_199a(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = (char *)param_1;
  bVar4 = true;
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    bVar4 = *pcVar1 == '\0';
  } while (!bVar4);
  uVar2 = ~uVar2;
  if (bVar4) {
    uVar2 = uVar2 - 1;
  }
  return uVar2;
}



/* ==== FUN_1000_1a01 @ 1000:1a01 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_1a01(void)
 * body: 1000:19c7-1000:1b45
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 __cdecl16near FUN_1000_1a01(void)

{
  undefined2 *puVar1;
  char *pcVar2;
  double *pdVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  bool bVar13;
  unkbyte10 Var14;
  unkbyte10 Var15;
  char *pcVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined2 *unaff_SI;
  uint uVar27;
  uint uVar28;
  double *pdVar29;
  char *pcVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  undefined2 in_FPUControlWord;
  longdouble lVar34;
  
  pdVar29 = (double *)&DAT_1008_0280;
  for (iVar18 = 4; Var14 = _DAT_1008_0280, iVar18 != 0; iVar18 = iVar18 + -1) {
    pdVar3 = pdVar29;
    pdVar29 = (double *)((int)pdVar29 + 2);
    puVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    *(undefined2 *)pdVar3 = *puVar1;
  }
  uVar19 = DAT_1008_0280._6_2_;
                    /* WARNING: Ignoring partial resolution of indirect */
  DAT_1008_0280._7_1_ = DAT_1008_0280._7_1_ & 0x7f;
  Var15 = _DAT_1008_0280;
  DAT_1008_0280 = ABS((double)Var14);
  if (((DAT_1008_0280._0_2_ == 0 && DAT_1008_0280._2_2_ == 0) && DAT_1008_0280._4_2_ == 0) &&
      DAT_1008_0280._6_2_ == 0) {
    DAT_1008_028c = 0x3001;
    _DAT_1008_0280 = (longdouble)Var15;
    return 1;
  }
  if ((~uVar19 & 0x7ff0) == 0) {
    _DAT_1008_0280 = (longdouble)Var15;
    return 0x10000;
  }
  DAT_1008_02b9 = (undefined1)in_FPUControlWord;
  DAT_1008_02bb._0_1_ = DAT_1008_02b9;
  lVar34 = (longdouble)DAT_1008_0280;
  DAT_1008_0280._7_1_ = (byte)((unkuint10)lVar34 >> 0x38);
  DAT_1008_0288 = (uint)((unkuint10)lVar34 >> 0x40);
  lVar12 = (ulong)DAT_1008_0288 * 0x4d10 + (ulong)((DAT_1008_0288 >> 8) * 0x4d);
  uVar19 = (uint)lVar12;
  iVar18 = ((int)((ulong)lVar12 >> 0x10) + (uint)CARRY2(uVar19,(uint)DAT_1008_0280._7_1_ * 0x9a) +
           -0x1343) - (uint)(uVar19 + (uint)DAT_1008_0280._7_1_ * 0x9a < 0x12f4);
  _DAT_1008_0280 = lVar34;
  _DAT_1008_02b9 = in_FPUControlWord;
  FUN_1000_1d26();
  DAT_1008_02b7 =
       (uint)(_DAT_1000_19b3 < lVar34) << 8 | (uint)(NAN(_DAT_1000_19b3) || NAN(lVar34)) << 10 |
       (uint)(_DAT_1000_19b3 == lVar34) << 0xe;
  if (_DAT_1000_19b3 < lVar34 || (_DAT_1000_19b3 == lVar34) != 0) {
    iVar18 = iVar18 + 1;
    lVar34 = _DAT_1000_19bd * lVar34;
  }
  DAT_1008_0280._0_2_ = SUB102(lVar34,0);
  DAT_1008_0280._2_2_ = (uint)((unkuint10)lVar34 >> 0x10);
  DAT_1008_0280._4_2_ = (uint)((unkuint10)lVar34 >> 0x20);
  DAT_1008_0280._6_2_ = (uint)((unkuint10)lVar34 >> 0x30);
  DAT_1008_0288 = (uint)((unkuint10)lVar34 >> 0x40);
  bVar31 = false;
  bVar17 = 0;
  for (iVar20 = -(DAT_1008_0288 + 0xc002); iVar20 != 0; iVar20 = iVar20 + -1) {
    uVar19 = DAT_1008_0280._6_2_ & 1;
    DAT_1008_0280._6_2_ = DAT_1008_0280._6_2_ >> 1;
    bVar31 = (bVar17 & 1) != 0;
    bVar17 = (byte)(CONCAT11((DAT_1008_0280._0_2_ & 1) != 0,bVar17) >> 1);
    DAT_1008_0280._0_2_ = (uint)(CONCAT12((DAT_1008_0280._2_2_ & 1) != 0,DAT_1008_0280._0_2_) >> 1);
    DAT_1008_0280._2_2_ = (uint)(CONCAT12((DAT_1008_0280._4_2_ & 1) != 0,DAT_1008_0280._2_2_) >> 1);
    DAT_1008_0280._4_2_ = (uint)(CONCAT12(uVar19 != 0,DAT_1008_0280._4_2_) >> 1);
  }
  uVar27 = DAT_1008_0280._0_2_ + 0x39a + (uint)bVar31;
  uVar19 = (uint)(0xfc65 < DAT_1008_0280._0_2_ || CARRY2(DAT_1008_0280._0_2_ + 0x39a,(uint)bVar31));
  uVar25 = DAT_1008_0280._2_2_ + uVar19;
  uVar19 = (uint)CARRY2(DAT_1008_0280._2_2_,uVar19);
  uVar22 = DAT_1008_0280._4_2_ + uVar19;
  uVar19 = DAT_1008_0280._6_2_ + CARRY2(DAT_1008_0280._4_2_,uVar19);
  iVar20 = 0x10;
  pcVar16 = (char *)((int)(undefined2 *)&DAT_1008_028c + 1);
  _DAT_1008_0280 = lVar34;
  do {
    pcVar30 = pcVar16;
    iVar21 = iVar20;
    bVar32 = (int)((uint)bVar17 << 8) < 0;
    uVar8 = (ulong)CONCAT12(bVar32,uVar27) << 1;
    bVar31 = (uVar8 & 0x10000) != 0;
    uVar9 = (ulong)CONCAT12(bVar31,uVar25) << 1;
    bVar33 = (uVar9 & 0x10000) != 0;
    uVar10 = (ulong)CONCAT12(bVar33,uVar22) << 1;
    bVar13 = (uVar10 & 0x10000) != 0;
    uVar11 = (ulong)CONCAT12(bVar13,uVar19) << 1;
    uVar28 = (uint)((uVar8 & 0xffff | (ulong)bVar32) << 1) | (uint)((char)(bVar17 * '\x02') < '\0');
    uVar26 = (uint)((uVar9 & 0xffff | (ulong)bVar31) << 1) | (uint)((uVar8 & 0x8000) != 0);
    uVar23 = (uint)((uVar10 & 0xffff | (ulong)bVar33) << 1) | (uint)((uVar9 & 0x8000) != 0);
    uVar24 = (uint)((uVar11 & 0xffff | (ulong)bVar13) << 1) | (uint)((uVar10 & 0x8000) != 0);
    uVar4 = (uint)CARRY1(bVar17 * '\x04',bVar17);
    uVar5 = uVar28 + uVar27;
    uVar28 = (uint)(CARRY2(uVar28,uVar27) || CARRY2(uVar5,uVar4));
    uVar6 = uVar26 + uVar25;
    uVar26 = (uint)(CARRY2(uVar26,uVar25) || CARRY2(uVar6,uVar28));
    uVar7 = uVar23 + uVar22;
    uVar23 = (uint)(CARRY2(uVar23,uVar22) || CARRY2(uVar7,uVar26));
    bVar33 = CARRY2(uVar24,uVar19);
    uVar24 = uVar24 + uVar19;
    bVar31 = (char)(bVar17 * '\x05') < '\0';
    bVar17 = bVar17 * '\n';
    uVar8 = (ulong)CONCAT12(bVar31,uVar5 + uVar4) << 1;
    uVar27 = (uint)uVar8 | (uint)bVar31;
    bVar31 = (uVar8 & 0x10000) != 0;
    uVar8 = (ulong)CONCAT12(bVar31,uVar6 + uVar28) << 1;
    uVar25 = (uint)uVar8 | (uint)bVar31;
    bVar31 = (uVar8 & 0x10000) != 0;
    uVar8 = (ulong)CONCAT12(bVar31,uVar7 + uVar26) << 1;
    uVar22 = (uint)uVar8 | (uint)bVar31;
    bVar31 = (uVar8 & 0x10000) != 0;
    uVar8 = (ulong)CONCAT12(bVar31,uVar24 + uVar23) << 1;
    uVar19 = (uint)uVar8 | (uint)bVar31;
    *pcVar30 = (((((uVar11 & 0x10000) != 0) << 1 | (uVar11 & 0x8000) != 0) +
                (bVar33 || CARRY2(uVar24,uVar23))) * '\x02' | (uVar8 & 0x10000) != 0) + 0x30;
    iVar20 = iVar21 + -1;
    pcVar16 = pcVar30 + 1;
  } while (iVar20 != 0);
  iVar21 = iVar21 + -2;
  do {
    if (iVar21 == 0) break;
    iVar21 = iVar21 + -1;
    pcVar2 = pcVar30;
    pcVar30 = pcVar30 + -1;
  } while (*pcVar2 == '0');
  DAT_1008_028c = CONCAT11(DAT_1008_028c._1_1_,(char)iVar21 + '\x12');
  return CONCAT22(iVar18,1);
}



/* ==== FUN_1000_1b46 @ 1000:1b46 ==== 
 * signature: undefined1 * __cdecl16far FUN_1000_1b46(byte * param_1, undefined2 param_2)
 * body: 1000:1b46-1000:1ba8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __cdecl16far FUN_1000_1b46(byte *param_1,undefined2 param_2)

{
  uint uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  int local_8 [2];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  uVar1 = FUN_1000_1d64(0,param_1,param_2,local_8,unaff_SS,(double *)0x10086abe);
  DAT_1008_6ab8 = local_8[0] - (int)param_1;
  DAT_1008_6ab7 = 0;
  if ((uVar1 & 4) != 0) {
    DAT_1008_6ab7 = 2;
  }
  if ((uVar1 & 1) != 0) {
    DAT_1008_6ab7 = DAT_1008_6ab7 | 1;
  }
  DAT_1008_6ab6 = (uVar1 & 2) != 0;
  return (undefined1 *)&DAT_1008_6ab6;
}



/* ==== FUN_1000_1d26 @ 1000:1d26 ==== 
 * signature: undefined __cdecl16near FUN_1000_1d26(void)
 * body: 1000:1d26-1000:1d62
 */

void __cdecl16near FUN_1000_1d26(void)

{
  uint unaff_DI;
  uint uStack_2;
  
  uStack_2 = unaff_DI;
  if ((int)unaff_DI < 0) {
    uStack_2 = -unaff_DI;
  }
  for (; uStack_2 != 0; uStack_2 = uStack_2 >> 3) {
  }
  return;
}



/* ==== FUN_1000_1d64 @ 1000:1d64 ==== 
 * signature: uint __stdcall16near FUN_1000_1d64(int param_1, byte * param_2, undefined2 param_3, int * param_4, undefined2 param_5, double * param_6)
 * body: 1000:1d64-1000:1dcb
 */

/* WARNING: Removing unreachable block (ram,0x10001dba) */
/* WARNING: Removing unreachable block (ram,0x10001dc3) */

uint FUN_1000_1d64(int param_1,byte *param_2,undefined2 param_3,int *param_4,undefined2 param_5,
                  double *param_6)

{
  uint uVar1;
  undefined2 unaff_SS;
  longdouble local_c;
  
  uVar1 = FUN_1000_1dcc(param_1,(byte *)CONCAT22(param_3,param_2),(int *)CONCAT22(param_5,param_4),
                        (uint *)CONCAT22(unaff_SS,&local_c));
  *param_6 = (double)local_c;
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1000_1dcc @ 1000:1dcc ==== 
 * signature: uint __stdcall16near FUN_1000_1dcc(int param_1, byte * param_2, int * param_3, uint * param_4)
 * body: 1000:1dcc-1000:2033
 */

uint FUN_1000_1dcc(int param_1,byte *param_2,int *param_3,uint *param_4)

{
  byte *pbVar1;
  uint *puVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *puVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  int iVar12;
  bool bVar13;
  byte local_36 [26];
  uint local_1c;
  uint local_1a;
  uint local_18;
  uint local_16;
  byte *local_14;
  int local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  iVar12 = (int)((ulong)param_2 >> 0x10);
  local_14 = (byte *)param_2;
  local_10 = 0;
  local_12 = iVar12;
  local_16 = 0;
  local_1a = 0;
  local_18 = 0;
  local_1c = 0x19;
  pbVar8 = local_36;
  pbVar9 = local_14;
  do {
    do {
      pbVar7 = pbVar9;
      pbVar9 = pbVar7 + 1;
      bVar4 = *pbVar7;
    } while (bVar4 == 0x20);
  } while (((bVar4 == 9) || (bVar4 == 10)) || (bVar4 == 0xd));
  puVar10 = (uint *)param_4;
  uVar11 = (undefined2)((ulong)param_4 >> 0x10);
  if (bVar4 != 0) {
    if (bVar4 == 0x2b) {
LAB_1000_1e1b:
      pbVar1 = pbVar9;
      pbVar9 = pbVar7 + 2;
      bVar4 = *pbVar1;
    }
    else if (bVar4 == 0x2d) {
      local_16 = 0x8000;
      goto LAB_1000_1e1b;
    }
    if ((0x2f < bVar4) && (bVar4 < 0x3a)) {
      while (bVar4 == 0x30) {
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar4 = *pbVar1;
      }
      if (bVar4 != 0) {
        uVar6 = local_18;
        if (bVar4 != 0x2e) {
          while ((0x2f < bVar4 && (bVar4 < 0x3a))) {
            pbVar1 = pbVar8;
            pbVar8 = pbVar8 + 1;
            *pbVar1 = bVar4 - 0x30;
            local_1c = local_1c + -1;
            uVar6 = local_18;
            if (local_1c == 0) goto LAB_1000_1e69;
            pbVar1 = pbVar9;
            pbVar9 = pbVar9 + 1;
            bVar4 = *pbVar1;
          }
          if (bVar4 == 0x2e) {
            do {
              pbVar1 = pbVar9;
              pbVar9 = pbVar9 + 1;
              bVar4 = *pbVar1;
LAB_1000_1e83:
              if ((bVar4 < 0x30) || (0x39 < bVar4)) goto LAB_1000_1e9f;
              pbVar1 = pbVar8;
              pbVar8 = pbVar8 + 1;
              *pbVar1 = bVar4 - 0x30;
              local_18 = local_18 - 1;
              local_1c = local_1c + -1;
            } while (local_1c != 0);
            goto LAB_1000_1e96;
          }
          goto LAB_1000_1e9f;
        }
        do {
          local_18 = uVar6;
          bVar4 = *pbVar9;
LAB_1000_1e48:
          pbVar9 = pbVar9 + 1;
          uVar6 = local_18 - 1;
        } while (bVar4 == 0x30);
        if (bVar4 != 0) goto LAB_1000_1e83;
      }
      local_14 = pbVar9 + -1;
      goto LAB_1000_2001;
    }
    if ((bVar4 == 0x2e) && ((bVar4 = *pbVar9, 0x2f < bVar4 && (bVar4 < 0x3a)))) goto LAB_1000_1e48;
  }
  local_10 = 4;
  goto LAB_1000_2001;
  while (uVar6 = local_18 + 1, bVar4 < 0x3a) {
LAB_1000_1e69:
    local_18 = uVar6;
    pbVar1 = pbVar9;
    pbVar9 = pbVar9 + 1;
    bVar4 = *pbVar1;
    if (bVar4 < 0x30) break;
  }
  if (bVar4 == 0x2e) {
LAB_1000_1e96:
    do {
      pbVar1 = pbVar9;
      pbVar9 = pbVar9 + 1;
      bVar4 = *pbVar1;
      if (bVar4 < 0x30) break;
    } while (bVar4 < 0x3a);
  }
LAB_1000_1e9f:
  local_1c = 0x19 - local_1c;
  local_14 = pbVar9 + -1;
  if ((((bVar4 == 0x45) || (bVar4 == 0x65)) || (bVar4 == 0x44)) || (bVar4 == 100)) {
    pbVar7 = pbVar9 + 1;
    bVar4 = *pbVar9;
    if (bVar4 == 0x2b) {
LAB_1000_1ece:
      pbVar1 = pbVar7;
      pbVar7 = pbVar9 + 2;
      bVar4 = *pbVar1;
    }
    else if (bVar4 == 0x2d) {
      local_1a = 0xffff;
      goto LAB_1000_1ece;
    }
    if ((0x2f < bVar4) && (bVar4 < 0x3a)) {
      uVar5 = bVar4 - 0x30;
      uVar6 = uVar5;
      do {
        pbVar1 = pbVar7;
        pbVar7 = pbVar7 + 1;
        bVar4 = *pbVar1;
        if ((bVar4 < 0x30) || (0x39 < bVar4)) goto LAB_1000_1f05;
        if (0x666 < uVar6) break;
        uVar5 = CONCAT11((char)(uVar5 >> 8),bVar4 - 0x30) + uVar6 * 2;
        uVar6 = uVar6 * 8 + uVar5;
      } while (-1 < (int)uVar6);
      uVar6 = 0x3fff;
      do {
        pbVar1 = pbVar7;
        pbVar7 = pbVar7 + 1;
        if (*pbVar1 < 0x30) break;
      } while (*pbVar1 < 0x3a);
LAB_1000_1f05:
      local_18 = local_18 + ((uVar6 ^ local_1a) - local_1a);
      local_14 = pbVar7 + -1;
    }
  }
  if (local_1c != 0) {
    *pbVar8 = 0;
    pbVar9 = pbVar8 + -1;
    if (local_1c < 0x19) {
      if (local_18 != 0) goto LAB_1000_1f4c;
    }
    else {
      bVar4 = *pbVar9;
      *pbVar9 = 0;
      local_1c = local_1c - 1;
      local_18 = local_18 + 1;
      pbVar9 = pbVar8 + -2;
      if (bVar4 < 5) {
LAB_1000_1f4c:
        for (; *pbVar9 == 0; pbVar9 = pbVar9 + -1) {
          local_1c = local_1c - 1;
          local_18 = local_18 + 1;
        }
      }
      else {
        *pbVar9 = *pbVar9 + 1;
      }
    }
    FUN_1000_2546(&local_e,local_1c,(byte *)CONCAT22(unaff_SS,local_36));
    if (local_18 == 0) {
LAB_1000_1f86:
      if ((0x7fff < local_e) && ((0x8000 < local_e || ((local_c & 1) != 0)))) {
        bVar13 = 0xfffe < local_c;
        local_c = local_c + 1;
        bVar3 = CARRY2(local_a,(uint)bVar13);
        local_a = local_a + bVar13;
        uVar6 = (uint)bVar3;
        bVar3 = CARRY2(local_8,uVar6);
        local_8 = local_8 + uVar6;
        uVar6 = (uint)bVar3;
        bVar3 = CARRY2(local_6,uVar6);
        local_6 = local_6 + uVar6;
        if (bVar3) {
          local_6 = local_6 | 0x8000;
          local_4 = local_4 + 1;
        }
      }
      if (local_4 < 0x7fff) {
        if ((local_4 != 0) || (((local_6 != 0 || local_8 != 0) || local_a != 0) || local_c != 0)) {
          puVar10[3] = local_6;
          puVar10[2] = local_8;
          puVar10[1] = local_a;
          *param_4 = local_c;
          puVar10[4] = local_4 | local_16;
          goto LAB_1000_1fe3;
        }
LAB_1000_200d:
        local_10 = local_10 | 1;
        goto LAB_1000_2001;
      }
    }
    else if ((int)local_18 < 0x1450) {
      if (-0x1450 < (int)local_18) {
        FUN_1000_22ec(param_1,local_18,(uint *)CONCAT22(unaff_SS,&local_e));
        goto LAB_1000_1f86;
      }
      goto LAB_1000_200d;
    }
    local_10 = local_10 | 2;
    puVar10[4] = local_16 | 0x7fff;
    puVar10[3] = 0x8000;
    puVar10[2] = 0;
    puVar10[1] = 0;
    *param_4 = 0;
    goto LAB_1000_1fe3;
  }
LAB_1000_2001:
  for (iVar12 = 5; iVar12 != 0; iVar12 = iVar12 + -1) {
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    *puVar2 = 0;
  }
LAB_1000_1fe3:
  *param_3 = (int)local_14;
  ((int *)param_3)[1] = local_12;
  return local_10;
}



/* ==== FUN_1000_22ec @ 1000:22ec ==== 
 * signature: undefined __stdcall16near FUN_1000_22ec(int param_1, uint param_2, undefined2 * param_3)
 * body: 1000:22ec-1000:2358;1000:235c-1000:237f
 */

void FUN_1000_22ec(int param_1,uint param_2,undefined2 *param_3)

{
  uint uVar1;
  undefined2 uVar2;
  unkbyte10 in_ST0;
  uint uStack_e;
  code *local_8;
  
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
    }
    local_8 = (code *)0x238a;
    uVar2 = (undefined2)((ulong)param_3 >> 0x10);
    uStack_e = param_2;
    if (param_1 == 0) {
      local_8 = (code *)0x2380;
      in_ST0 = *(unkbyte10 *)((undefined2 *)param_3 + 1);
    }
    while (uStack_e != 0) {
      uVar1 = uStack_e & 7;
      uStack_e = uStack_e >> 3;
      if (uVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10002356. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*local_8)();
        return;
      }
    }
    if (param_1 == 0) {
      *(unkbyte10 *)((undefined2 *)param_3 + 1) = in_ST0;
      *param_3 = 0;
    }
  }
  return;
}



/* ==== FUN_1000_2546 @ 1000:2546 ==== 
 * signature: uint * __stdcall16near FUN_1000_2546(uint * param_1, int param_2, byte * param_3)
 * body: 1000:2546-1000:25f3
 */

uint * FUN_1000_2546(uint *param_1,int param_2,byte *param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar9;
  uint uVar8;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  undefined2 unaff_SS;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  undefined4 uVar18;
  int local_e;
  
  local_e = param_2;
  pbVar12 = (byte *)param_3;
  uVar3 = 0;
  uVar14 = 0;
  uVar10 = 0;
  uVar5 = 0;
  uVar8 = (uint)*param_3;
  while( true ) {
    pbVar12 = pbVar12 + 1;
    local_e = local_e + -1;
    if (local_e == 0) break;
    uVar13 = uVar5;
    uVar6 = uVar10;
    FUN_1000_25f4();
    uVar18 = FUN_1000_25f4();
    uVar8 = (uint)CARRY2((uint)((ulong)uVar18 >> 0x10),uVar8);
    uVar4 = uVar13 + uVar5 + uVar8;
    uVar13 = (uint)(CARRY2(uVar13,uVar5) || CARRY2(uVar13 + uVar5,uVar8));
    bVar17 = CARRY2(uVar6,uVar10);
    uVar6 = uVar6 + uVar10;
    uVar11 = uVar6 + uVar13;
    bVar15 = CARRY2((uint)uVar18,uVar3);
    uVar1 = (uint)uVar18 + uVar3;
    uVar18 = FUN_1000_25f4();
    bVar7 = (byte)((ulong)uVar18 >> 0x10);
    bVar16 = CARRY1(bVar7,*pbVar12);
    bVar9 = (byte)((ulong)uVar18 >> 0x18);
    uVar8 = CONCAT11(bVar9 + bVar16,bVar7 + *pbVar12);
    uVar10 = (uint)CARRY1(bVar9,bVar16);
    uVar5 = uVar4 + uVar10;
    uVar3 = (uint)CARRY2(uVar4,uVar10);
    uVar10 = uVar11 + uVar3;
    uVar4 = (uint)CARRY2(uVar11,uVar3);
    uVar3 = (uint)uVar18 + uVar4;
    uVar14 = uVar14 * 2 + (uint)(bVar15 || CARRY2(uVar1,(uint)(bVar17 || CARRY2(uVar6,uVar13)))) +
             (uint)CARRY2((uint)uVar18,uVar4);
  }
  uVar13 = 0x404e;
  while (uVar6 = uVar5, uVar4 = uVar3, uVar14 == 0) {
    uVar13 = uVar13 - 0x10;
    uVar3 = uVar10;
    uVar5 = uVar8;
    uVar8 = 0;
    uVar10 = uVar6;
    uVar14 = uVar4;
  }
  for (; -1 < (int)uVar14; uVar14 = uVar14 << 1 | (uint)((uVar2 & 0x10000) != 0)) {
    bVar17 = (int)uVar8 < 0;
    uVar8 = uVar8 << 1;
    uVar2 = (ulong)CONCAT12(bVar17,uVar6) << 1;
    uVar6 = (uint)uVar2 | (uint)bVar17;
    bVar17 = (uVar2 & 0x10000) != 0;
    uVar2 = (ulong)CONCAT12(bVar17,uVar10) << 1;
    uVar10 = (uint)uVar2 | (uint)bVar17;
    bVar17 = (uVar2 & 0x10000) != 0;
    uVar2 = (ulong)CONCAT12(bVar17,uVar4) << 1;
    uVar4 = (uint)uVar2 | (uint)bVar17;
    uVar13 = uVar13 - 1;
  }
  param_1[5] = uVar13;
  param_1[4] = uVar14;
  param_1[3] = uVar4;
  param_1[2] = uVar10;
  param_1[1] = uVar6;
  *param_1 = uVar8;
  return param_1;
}



/* ==== FUN_1000_25f4 @ 1000:25f4 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_25f4(void)
 * body: 1000:25f4-1000:25fe
 */

undefined4 __cdecl16near FUN_1000_25f4(void)

{
  int in_AX;
  int in_DX;
  uint in_BX;
  
  return CONCAT22(in_DX << 1,in_AX << 1 | (uint)((in_BX & 0x8000) != 0));
}



/* ==== WEP @ 1000:2600 ==== 
 * signature: undefined2 __stdcall16far WEP(void)
 * body: 1000:2600-1000:263b
 */

/* WARNING: Removing unreachable block (ram,0x10002616) */
/* WARNING: Removing unreachable block (ram,0x1000261d) */

undefined2 __stdcall16far WEP(void)

{
  return 1;
}



/* ==== FUN_1000_263c @ 1000:263c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_263c(void)
 * body: 1000:263c-1000:2653
 */

undefined2 __stdcall16far FUN_1000_263c(void)

{
  return 1;
}



/* ==== FUN_1000_2660 @ 1000:2660 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_2660(uint param_1, byte param_2)
 * body: 1000:2660-1000:278a;1000:278c-1000:280a;1000:280c-1000:281f
 */

undefined2 __cdecl16far FUN_1000_2660(uint param_1,byte param_2)

{
  uint uVar1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int local_c;
  int local_8;
  byte bVar2;
  
  local_8 = -1;
  local_c = -1;
  bVar2 = (byte)(param_1 >> 8);
  uVar1 = param_1 & 0xff;
  uVar6 = (uint)bVar2;
  uVar3 = (uint)param_2;
  uVar5 = (int)(uVar1 - 0xc0) >> 0xf;
  if ((((int)((uVar1 - 0xc0 ^ uVar5) - uVar5) < 0x21) &&
      (uVar5 = (int)(uVar6 - 0xc0) >> 0xf, (int)((uVar6 - 0xc0 ^ uVar5) - uVar5) < 0x21)) &&
     (uVar5 = (int)(uVar3 - 0xc0) >> 0xf, (int)((uVar3 - 0xc0 ^ uVar5) - uVar5) < 0x21)) {
    return 0xc0c0;
  }
  uVar5 = (int)(uVar1 - 0x80) >> 0xf;
  if (((((int)((uVar1 - 0x80 ^ uVar5) - uVar5) < 0x41) || (uVar1 < 0x41)) &&
      ((uVar5 = (int)(uVar6 - 0x80) >> 0xf, (int)((uVar6 - 0x80 ^ uVar5) - uVar5) < 0x41 ||
       (uVar6 == 0x40 || bVar2 < 0x40)))) &&
     ((uVar5 = (int)(uVar3 - 0x80) >> 0xf, (int)((uVar3 - 0x80 ^ uVar5) - uVar5) < 0x41 ||
      (uVar3 == 0x40 || param_2 < 0x40)))) {
    iVar4 = 0;
    iVar7 = -1;
    do {
      uVar5 = (int)(uVar1 - iVar4) >> 0xf;
      if (((int)((uVar1 - iVar4 ^ uVar5) - uVar5) < 0x41) && (local_8 == -1)) {
        local_8 = iVar4;
      }
      uVar5 = (int)(uVar6 - iVar4) >> 0xf;
      if (((int)((uVar6 - iVar4 ^ uVar5) - uVar5) < 0x41) && (iVar7 == -1)) {
        iVar7 = iVar4;
      }
      uVar5 = (int)(uVar3 - iVar4) >> 0xf;
      if (((int)((uVar3 - iVar4 ^ uVar5) - uVar5) < 0x41) && (local_c == -1)) {
        local_c = iVar4;
      }
      iVar4 = iVar4 + 0x80;
    } while (iVar4 < 0x81);
    if (((local_8 != -1) && (iVar7 != -1)) && (local_c != -1)) {
      return CONCAT11((char)iVar7,(undefined1)local_8);
    }
  }
  else {
    iVar7 = 0;
    iVar4 = -1;
    do {
      uVar5 = (int)(uVar1 - iVar7) >> 0xf;
      if (((int)((uVar1 - iVar7 ^ uVar5) - uVar5) < 0x81) && (local_8 == -1)) {
        local_8 = iVar7;
      }
      uVar5 = (int)(uVar6 - iVar7) >> 0xf;
      if (((int)((uVar6 - iVar7 ^ uVar5) - uVar5) < 0x81) && (iVar4 == -1)) {
        iVar4 = iVar7;
      }
      uVar5 = (int)(uVar3 - iVar7) >> 0xf;
      if (((int)((uVar3 - iVar7 ^ uVar5) - uVar5) < 0x81) && (local_c == -1)) {
        local_c = iVar7;
      }
      iVar7 = iVar7 + 0xff;
    } while (iVar7 < 0x100);
    if (((local_8 != -1) && (iVar4 != -1)) && (local_c != -1)) {
      return CONCAT11((char)iVar4,(char)local_8);
    }
  }
  return 0xffff;
}



/* ==== FUN_1000_2820 @ 1000:2820 ==== 
 * signature: int __cdecl16far FUN_1000_2820(int param_1, byte * param_2, byte * param_3, int param_4, int param_5, byte * param_6, int param_7, undefined1 * param_8, undefined1 * param_9, undefined1 * param_10, int param_11)
 * body: 1000:2820-1000:2966;1000:2968-1000:2a08;1000:2a0a-1000:2a38;1000:2a3a-1000:356e;1000:3570-1000:3582;1000:3584-1000:3596;1000:3598-1000:37e0;1000:37e2-1000:38c8;1000:38ca-1000:3a75
 */

/* WARNING: Variable defined which should be unmapped: param_10 */
/* WARNING: Variable defined which should be unmapped: param_9 */
/* WARNING: Variable defined which should be unmapped: param_8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16far
FUN_1000_2820(int param_1,byte *param_2,byte *param_3,int param_4,int param_5,byte *param_6,
             int param_7,undefined1 *param_8,undefined1 *param_9,undefined1 *param_10,int param_11)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  char cVar12;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar13;
  undefined1 *puVar14;
  int iVar16;
  uint uVar17;
  byte bVar18;
  byte *pbVar19;
  int iVar20;
  byte *pbVar21;
  uint uVar22;
  undefined2 *puVar23;
  undefined2 unaff_CS;
  undefined2 uVar24;
  undefined2 unaff_SS;
  bool bVar25;
  undefined4 uVar26;
  undefined2 uVar27;
  char local_13e;
  undefined1 local_138;
  undefined1 uStack_137;
  char local_134;
  char local_130;
  char local_12c;
  undefined1 local_128;
  undefined1 uStack_127;
  undefined1 local_126;
  undefined1 local_124 [256];
  int local_24;
  int local_22;
  undefined2 local_20;
  undefined2 local_1e;
  uint local_1c;
  undefined4 local_1a;
  undefined2 local_16;
  undefined2 local_14;
  int local_12;
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  byte *pbStack_6;
  undefined2 uStack_4;
  undefined1 *puVar15;
  
  pbVar5 = (byte *)CONCAT22(param_3,param_2);
  local_1e = -1;
  local_1c = 0xff;
  local_22 = 0;
  local_20 = 0;
  local_24 = 0;
  local_1a._2_2_ = 0;
  local_1a._0_2_ = (byte *)0x0;
  local_1a = (byte *)0x0;
  if ((param_4 == 1) &&
     (local_e = CONCAT22(local_e._2_2_,(undefined2)local_e),
     uStack_4 = (byte *)CONCAT11(uStack_4._1_1_,(char)uStack_4), local_1a = (byte *)0x0,
     pbVar5 = (byte *)CONCAT22(param_3,param_2),
     local_a = (byte *)CONCAT22(local_a._2_2_,(byte *)local_a), param_5 == 1)) {
    uVar24 = 2;
    uVar9 = GLOBALALLOC(unaff_CS,param_7 * (int)param_6,param_7 * (int)param_6 >> 0xf);
    local_1a = (byte *)GLOBALLOCK(0x1010,uVar9,uVar24);
    pbVar13 = (byte *)local_1a;
    if (local_1a == (byte *)0x0) {
      return -100;
    }
    local_14 = 0;
    local_16 = 0;
    pbStack_6 = param_2;
    local_e = CONCAT22(local_e._2_2_,(undefined2)local_e);
    if ((-1 < (long)param_7 * (long)(int)param_6) &&
       (local_e = CONCAT22(local_e._2_2_,(undefined2)local_e),
       (long)param_7 * (long)(int)param_6 != 0)) {
      local_e = (long)param_7 * (long)(int)param_6;
      local_12 = (int)local_e;
      local_10 = (int)(local_e >> 0x10) + -1 + (uint)(local_12 != 0);
      iVar20 = local_12;
      do {
        do {
          *pbVar13 = (byte)((int)((uint)param_2[2] * 5 + (uint)param_2[1] * 0x10 +
                                 (uint)*param_2 * 0xb) >> 5);
          param_2 = param_2 + 3;
          pbVar13 = pbVar13 + 1;
          iVar20 = iVar20 + -1;
        } while (iVar20 != 0);
        local_10 = local_10 + -1;
      } while (-1 < local_10);
    }
    iVar20 = 0;
    local_a = local_1a;
    do {
      uStack_4 = param_3;
      local_124[iVar20] = (char)iVar20;
      iVar20 = iVar20 + 1;
      param_3 = uStack_4;
    } while (iVar20 < 0x100);
    param_10 = (undefined1 *)CONCAT22(unaff_SS,local_124);
    param_9 = (undefined1 *)CONCAT22(unaff_SS,local_124);
    param_8 = (undefined1 *)CONCAT22(unaff_SS,local_124);
    param_1 = 0x100;
    param_4 = 0;
    pbVar5 = local_1a;
  }
  param_3 = (byte *)((ulong)pbVar5 >> 0x10);
  param_2 = (byte *)pbVar5;
  if (param_4 == 1) {
    local_20 = 0x18;
    iVar20 = 0;
    iVar16 = 0;
  }
  else {
    iVar20 = local_24;
    iVar16 = local_22;
    if (param_4 == 0) {
      puVar23 = (undefined2 *)&DAT_1008_065e;
      for (iVar20 = 0x80; iVar20 != 0; iVar20 = iVar20 + -1) {
        puVar2 = puVar23;
        puVar23 = puVar23 + 1;
        *puVar2 = 0;
      }
      puVar23 = (undefined2 *)&DAT_1008_075e;
      for (iVar20 = 0x80; iVar20 != 0; iVar20 = iVar20 + -1) {
        puVar2 = puVar23;
        puVar23 = puVar23 + 1;
        *puVar2 = 0;
      }
      puVar23 = (undefined2 *)&DAT_1008_085e;
      for (iVar20 = 0x80; iVar20 != 0; iVar20 = iVar20 + -1) {
        puVar2 = puVar23;
        puVar23 = puVar23 + 1;
        *puVar2 = 0;
      }
      puVar23 = (undefined2 *)&DAT_1008_095e;
      for (iVar20 = 0x80; iVar20 != 0; iVar20 = iVar20 + -1) {
        puVar2 = puVar23;
        puVar23 = puVar23 + 1;
        *puVar2 = 0;
      }
      pbVar13 = (byte *)0x0;
      iVar20 = 0;
      if (0 < param_1) {
        local_24 = 0;
        do {
          pbVar21 = (byte *)0x0;
          puVar14 = (undefined1 *)param_9;
          uVar24 = (undefined2)((ulong)param_9 >> 0x10);
          puVar15 = (undefined1 *)param_10;
          uVar9 = (undefined2)((ulong)param_10 >> 0x10);
          if (0 < (int)pbVar13) {
            do {
              uStack_4 = pbVar13;
              if (((((undefined1 *)param_8)[(int)pbVar21] == ((undefined1 *)param_8)[(int)pbVar13])
                  && (puVar14[(int)pbVar21] == puVar14[(int)pbVar13])) &&
                 (puVar15[(int)pbVar21] == puVar15[(int)pbVar13])) break;
              pbVar21 = pbVar21 + 1;
            } while ((int)pbVar21 < (int)pbVar13);
          }
          if (pbVar21 == pbVar13) {
            pbVar13[0x65e] = (byte)local_24;
            *(undefined1 *)(local_24 + 0x75e) = ((undefined1 *)param_8)[(int)pbVar13];
            *(undefined1 *)(local_24 + 0x85e) = puVar14[(int)pbVar13];
            *(undefined1 *)(local_24 + 0x95e) = puVar15[(int)pbVar13];
            local_24 = local_24 + 1;
          }
          else {
            pbVar13[0x65e] = pbVar21[0x65e];
          }
          pbVar13 = pbVar13 + 1;
          iVar20 = local_24;
        } while ((int)pbVar13 < param_1);
      }
      if ((param_5 == 2) || (iVar20 < 3)) {
        local_20 = 1;
      }
      else if (iVar20 < 0x11) {
        local_20 = 4;
      }
      else {
        local_20 = 8;
      }
      iVar16 = 1 << (sbyte)local_20;
    }
  }
  lVar3 = (long)local_20 * (long)(int)param_6 + 0x1f;
  uVar26 = FUN_1000_06be((uint)lVar3,(uint)((ulong)lVar3 >> 0x10),0x20,0);
  iVar7 = (int)uVar26 << 2;
  uStack_4._0_1_ = (char)iVar7;
  uStack_4._1_1_ = (undefined1)((uint)iVar7 >> 8);
  uVar27 = 0;
  iVar8 = iVar16 * 4 + 0x36;
  lVar3 = (long)iVar7 * (long)param_7 + (long)iVar8;
  uVar9 = GLOBALALLOC(0x1000,lVar3 + 100);
  uVar24 = 0x1010;
  _DAT_1008_0656 = (undefined1 *)GLOBALLOCK(0x1010,uVar9,uVar27);
  *_DAT_1008_0656 = 0x42;
  DAT_1008_0656[1] = 0x4d;
  DAT_1008_065a = 2;
  DAT_1008_065c = 0;
  DAT_1008_0656[2] = (char)lVar3;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = (char)((ulong)lVar3 >> 8);
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_128 = (undefined1)((ulong)lVar3 >> 0x10);
  DAT_1008_0656[DAT_1008_065a] = local_128;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  uStack_127 = (undefined1)((ulong)lVar3 >> 0x18);
  DAT_1008_0656[DAT_1008_065a] = uStack_127;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_126 = (undefined1)iVar8;
  DAT_1008_0656[DAT_1008_065a] = local_126;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_12c = (char)((uint)iVar8 >> 8);
  DAT_1008_0656[DAT_1008_065a] = local_12c;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_12c = local_12c >> 7;
  DAT_1008_0656[DAT_1008_065a] = local_12c;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = local_12c;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0x28;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = param_6._0_1_;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_130 = (char)((uint)param_6 >> 8);
  DAT_1008_0656[DAT_1008_065a] = local_130;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_130 = local_130 >> 7;
  DAT_1008_0656[DAT_1008_065a] = local_130;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = local_130;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = (char)param_7;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_134 = (char)((uint)param_7 >> 8);
  DAT_1008_0656[DAT_1008_065a] = local_134;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_134 = local_134 >> 7;
  DAT_1008_0656[DAT_1008_065a] = local_134;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = local_134;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 1;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = (sbyte)local_20;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = local_20._1_1_;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = (char)uStack_4 * (char)param_7;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  lVar3 = (long)CONCAT11(uStack_4._1_1_,(char)uStack_4) * (long)param_7;
  DAT_1008_0656[DAT_1008_065a] = (char)((ulong)lVar3 >> 8);
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_138 = (undefined1)((ulong)lVar3 >> 0x10);
  DAT_1008_0656[DAT_1008_065a] = local_138;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  uStack_137 = (undefined1)((ulong)lVar3 >> 0x18);
  DAT_1008_0656[DAT_1008_065a] = uStack_137;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0x6d;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0xb;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0x6d;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0xb;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = 0;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = (char)iVar20;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  cVar12 = (char)((uint)iVar20 >> 8);
  DAT_1008_0656[DAT_1008_065a] = cVar12;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  local_13e = cVar12 >> 7;
  DAT_1008_0656[DAT_1008_065a] = local_13e;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = local_13e;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = (char)iVar20;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = cVar12;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  DAT_1008_0656[DAT_1008_065a] = local_13e;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  uVar17 = DAT_1008_0658;
  DAT_1008_0656[DAT_1008_065a] = local_13e;
  bVar25 = 0xfffe < DAT_1008_065a;
  DAT_1008_065a = DAT_1008_065a + 1;
  DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
  pbStack_6 = (byte *)0x0;
  pbVar5 = local_1a;
  pbVar4 = local_a;
  if (((param_5 != 1) && (-1 < param_11)) && (param_11 < iVar16)) {
    uVar24 = 0x1000;
    local_1e = FUN_1000_2660(CONCAT11(*(undefined1 *)(param_11 + 0x85e),
                                      *(undefined1 *)(param_11 + 0x75e)),*(byte *)(param_11 + 0x95e)
                            );
    local_1c = uVar17;
    pbVar5 = local_1a;
    pbVar4 = local_a;
    if ((CONCAT11(*(undefined1 *)(param_11 + 0x85e),*(undefined1 *)(param_11 + 0x75e)) != local_1e)
       || (*(byte *)(param_11 + 0x95e) != uVar17)) {
      pbStack_6 = (byte *)0x1;
    }
  }
  local_a._2_2_ = (byte *)((ulong)pbVar4 >> 0x10);
  local_1a._2_2_ = (undefined2)((ulong)pbVar5 >> 0x10);
  uVar9 = local_1a._2_2_;
  if (0 < iVar16) {
    uStack_4._0_1_ = '\0';
    uStack_4._1_1_ = 0;
    iVar20 = 0;
    do {
      if (param_5 == 1) {
        iVar7 = (int)((uint)*(byte *)(iVar20 + 0x85e) * 0x10 + (uint)*(byte *)(iVar20 + 0x95e) * 5 +
                     (uint)*(byte *)(iVar20 + 0x75e) * 0xb) >> 5;
        uVar6 = (undefined1)iVar7;
        DAT_1008_0656[DAT_1008_065a] = uVar6;
        bVar25 = 0xfffe < DAT_1008_065a;
        DAT_1008_065a = DAT_1008_065a + 1;
        DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
        DAT_1008_0656[DAT_1008_065a] = uVar6;
        bVar25 = 0xfffe < DAT_1008_065a;
        DAT_1008_065a = DAT_1008_065a + 1;
        DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
        DAT_1008_0656[DAT_1008_065a] = uVar6;
        bVar25 = 0xfffe < DAT_1008_065a;
        DAT_1008_065a = DAT_1008_065a + 1;
        DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
        DAT_1008_0656[DAT_1008_065a] = 0;
        bVar25 = 0xfffe < DAT_1008_065a;
        DAT_1008_065a = DAT_1008_065a + 1;
        DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
        if (param_11 == iVar20) {
          local_1c = 0;
          local_1e = iVar7;
        }
      }
      else {
        if (param_11 == iVar20) {
          DAT_1008_0656[DAT_1008_065a] = (char)local_1c;
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          DAT_1008_0656[DAT_1008_065a] = local_1e._1_1_;
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          pcVar10 = DAT_1008_0656 + DAT_1008_065a;
          cVar12 = (char)local_1e;
        }
        else {
          if ((((pbStack_6 != (byte *)0x0) && ((char)local_1c == *(char *)(iVar20 + 0x95e))) &&
              (local_1e._1_1_ == *(char *)(iVar20 + 0x85e))) &&
             ((char)local_1e == *(char *)(iVar20 + 0x75e))) {
            if (*(byte *)(iVar20 + 0x95e) < 0x81) {
              *(char *)(iVar20 + 0x95e) = *(char *)(iVar20 + 0x95e) + '\x05';
            }
            else {
              *(char *)(iVar20 + 0x95e) = *(char *)(iVar20 + 0x95e) + -5;
            }
            if (*(byte *)(iVar20 + 0x85e) < 0x81) {
              *(char *)(iVar20 + 0x85e) = *(char *)(iVar20 + 0x85e) + '\x05';
            }
            else {
              *(char *)(iVar20 + 0x85e) = *(char *)(iVar20 + 0x85e) + -5;
            }
            if (*(byte *)(iVar20 + 0x75e) < 0x81) {
              *(char *)(iVar20 + 0x75e) = *(char *)(iVar20 + 0x75e) + '\x05';
            }
            else {
              *(char *)(iVar20 + 0x75e) = *(char *)(iVar20 + 0x75e) + -5;
            }
          }
          DAT_1008_0656[DAT_1008_065a] = *(undefined1 *)(iVar20 + 0x95e);
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          DAT_1008_0656[DAT_1008_065a] = *(undefined1 *)(iVar20 + 0x85e);
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          pcVar10 = DAT_1008_0656 + DAT_1008_065a;
          cVar12 = *(char *)(iVar20 + 0x75e);
        }
        *pcVar10 = cVar12;
        bVar25 = 0xfffe < DAT_1008_065a;
        DAT_1008_065a = DAT_1008_065a + 1;
        DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
        DAT_1008_0656[DAT_1008_065a] = 0;
        bVar25 = 0xfffe < DAT_1008_065a;
        DAT_1008_065a = DAT_1008_065a + 1;
        DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
      }
      iVar20 = iVar20 + 1;
      local_22 = iVar16;
    } while (iVar20 < iVar16);
  }
  if (local_20 == 1) {
    iVar16 = ((int)(param_6 + 0x1f + ((int)(param_6 + 0x1f) >> 0xf & 0x1f)) >> 5) << 5;
    iVar20 = param_7 + -1;
    uStack_4 = (byte *)CONCAT11(uStack_4._1_1_,(char)uStack_4);
    while (-1 < iVar20) {
      local_a._2_2_ = param_2 + iVar20 * (int)param_6;
      pbStack_6 = param_3;
      uStack_4 = (byte *)0x0;
      local_e._2_2_ = 0;
      if (-1 < iVar16) {
        bVar18 = 0;
        iVar7 = 0;
        do {
          if (iVar7 == 8) {
            DAT_1008_0656[DAT_1008_065a] = bVar18;
            bVar25 = 0xfffe < DAT_1008_065a;
            DAT_1008_065a = DAT_1008_065a + 1;
            DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
            iVar7 = 0;
            bVar18 = 0;
          }
          bVar18 = bVar18 * '\x02';
          if (local_e._2_2_ < (int)param_6) {
            pbVar4 = (byte *)CONCAT22(pbStack_6,local_a._2_2_);
            bVar25 = local_a._2_2_ == (byte *)0xffff;
            local_a._2_2_ = local_a._2_2_ + 1;
            if (bVar25) {
              pbStack_6 = pbStack_6 + 0x3c;
            }
            bVar18 = bVar18 | *(byte *)(*pbVar4 + 0x65e) & 1;
          }
          iVar7 = iVar7 + 1;
          local_e._2_2_ = local_e._2_2_ + 1;
        } while (local_e._2_2_ <= iVar16);
      }
      pbVar4 = (byte *)(ZEXT24(local_a._2_2_) << 0x10);
      local_e = CONCAT22(local_e._2_2_,iVar16);
      iVar20 = iVar20 + -1;
      local_10 = iVar20;
    }
  }
  else if (local_20 == 4) {
    iVar16 = ((int)(param_6 + 7 + ((int)(param_6 + 7) >> 0xf & 7)) >> 3) << 3;
    iVar20 = param_7 + -1;
    uStack_4 = (byte *)CONCAT11(uStack_4._1_1_,(char)uStack_4);
    while (-1 < iVar20) {
      local_a._2_2_ = param_2 + iVar20 * (int)param_6;
      pbStack_6 = param_3;
      uStack_4 = (byte *)0x0;
      local_e._2_2_ = 0;
      if (-1 < iVar16) {
        bVar18 = 0;
        iVar7 = 0;
        do {
          if (iVar7 == 2) {
            DAT_1008_0656[DAT_1008_065a] = bVar18;
            bVar25 = 0xfffe < DAT_1008_065a;
            DAT_1008_065a = DAT_1008_065a + 1;
            DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
            iVar7 = 0;
            bVar18 = 0;
          }
          bVar18 = bVar18 << 4;
          if (local_e._2_2_ < (int)param_6) {
            pbVar4 = (byte *)CONCAT22(pbStack_6,local_a._2_2_);
            bVar25 = local_a._2_2_ == (byte *)0xffff;
            local_a._2_2_ = local_a._2_2_ + 1;
            if (bVar25) {
              pbStack_6 = pbStack_6 + 0x3c;
            }
            bVar18 = bVar18 | *(byte *)(*pbVar4 + 0x65e) & 0xf;
          }
          iVar7 = iVar7 + 1;
          local_e._2_2_ = local_e._2_2_ + 1;
        } while (local_e._2_2_ <= iVar16);
      }
      pbVar4 = (byte *)(ZEXT24(local_a._2_2_) << 0x10);
      local_e = CONCAT22(local_e._2_2_,iVar16);
      iVar20 = iVar20 + -1;
      local_10 = iVar20;
    }
  }
  else if (local_20 == 8) {
    iVar16 = ((int)(param_6 + 3 + ((int)(param_6 + 3) >> 0xf & 3)) >> 2) * 4;
    iVar20 = param_7 + -1;
    uStack_4 = (byte *)CONCAT11(uStack_4._1_1_,(char)uStack_4);
    while (-1 < iVar20) {
      pbStack_6 = param_2 + iVar20 * (int)param_6;
      pbVar21 = (byte *)0x0;
      pbVar13 = param_3;
      if (0 < (int)param_6) {
        pbVar4 = (byte *)CONCAT22(param_6,param_6);
        pbVar19 = param_6;
        do {
          uStack_4._1_1_ = (undefined1)((uint)pbVar13 >> 8);
          uStack_4._0_1_ = (char)pbVar13;
          DAT_1008_0656[DAT_1008_065a] =
               *(undefined1 *)
                (*(byte *)CONCAT13(uStack_4._1_1_,CONCAT12((char)uStack_4,pbStack_6)) + 0x65e);
          bVar25 = (byte *)0xfffe < pbStack_6;
          pbStack_6 = pbStack_6 + 1;
          pbVar13 = pbVar13 + (-(uint)bVar25 & 0x3c);
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          pbVar19 = pbVar19 + -1;
          pbVar21 = param_6;
        } while (pbVar19 != (byte *)0x0);
      }
      local_a._2_2_ = (byte *)((ulong)pbVar4 >> 0x10);
      local_a._0_2_ = (byte *)pbVar4;
      if ((int)pbVar21 < iVar16) {
        pbVar13 = (byte *)(iVar16 - (int)pbVar21);
        pbVar19 = pbVar13;
        do {
          DAT_1008_0656[DAT_1008_065a] = 0;
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          pbVar19 = pbVar19 + -1;
          local_a._0_2_ = pbVar21;
        } while (pbVar19 != (byte *)0x0);
      }
      pbVar4 = (byte *)CONCAT22(local_a._2_2_,(byte *)local_a);
      iVar20 = iVar20 + -1;
      local_e = CONCAT22(iVar20,iVar16);
      uStack_4 = pbVar13;
    }
  }
  else if (local_20 == 0x18) {
    uVar17 = -(((int)param_6 * 3) % 4);
    iVar20 = param_7 + -1;
    uStack_4 = (byte *)CONCAT11(uStack_4._1_1_,(char)uStack_4);
    while (-1 < iVar20) {
      pbStack_6 = param_2 + iVar20 * (int)param_6 * 3;
      uStack_4 = param_3;
      if (0 < (int)param_6) {
        local_a._2_2_ = param_6;
        pbVar21 = param_6;
        pbVar13 = param_3;
        do {
          uStack_4._1_1_ = (undefined1)((uint)pbVar13 >> 8);
          uStack_4._0_1_ = (char)pbVar13;
          DAT_1008_0656[DAT_1008_065a] =
               *(undefined1 *)CONCAT13(uStack_4._1_1_,CONCAT12((char)uStack_4,pbStack_6));
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          pbVar19 = pbStack_6 + 1;
          pbVar13 = pbVar13 + (-(uint)((byte *)0xfffe < pbStack_6) & 0x3c);
          uStack_4._0_1_ = (char)pbVar13;
          uStack_4._1_1_ = (undefined1)((uint)pbVar13 >> 8);
          DAT_1008_0656[DAT_1008_065a] =
               *(undefined1 *)CONCAT13(uStack_4._1_1_,CONCAT12((char)uStack_4,pbVar19));
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          pbVar11 = pbStack_6 + 2;
          DAT_1008_0656[DAT_1008_065a] = *pbVar11;
          pbStack_6 = pbStack_6 + 3;
          pbVar13 = pbVar13 + (-(uint)((byte *)0xfffe < pbVar19) & 0x3c) +
                    (-(uint)((byte *)0xfffe < pbVar11) & 0x3c);
          bVar25 = 0xfffe < DAT_1008_065a;
          DAT_1008_065a = DAT_1008_065a + 1;
          DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
          pbVar21 = pbVar21 + -1;
          uStack_4 = pbVar13;
        } while (pbVar21 != (byte *)0x0);
      }
      pbVar4 = (byte *)(ZEXT24(local_a._2_2_) << 0x10);
      for (uVar22 = uVar17 & 3; uVar22 != 0; uVar22 = uVar22 - 1) {
        DAT_1008_0658 = (uint)((ulong)_DAT_1008_0656 >> 0x10);
        puVar1 = DAT_1008_0656 + DAT_1008_065a;
        *puVar1 = 0;
        bVar25 = 0xfffe < DAT_1008_065a;
        DAT_1008_065a = DAT_1008_065a + 1;
        DAT_1008_065c = DAT_1008_065c + (uint)bVar25;
      }
      iVar20 = iVar20 + -1;
      local_e = CONCAT22(iVar20,uVar17) & 0xffff0003;
    }
  }
  if (pbVar5 != (byte *)0x0) {
    local_a = pbVar4;
    uVar24 = GLOBALHANDLE(uVar24,local_1a._2_2_);
    local_1a = pbVar5;
    GLOBALUNLOCK(0x1010,uVar24);
    uVar9 = GLOBALHANDLE(0x1010,uVar9);
    GLOBALFREE(0x1010,uVar9);
  }
  return local_1e;
}



/* ==== FUN_1000_3a76 @ 1000:3a76 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3a76(void)
 * body: 1000:3a76-1000:3a7b
 */

undefined2 __stdcall16far FUN_1000_3a76(void)

{
  return 1;
}



/* ==== FUN_1000_3a7c @ 1000:3a7c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3a7c(void)
 * body: 1000:3a7c-1000:3a81
 */

undefined2 __stdcall16far FUN_1000_3a7c(void)

{
  return 1;
}



/* ==== ?WEP@@ZCHH@Z @ 1000:3a82 ==== 
 * signature: undefined2 __stdcall16far ?WEP@@ZCHH@Z(void)
 * body: 1000:3a82-1000:3a92
 */

undefined2 __stdcall16far _WEP__ZCHH_Z(void)

{
  return 1;
}



/* ==== ?GIF2BMP@@ZCPEUAN_FRAME_LIST@@PEDPEHPEK1PEJ@Z @ 1000:3a94 ==== 
 * signature: undefined2 * __stdcall16far ?GIF2BMP@@ZCPEUAN_FRAME_LIST@@PEDPEHPEK1PEJ@Z(int * param_1, undefined2 param_2, undefined2 * param_3, int * param_4, undefined2 * param_5, undefined2 param_6, undefined2 param_7)
 * body: 1000:3a94-1000:3b8a;1000:3b8c-1000:3c74
 */

undefined2 * __stdcall16far
_GIF2BMP__ZCPEUAN_FRAME_LIST__PEDPEHPEK1PEJ_Z
          (int *param_1,undefined2 param_2,undefined2 *param_3,int *param_4,undefined2 *param_5,
          undefined2 param_6,undefined2 param_7)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int local_328 [4];
  int local_320;
  undefined1 local_31e [256];
  undefined1 local_21e [256];
  undefined1 local_11e [268];
  int local_12;
  uint local_10;
  undefined2 *local_e;
  int local_c;
  int local_a;
  int local_8;
  int *local_6;
  int iVar12;
  
  uVar11 = 0x1008;
  DAT_1008_0658 = 0;
  DAT_1008_0656 = 0;
  local_10 = 0xffff;
  DAT_1008_0a68 = 0xffff;
  *param_5 = 0;
  _local_6 = (int *)CONCAT22(unaff_SS,local_328);
  local_a = 0x318;
  local_8 = 0;
  do {
    piVar2 = _local_6;
    iVar12 = (int)((ulong)_local_6 >> 0x10);
    if (local_6 == (int *)0xffff) {
      iVar12 = iVar12 + 0x3c;
    }
    _local_6 = (int *)CONCAT22(iVar12,(int *)((int)local_6 + 1));
    *(undefined1 *)piVar2 = 0;
    bVar8 = local_a == 0;
    local_a = local_a + -1;
    local_8 = local_8 - (uint)bVar8;
  } while (local_8 != 0 || local_a != 0);
  uVar10 = 2;
  uVar3 = GLOBALALLOC(unaff_CS,0x20,0);
  puVar9 = (undefined2 *)GLOBALLOCK(0x1010,uVar3,uVar10,uVar11);
  local_c = (int)((ulong)puVar9 >> 0x10);
  puVar7 = (undefined2 *)puVar9;
  puVar7[0xf] = 0;
  puVar7[0xe] = 0;
  puVar7[2] = 0;
  puVar7[1] = 0;
  *puVar9 = 0;
  puVar7[3] = 0;
  puVar7[4] = 0;
  puVar7[5] = 0;
  puVar7[6] = 0;
  puVar7[7] = 0;
  puVar7[8] = 0;
  iVar4 = FUN_1000_3cb2(param_6,param_7,(int *)CONCAT22(unaff_SS,local_328),
                        (uint *)CONCAT22(unaff_SS,&local_10),puVar7,local_c,
                        (int *)CONCAT22(param_2,param_1));
  iVar5 = local_c;
  if (iVar4 == 1) {
    if (local_10 != 0xffff) {
      *param_5 = 1;
    }
    local_8 = local_c;
    _local_6 = (int *)((ulong)_local_6 & 0xffff0000);
    local_e = puVar7;
    if (puVar7[0xf] != 0 || puVar7[0xe] != 0) {
      iVar5 = 0;
      _local_6 = (int *)0x0;
      iVar4 = 0;
      do {
        uVar11 = SUB42(local_328._0_4_,2);
        iVar6 = (int)local_328._0_4_;
        if (*(int *)(iVar6 + iVar4 + 2) == 0 && *(int *)(iVar6 + iVar4) == 0) break;
        iVar6 = FUN_1000_2820(DAT_1008_0a5e,(byte *)*(undefined2 *)(iVar6 + iVar4),
                              (byte *)*(undefined2 *)(iVar6 + iVar4 + 2),local_320,local_12,
                              (byte *)puVar7[3],puVar7[4],(undefined1 *)CONCAT22(unaff_SS,local_31e)
                              ,(undefined1 *)CONCAT22(unaff_SS,local_21e),
                              (undefined1 *)CONCAT22(unaff_SS,local_11e),puVar7[0xb]);
        *param_4 = iVar6;
        ((int *)param_4)[1] = iVar5;
        puVar7[0xc] = *param_4;
        puVar7[0xd] = iVar5;
        iVar5 = DAT_1008_0658;
        *puVar7 = DAT_1008_0656;
        puVar7[1] = iVar5;
        iVar4 = iVar4 + 4;
        iVar12 = (int)((ulong)_local_6 >> 0x10);
        _local_6 = (int *)CONCAT22(iVar12,(int)local_6 + 1);
        puVar1 = (undefined4 *)(puVar7 + 0xe);
        local_8 = (int)((ulong)*puVar1 >> 0x10);
        puVar7 = (undefined2 *)(undefined2 *)*puVar1;
      } while (puVar7[0xf] != 0 || puVar7[0xe] != 0);
    }
    *param_3 = local_6;
    FUN_1000_50fc(local_328,unaff_SS);
  }
  else {
    uVar11 = GLOBALHANDLE(0x1000,local_c);
    GLOBALUNLOCK(0x1010,uVar11);
    uVar11 = GLOBALHANDLE(0x1010,iVar5);
    GLOBALFREE(0x1010,uVar11);
    FUN_1000_50fc(local_328,unaff_SS);
    local_e = (undefined2 *)0x0;
    local_c = 0;
  }
  return (undefined2 *)CONCAT22(local_c,local_e);
}



/* ==== FUN_1000_3c76 @ 1000:3c76 ==== 
 * signature: undefined __cdecl16far FUN_1000_3c76(undefined1 * param_1, int param_2, int param_3)
 * body: 1000:3c76-1000:3cb0
 */

void __cdecl16far FUN_1000_3c76(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  bool bVar2;
  
  if (-1 < param_3) {
    if (0 < param_3) goto LAB_1000_3c87;
    do {
      if (param_2 == 0) {
        return;
      }
LAB_1000_3c87:
      do {
        puVar1 = param_1;
        if ((undefined1 *)param_1 == (undefined1 *)0xffff) {
          param_1._2_2_ = param_1._2_2_ + 0x3c;
        }
        param_1 = (undefined1 *)CONCAT22(param_1._2_2_,(undefined1 *)param_1 + 1);
        *puVar1 = 0;
        bVar2 = param_2 == 0;
        param_2 = param_2 + -1;
        param_3 = param_3 - (uint)bVar2;
      } while (0 < param_3);
    } while (-1 < param_3);
  }
  return;
}



/* ==== FUN_1000_3cb2 @ 1000:3cb2 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_3cb2(undefined2 param_1, undefined2 param_2, int * param_3, uint * param_4, undefined2 * param_5, int param_6, int * param_7)
 * body: 1000:3cb2-1000:3e8c;1000:3e8e-1000:4150;1000:4152-1000:4232;1000:4234-1000:4668;1000:466a-1000:4715
 */

/* WARNING: Removing unreachable block (ram,0x1000468a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined2 __cdecl16far
FUN_1000_3cb2(undefined2 param_1,undefined2 param_2,int *param_3,uint *param_4,undefined2 *param_5,
             int param_6,int *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  char *pcVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  undefined2 uVar14;
  undefined2 *puVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  uint unaff_SI;
  char *pcVar19;
  char *pcVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 unaff_SS;
  bool bVar23;
  undefined4 uVar24;
  byte *pbVar25;
  long lVar26;
  undefined2 *puVar27;
  long lVar28;
  undefined2 uVar29;
  undefined2 *local_10;
  int iStack_e;
  uint local_a;
  int local_8;
  undefined4 local_6;
  
  iStack_e = param_6;
  local_8 = 0;
  local_a = 0;
  DAT_1008_0012 = 0;
  DAT_1008_0010 = 0;
  DAT_1008_0016 = 0;
  DAT_1008_0014 = 0;
  DAT_1008_0a9e = 0;
  DAT_1008_0a9c = (byte *)0x0;
  DAT_1008_0aa6 = 0;
  DAT_1008_0aa4 = 0;
  DAT_1008_0aa2 = 0;
  DAT_1008_0aa0 = 0;
  DAT_1008_001c = 0;
  DAT_1008_001a = 0;
  DAT_1008_0018 = 0;
  DAT_1008_001e = 0;
  *param_4 = 0xffff;
  uVar21 = (undefined2)((ulong)param_3 >> 0x10);
  piVar18 = (int *)param_3;
  piVar18[0x187] = 0;
  puVar11 = FUN_1000_0a57(4);
  *param_3 = (int)puVar11;
  piVar18[1] = param_6;
  puVar27 = *(undefined2 **)param_3;
  ((undefined2 *)puVar27)[1] = 0;
  *puVar27 = 0;
  piVar18[0x186] = 0;
  piVar18[0x185] = 0;
  DAT_1008_0a66 = FUN_1000_0372(param_1,param_2,0x8000,unaff_SI);
  if (DAT_1008_0a66 != 0xffff) {
    uVar24 = FUN_1000_010e(0x1000,DAT_1008_0a66,0,0,2);
    DAT_1008_6aac = (int)((ulong)uVar24 >> 0x10);
    DAT_1008_6aaa = (uint)uVar24;
    FUN_1000_010e(0x1000,DAT_1008_0a66,0,0,0);
    GLOBALALLOC();
    uVar22 = 0x1010;
    pbVar25 = (byte *)GLOBALLOCK();
    lVar28 = CONCAT22(DAT_1008_0aa2,DAT_1008_0aa0);
    DAT_1008_0a9e = (undefined2)((ulong)pbVar25 >> 0x10);
    DAT_1008_0a9c = (byte *)pbVar25;
    pbVar9 = (byte *)0x0;
    if (pbVar25 != (byte *)0x0) {
      _DAT_1008_6aae = pbVar25;
      GLOBALALLOC();
      uVar22 = 0x1010;
      lVar26 = GLOBALLOCK(0x1010);
      pbVar9 = (byte *)CONCAT22(DAT_1008_0a9e,DAT_1008_0a9c);
      lVar28 = 0;
      if (lVar26 != 0) {
        lVar28 = lVar26;
        if ((-1 < DAT_1008_6aac) && ((uVar14 = uVar22, 0 < DAT_1008_6aac || (DAT_1008_6aaa != 0))))
        {
          do {
            DAT_1008_0aa2 = (undefined2)((ulong)lVar28 >> 0x10);
            DAT_1008_0aa0 = (undefined2)lVar28;
            uVar12 = DAT_1008_6aaa - local_a;
            iVar17 = (DAT_1008_6aac - local_8) - (uint)(DAT_1008_6aaa < local_a);
            if ((-1 < iVar17) && ((0 < iVar17 || (64000 < uVar12)))) {
              iVar17 = 0;
              uVar12 = 64000;
            }
            uVar22 = 0x1000;
            iVar13 = FUN_1000_01d6(uVar14,DAT_1008_0a66,
                                   (byte *)CONCAT22((int)((ulong)_DAT_1008_6aae >> 0x10),
                                                    DAT_1008_6aae + local_a),uVar12);
            lVar28 = CONCAT22(DAT_1008_0aa2,DAT_1008_0aa0);
            pbVar9 = (byte *)CONCAT22(DAT_1008_0a9e,DAT_1008_0a9c);
            if (iVar13 == -1) goto LAB_1000_3dd7;
            bVar23 = CARRY2(local_a,uVar12);
            local_a = local_a + uVar12;
            local_8 = local_8 + iVar17 + (uint)bVar23;
            uVar14 = uVar22;
          } while ((local_8 < DAT_1008_6aac) ||
                  ((local_8 <= DAT_1008_6aac && (local_a < DAT_1008_6aaa))));
        }
        pbVar9 = _DAT_1008_6aae;
        DAT_1008_0aa2 = (undefined2)((ulong)lVar28 >> 0x10);
        DAT_1008_0aa0 = (undefined2)lVar28;
        uVar12 = FUN_1000_0642((char *)_DAT_1008_6aae,(char *)CONCAT22(DAT_1008_0022,DAT_1008_0020),
                               6);
        if (uVar12 == 0) {
          DAT_1008_001e = 0;
        }
        else {
          uVar12 = FUN_1000_0642((char *)_DAT_1008_6aae,
                                 (char *)CONCAT22(DAT_1008_0026,DAT_1008_0024),6);
          if (uVar12 != 0) {
            FUN_1000_0322(0x1000,DAT_1008_0a66);
            goto LAB_1000_4708;
          }
          DAT_1008_001e = 1;
        }
        uVar22 = 0x1000;
        pbVar4 = DAT_1008_6aae;
        pbVar1 = DAT_1008_6aae + 6;
        iVar17 = DAT_1008_6ab0 + (-(uint)((byte *)0xfff9 < DAT_1008_6aae) & 0x3c);
        _DAT_1008_6aae = (byte *)CONCAT22(iVar17,pbVar1);
        iVar17 = iVar17 + (-(uint)((byte *)0xfffe < pbVar1) & 0x3c);
        DAT_1008_0a6a = CONCAT11(pbVar4[7],*_DAT_1008_6aae);
        iVar17 = iVar17 + (-(uint)((byte *)0xfffe < pbVar4 + 7) & 0x3c);
        iVar13 = iVar17 + (-(uint)((byte *)0xfffe < pbVar4 + 8) & 0x3c);
        DAT_1008_0a6c = CONCAT11(pbVar4[9],pbVar4[8]);
        iVar13 = iVar13 + (-(uint)((byte *)0xfffe < pbVar4 + 9) & 0x3c);
        puVar27 = (undefined2 *)CONCAT22(iVar13,param_5);
        _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar4 + 10);
        piVar18[0x188] = DAT_1008_0a6a;
        piVar18[0x189] = DAT_1008_0a6c;
        pbVar25 = _DAT_1008_6aae;
        pbVar4 = DAT_1008_6aae;
        pbVar1 = DAT_1008_6aae + 1;
        if (DAT_1008_6aae == (byte *)0xffff) {
          DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
        }
        _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,pbVar1);
        pbVar10 = _DAT_1008_6aae;
        DAT_1008_0a9a = (uint)((*pbVar25 & 0x80) != 0);
        DAT_1008_0a72 = (*pbVar25 & 7) + 1;
        DAT_1008_0a5e = 1 << (sbyte)DAT_1008_0a72;
        DAT_1008_0a92 = DAT_1008_0a5e + -1;
        pbVar2 = pbVar4 + 2;
        if (pbVar1 == (byte *)0xffff) {
          DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
        }
        _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,pbVar2);
        pbVar25 = _DAT_1008_6aae;
        DAT_1008_0a78 = (uint)*pbVar10;
        if (pbVar2 == (byte *)0xffff) {
          DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
        }
        _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,pbVar4 + 3);
        if (*pbVar25 != 0) {
          DAT_1008_0a62 = (float)(*pbVar25 + 0xf) * DAT_1008_02e6;
        }
        DAT_1008_0a76 = DAT_1008_0a5e;
        if (DAT_1008_0a9a == 0) {
          uVar12 = 0;
          do {
            iVar17 = (uVar12 & 0xf) * 6;
            *(undefined1 *)((int)piVar18 + uVar12 + 10) = *(undefined1 *)(iVar17 + 0x28);
            iVar13 = CONCAT11((char)((uint)iVar13 >> 8),*(undefined1 *)(iVar17 + 0x2a));
            puVar27 = (undefined2 *)CONCAT22(iVar13,param_5);
            *(undefined1 *)((int)piVar18 + uVar12 + 0x10a) = *(undefined1 *)(iVar17 + 0x2a);
            uVar16 = uVar12 + 1;
            *(undefined1 *)((int)piVar18 + uVar12 + 0x20a) = *(undefined1 *)(iVar17 + 0x2c);
            uVar12 = uVar16;
          } while ((int)uVar16 < 0x100);
        }
        else {
          iVar17 = 0;
          if (0 < DAT_1008_0a5e) {
            do {
              *(byte *)((int)piVar18 + iVar17 + 10) = *_DAT_1008_6aae;
              _DAT_1008_6aae =
                   (byte *)CONCAT22(DAT_1008_6ab0 + (-(uint)((byte *)0xfffe < DAT_1008_6aae) & 0x3c)
                                    ,DAT_1008_6aae + 1);
              *(byte *)((int)piVar18 + iVar17 + 0x10a) = *_DAT_1008_6aae;
              _DAT_1008_6aae =
                   (byte *)CONCAT22(DAT_1008_6ab0 + (-(uint)((byte *)0xfffe < DAT_1008_6aae) & 0x3c)
                                    ,DAT_1008_6aae + 1);
              puVar27 = (undefined2 *)(ulong)CONCAT12(*_DAT_1008_6aae,param_5);
              *(byte *)((int)piVar18 + iVar17 + 0x20a) = *_DAT_1008_6aae;
              _DAT_1008_6aae =
                   (byte *)CONCAT22(DAT_1008_6ab0 + (-(uint)((byte *)0xfffe < DAT_1008_6aae) & 0x3c)
                                    ,DAT_1008_6aae + 1);
              iVar17 = iVar17 + 1;
            } while (iVar17 < DAT_1008_0a76);
          }
        }
        while( true ) {
          while( true ) {
            pbVar25 = _DAT_1008_6aae;
            iVar17 = (int)((ulong)puVar27 >> 0x10);
            local_10 = (undefined2 *)puVar27;
            pbVar4 = DAT_1008_6aae;
            pbVar1 = DAT_1008_6aae + 1;
            if (DAT_1008_6aae == (byte *)0xffff) {
              DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
            }
            _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,pbVar1);
            pbVar10 = _DAT_1008_6aae;
            bVar7 = *pbVar25;
            if (bVar7 != 0x21) break;
            pbVar2 = pbVar4 + 2;
            iVar13 = DAT_1008_6ab0;
            if (pbVar1 == (byte *)0xffff) {
              iVar13 = DAT_1008_6ab0 + 0x3c;
            }
            _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar2);
            pbVar25 = _DAT_1008_6aae;
            bVar7 = *pbVar10;
            if (bVar7 == 0x52) {
              if (pbVar2 == (byte *)0xffff) {
                iVar13 = iVar13 + 0x3c;
              }
              _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar4 + 3);
              pbVar10 = _DAT_1008_6aae;
              uVar12 = (uint)*pbVar25;
              if (uVar12 == 2) {
                if (pbVar4 + 3 == (byte *)0xffff) {
                  iVar13 = iVar13 + 0x3c;
                }
                _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar4 + 4);
                pbVar25 = _DAT_1008_6aae;
                if (pbVar4 + 4 == (byte *)0xffff) {
                  iVar13 = iVar13 + 0x3c;
                }
                _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar4 + 5);
                if ((*pbVar25 == 0) || (*pbVar10 == 0)) {
                  DAT_1008_0a62 = (float)CONCAT22(DAT_1008_02ec,DAT_1008_02ea);
                  iVar17 = DAT_1008_02ec;
                }
                else {
                  DAT_1008_0a62 = (float)*pbVar10 / (float)*pbVar25;
                }
              }
              else if (uVar12 != 0) goto LAB_1000_416e;
              while( true ) {
                pbVar25 = _DAT_1008_6aae;
                puVar27 = (undefined2 *)CONCAT22(iVar17,local_10);
                if (DAT_1008_6aae == (byte *)0xffff) {
                  DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
                }
                _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,DAT_1008_6aae + 1);
                bVar7 = *pbVar25;
                uVar12 = (uint)bVar7;
                if (bVar7 == 0) break;
                if (bVar7 != 0) {
LAB_1000_416e:
                  _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,DAT_1008_6aae + uVar12);
                  iVar17 = 0;
                }
              }
            }
            else if (bVar7 == 0xfe) {
              local_6 = (byte *)CONCAT22(iVar13,pbVar2);
              iVar17 = 0;
              do {
                pbVar1 = DAT_1008_6aae + 1;
                iVar3 = DAT_1008_6ab0;
                if (DAT_1008_6aae == (byte *)0xffff) {
                  iVar3 = DAT_1008_6ab0 + 0x3c;
                }
                uVar12 = (uint)*_DAT_1008_6aae;
                iVar17 = iVar17 + uVar12;
                if (*_DAT_1008_6aae != 0) {
                  pbVar1 = pbVar1 + uVar12;
                  iVar13 = 0;
                }
                puVar27 = (undefined2 *)CONCAT22(iVar13,local_10);
                _DAT_1008_6aae = (byte *)CONCAT22(iVar3,pbVar1);
              } while (uVar12 != 0);
              if (0 < iVar17) {
                do {
                  pbVar1 = (byte *)local_6 + 1;
                  iVar17 = local_6._2_2_;
                  if ((byte *)local_6 == (byte *)0xffff) {
                    iVar17 = local_6._2_2_ + 0x3c;
                  }
                  bVar7 = *local_6;
                  if (bVar7 != 0) {
                    pbVar1 = pbVar1 + bVar7;
                    iVar13 = 0;
                  }
                  puVar27 = (undefined2 *)CONCAT22(iVar13,local_10);
                  local_6 = (byte *)CONCAT22(iVar17,pbVar1);
                } while (bVar7 != 0);
              }
            }
            else if (bVar7 == 1) {
              DAT_1008_6ab0 = iVar13;
              if (pbVar2 == (byte *)0xffff) {
                DAT_1008_6ab0 = iVar13 + 0x3c;
              }
              bVar7 = *pbVar25;
              if (pbVar4 == (byte *)0xfffc) {
                DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
              }
              iVar13 = DAT_1008_6ab0 + (-(uint)((byte *)0xfffe < pbVar4 + 4) & 0x3c) +
                       (-(uint)((byte *)0xfffe < pbVar4 + 5) & 0x3c) +
                       (-(uint)((byte *)0xfffe < pbVar4 + 6) & 0x3c) +
                       (-(uint)((byte *)0xfffe < pbVar4 + 7) & 0x3c) +
                       (-(uint)((byte *)0xfffe < pbVar4 + 8) & 0x3c) +
                       (-(uint)((byte *)0xfffe < pbVar4 + 9) & 0x3c);
              iVar17 = iVar13 + (-(uint)((byte *)0xfffa < pbVar4 + 10) & 0x3c);
              _DAT_1008_6aae = (byte *)CONCAT22(iVar17,pbVar4 + 0xf);
              if (0xc < bVar7) {
                iVar13 = 0;
                _DAT_1008_6aae = (byte *)CONCAT22(iVar17,pbVar4 + 0xf + (bVar7 - 0xc));
              }
              do {
                pbVar1 = DAT_1008_6aae + 1;
                iVar17 = DAT_1008_6ab0;
                if (DAT_1008_6aae == (byte *)0xffff) {
                  iVar17 = DAT_1008_6ab0 + 0x3c;
                }
                bVar7 = *_DAT_1008_6aae;
                if (bVar7 != 0) {
                  pbVar1 = pbVar1 + bVar7;
                  iVar13 = 0;
                }
                puVar27 = (undefined2 *)CONCAT22(iVar13,local_10);
                _DAT_1008_6aae = (byte *)CONCAT22(iVar17,pbVar1);
              } while (bVar7 != 0);
            }
            else if (bVar7 == 0xf9) {
              do {
                pbVar25 = _DAT_1008_6aae;
                pbVar4 = DAT_1008_6aae;
                pbVar1 = DAT_1008_6aae + 1;
                if (DAT_1008_6aae == (byte *)0xffff) {
                  DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
                }
                _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,pbVar1);
                pbVar10 = _DAT_1008_6aae;
                bVar7 = *pbVar25;
                if (bVar7 == 4) {
                  if (pbVar1 == (byte *)0xffff) {
                    DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
                  }
                  _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,pbVar4 + 2);
                  bVar8 = *pbVar10;
                  if ((bVar8 & 2) == 1) {
                    local_10[8] = 1;
                  }
                  else {
                    local_10[8] = 0;
                  }
                  local_10[7] = (uint)*_DAT_1008_6aae;
                  _DAT_1008_6aae =
                       (byte *)CONCAT22(DAT_1008_6ab0 +
                                        (-(uint)((byte *)0xfffd < DAT_1008_6aae) & 0x3c),
                                        DAT_1008_6aae + 2);
                  if ((bVar8 & 1) != 0) {
                    *param_4 = (uint)*_DAT_1008_6aae;
                  }
                  _DAT_1008_6aae =
                       (byte *)CONCAT22(DAT_1008_6ab0 +
                                        (-(uint)((byte *)0xfffe < DAT_1008_6aae) & 0x3c),
                                        DAT_1008_6aae + 1);
                }
              } while (bVar7 != 0);
            }
            else if (bVar7 == 0xff) {
              pbVar4 = pbVar4 + 3;
              if (pbVar2 == (byte *)0xffff) {
                iVar13 = iVar13 + 0x3c;
              }
              if (*_DAT_1008_6aae != 0) {
                pbVar4 = pbVar4 + *_DAT_1008_6aae;
                iVar17 = 0;
              }
              _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar4);
              pbVar25 = _DAT_1008_6aae;
              if (pbVar4 == (byte *)0xffff) {
                iVar13 = iVar13 + 0x3c;
              }
              _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar4 + 1);
              if (*pbVar25 == 3) {
                iVar13 = iVar13 + (-(uint)((byte *)0xfffe < pbVar4 + 1) & 0x3c);
                _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar4 + 2);
                bVar7 = *_DAT_1008_6aae;
                iVar13 = iVar13 + (-(uint)((byte *)0xfffe < pbVar4 + 2) & 0x3c);
                bVar8 = pbVar4[3];
                iVar17 = iVar13 + (-(uint)((byte *)0xfffe < pbVar4 + 3) & 0x3c);
                _DAT_1008_6aae = (byte *)CONCAT22(iVar17,pbVar4 + 4);
                *param_7 = (int)(char)bVar7;
                ((int *)param_7)[1] = (int)(char)bVar8;
              }
              do {
                pbVar1 = DAT_1008_6aae + 1;
                iVar13 = DAT_1008_6ab0;
                if (DAT_1008_6aae == (byte *)0xffff) {
                  iVar13 = DAT_1008_6ab0 + 0x3c;
                }
                bVar7 = *_DAT_1008_6aae;
                if (bVar7 != 0) {
                  pbVar1 = pbVar1 + bVar7;
                  iVar17 = 0;
                }
                puVar27 = (undefined2 *)CONCAT22(iVar17,local_10);
                _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar1);
              } while (bVar7 != 0);
            }
            else {
              do {
                pbVar1 = DAT_1008_6aae + 1;
                iVar13 = DAT_1008_6ab0;
                if (DAT_1008_6aae == (byte *)0xffff) {
                  iVar13 = DAT_1008_6ab0 + 0x3c;
                }
                bVar7 = *_DAT_1008_6aae;
                if (bVar7 != 0) {
                  pbVar1 = pbVar1 + bVar7;
                  iVar17 = 0;
                }
                puVar27 = (undefined2 *)CONCAT22(iVar17,local_10);
                _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar1);
              } while (bVar7 != 0);
            }
          }
          if (bVar7 != 0x2c) break;
          DAT_1008_0a68 = 0xffff;
          DAT_1008_0018 = 0;
          DAT_1008_001a = 0;
          DAT_1008_001c = 0;
          DAT_1008_0012 = 0;
          DAT_1008_0010 = 0;
          DAT_1008_0016 = 0;
          DAT_1008_0014 = 0;
          DAT_1008_0a92 = DAT_1008_0a76 + -1;
          uVar22 = 0x1000;
          iVar13 = FUN_1000_4716(piVar18,uVar21,(int)local_10,iStack_e);
          puVar27 = (undefined2 *)CONCAT22(iVar17,local_10);
          if (iVar13 != 0) {
            local_10[9] = piVar18[0x188];
            local_10[10] = piVar18[0x189];
            local_10[0xb] = *param_4;
            piVar18[0x187] = piVar18[0x187] + 1;
            puVar11 = FUN_1000_0afe((uint *)*param_3,piVar18[1],(piVar18[0x187] + 1) * 4);
            *param_3 = (int)puVar11;
            piVar18[1] = iVar17;
            uVar22 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
            iVar13 = (int)*(undefined4 *)param_3;
            iVar17 = piVar18[0x187];
            *(undefined2 *)(iVar17 * 4 + iVar13 + 2) = 0;
            *(undefined2 *)(iVar17 * 4 + iVar13) = 0;
            uVar29 = 2;
            uVar14 = GLOBALALLOC();
            uVar22 = 0x1010;
            puVar27 = (undefined2 *)GLOBALLOCK(0x1010,uVar14,uVar29);
            iVar17 = (int)((ulong)puVar27 >> 0x10);
            puVar15 = (undefined2 *)puVar27;
            puVar15[0xf] = 0;
            puVar15[0xe] = 0;
            puVar15[2] = piVar18[0x187];
            puVar15[1] = 0;
            *puVar27 = 0;
            puVar15[3] = 0;
            puVar15[4] = 0;
            puVar15[5] = 0;
            puVar15[6] = 0;
            puVar15[7] = 0;
            puVar15[8] = 0;
            puVar15[9] = piVar18[0x188];
            puVar15[10] = piVar18[0x189];
            local_10[0xe] = puVar15;
            local_10[0xf] = iVar17;
            iStack_e = iVar17;
          }
        }
        if (bVar7 != 0x3b) {
          uVar22 = 0x1000;
          lVar28 = FUN_1000_067e((uint)pbVar1,DAT_1008_6ab0,(uint)(byte *)pbVar9);
          if ((lVar28 < CONCAT22(DAT_1008_6aac,DAT_1008_6aaa)) && (piVar18[0x187] < 1)) {
            pcVar19 = (char *)0x5208;
            pcVar20 = &stack0xff74;
            uVar12 = 0xffff;
            do {
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar5 = pcVar19;
              pcVar19 = pcVar19 + 1;
            } while (*pcVar5 != '\0');
            uVar12 = ~uVar12;
            pcVar19 = pcVar19 + -uVar12;
            for (uVar16 = uVar12 >> 1; uVar16 != 0; uVar16 = uVar16 - 1) {
              pcVar6 = pcVar20;
              pcVar20 = pcVar20 + 2;
              pcVar5 = pcVar19;
              pcVar19 = pcVar19 + 2;
              *(undefined2 *)pcVar6 = *(undefined2 *)pcVar5;
            }
            for (uVar12 = (uint)((uVar12 & 1) != 0); uVar12 != 0; uVar12 = uVar12 - 1) {
              pcVar6 = pcVar20;
              pcVar20 = pcVar20 + 1;
              pcVar5 = pcVar19;
              pcVar19 = pcVar19 + 1;
              *pcVar6 = *pcVar5;
            }
            if (piVar18[0x187] != 0) goto LAB_1000_4708;
          }
        }
        FUN_1000_0322(uVar22,DAT_1008_0a66);
        if (piVar18[0x187] != 0) {
          return 1;
        }
        goto LAB_1000_4708;
      }
    }
LAB_1000_3dd7:
    DAT_1008_0aa2 = (undefined2)((ulong)lVar28 >> 0x10);
    DAT_1008_0aa0 = (undefined2)lVar28;
    DAT_1008_0a9e = (undefined2)((ulong)pbVar9 >> 0x10);
    DAT_1008_0a9c = (byte *)pbVar9;
    FUN_1000_0322(uVar22,DAT_1008_0a66);
  }
LAB_1000_4708:
  FUN_1000_50fc(piVar18,uVar21);
  return 0;
}



/* ==== FUN_1000_4716 @ 1000:4716 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4716(int * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1000:4716-1000:4970;1000:4972-1000:4a16;1000:4a18-1000:4c8a;1000:4c8c-1000:4e2a;1000:4e2c-1000:4ebe;1000:4ec0-1000:50fa
 */

/* WARNING: Removing unreachable block (ram,0x100049c0) */
/* WARNING: Removing unreachable block (ram,0x10004dbc) */
/* WARNING: Removing unreachable block (ram,0x10005050) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far
FUN_1000_4716(int *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined2 unaff_SS;
  bool bVar14;
  long lVar15;
  long lVar16;
  undefined2 uVar17;
  int local_12;
  undefined4 local_e;
  undefined4 local_8;
  undefined2 local_4;
  
  puVar5 = _DAT_1008_6aae;
  DAT_1008_0012 = 0;
  DAT_1008_0010 = 0;
  lVar3 = 0;
  if (DAT_1008_6aae == (undefined1 *)0xffff) {
    DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
  }
  _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,DAT_1008_6aae + 1);
  *(undefined2 *)(param_3 + 10) = CONCAT11(*_DAT_1008_6aae,*puVar5);
  puVar4 = DAT_1008_6aae;
  puVar12 = DAT_1008_6aae + 1;
  iVar10 = DAT_1008_6ab0 + (-(uint)((undefined1 *)0xfffe < DAT_1008_6aae) & 0x3c);
  _DAT_1008_6aae = (byte *)CONCAT22(iVar10,puVar12);
  uVar1 = *_DAT_1008_6aae;
  DAT_1008_6aae = puVar4 + 2;
  DAT_1008_6ab0 = iVar10 + (-(uint)((undefined1 *)0xfffe < puVar12) & 0x3c);
  *(undefined2 *)(param_3 + 0xc) = CONCAT11(*DAT_1008_6aae,uVar1);
  puVar4 = DAT_1008_6aae;
  puVar12 = DAT_1008_6aae + 1;
  iVar10 = DAT_1008_6ab0 + (-(uint)((undefined1 *)0xfffe < DAT_1008_6aae) & 0x3c);
  _DAT_1008_6aae = (byte *)CONCAT22(iVar10,puVar12);
  puVar8 = puVar4 + 2;
  iVar10 = iVar10 + (-(uint)((undefined1 *)0xfffe < puVar12) & 0x3c);
  DAT_1008_0a6e = CONCAT11(*puVar8,*_DAT_1008_6aae);
  _DAT_1008_6aae =
       (byte *)CONCAT22(iVar10 + (-(uint)((undefined1 *)0xfffe < puVar8) & 0x3c),puVar4 + 3);
  *(int *)(param_3 + 6) = DAT_1008_0a6e;
  puVar5 = _DAT_1008_6aae;
  puVar4 = DAT_1008_6aae;
  puVar12 = DAT_1008_6aae + 1;
  if (DAT_1008_6aae == (undefined1 *)0xffff) {
    DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
  }
  _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,puVar12);
  puVar6 = _DAT_1008_6aae;
  if (puVar12 == (undefined1 *)0xffff) {
    DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
  }
  _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,puVar4 + 2);
  DAT_1008_0a70 = CONCAT11(*puVar6,*puVar5);
  *(int *)(param_3 + 8) = DAT_1008_0a70;
  pbVar7 = _DAT_1008_6aae;
  if (DAT_1008_6aae == (byte *)0xffff) {
    DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
  }
  _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,DAT_1008_6aae + 1);
  bVar2 = *pbVar7;
  DAT_1008_0a96 = (uint)bVar2;
  DAT_1008_0a98 = (uint)((bVar2 & 0x40) != 0);
  if ((bVar2 & 0x80) != 0) {
    iVar10 = 0;
    if (0 < 1 << (bVar2 & 7) + 1) {
      do {
        *(byte *)((int)param_1 + iVar10 + 10) = *_DAT_1008_6aae;
        _DAT_1008_6aae =
             (byte *)CONCAT22(DAT_1008_6ab0 + (-(uint)((byte *)0xfffe < DAT_1008_6aae) & 0x3c),
                              DAT_1008_6aae + 1);
        *(byte *)((int)param_1 + iVar10 + 0x10a) = *_DAT_1008_6aae;
        _DAT_1008_6aae =
             (byte *)CONCAT22(DAT_1008_6ab0 + (-(uint)((byte *)0xfffe < DAT_1008_6aae) & 0x3c),
                              DAT_1008_6aae + 1);
        *(byte *)((int)param_1 + iVar10 + 0x20a) = *_DAT_1008_6aae;
        _DAT_1008_6aae =
             (byte *)CONCAT22(DAT_1008_6ab0 + (-(uint)((byte *)0xfffe < DAT_1008_6aae) & 0x3c),
                              DAT_1008_6aae + 1);
        iVar10 = iVar10 + 1;
      } while (iVar10 < 1 << ((byte)DAT_1008_0a96 & 7) + 1);
    }
    DAT_1008_0a92 = (1 << ((byte)DAT_1008_0a96 & 7) + 1) - 1;
  }
  pbVar7 = _DAT_1008_6aae;
  if (DAT_1008_6aae == (byte *)0xffff) {
    DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
  }
  _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,DAT_1008_6aae + 1);
  DAT_1008_0a82 = 1 << (*pbVar7 & 0x1f);
  DAT_1008_0a84 = DAT_1008_0a82 + 1;
  DAT_1008_0a8c = DAT_1008_0a82 + 2;
  DAT_1008_0a7a = *pbVar7 + 1;
  DAT_1008_0a80 = 1 << ((byte)DAT_1008_0a7a & 0x1f);
  DAT_1008_0a94 = DAT_1008_0a80 - 1;
  local_8 = (byte *)CONCAT22(DAT_1008_0aa2,DAT_1008_0aa0);
  DAT_1008_0a7c = DAT_1008_0a7a;
  DAT_1008_0a8e = DAT_1008_0a8c;
  do {
    pbVar7 = _DAT_1008_6aae;
    if (DAT_1008_6aae == (byte *)0xffff) {
      DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
    }
    _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,DAT_1008_6aae + 1);
    local_4._0_1_ = *pbVar7;
    local_4._1_1_ = (byte)local_4;
    while (local_4._1_1_ != 0) {
      *local_8 = *_DAT_1008_6aae;
      _DAT_1008_6aae =
           (byte *)CONCAT22(DAT_1008_6ab0 + (-(uint)((byte *)0xfffe < DAT_1008_6aae) & 0x3c),
                            DAT_1008_6aae + 1);
      local_8 = (byte *)CONCAT22(local_8._2_2_ + (-(uint)((byte *)0xfffe < (byte *)local_8) & 0x3c),
                                 (byte *)local_8 + 1);
      local_4._1_1_ = local_4._1_1_ - 1;
    }
    local_4._1_1_ = local_4._1_1_ - 1;
    lVar15 = FUN_1000_067e((uint)DAT_1008_6aae,DAT_1008_6ab0,DAT_1008_0a9c);
  } while ((lVar15 <= CONCAT22(DAT_1008_6aac,DAT_1008_6aaa)) && ((byte)local_4 != 0));
  uVar17 = 2;
  lVar15 = (long)DAT_1008_0a70 * (long)DAT_1008_0a6e;
  uVar9 = GLOBALALLOC(0x1000,lVar15);
  local_e = (undefined1 *)GLOBALLOCK(0x1010,uVar9,uVar17);
  DAT_1008_0aa6 = (undefined2)((ulong)local_e >> 0x10);
  DAT_1008_0aa4 = (undefined1 *)local_e;
  if (local_e == (undefined1 *)0x0) {
    FUN_1000_0322(0x1010,DAT_1008_0a66);
    FUN_1000_50fc(param_1,param_2);
    return 0;
  }
  lVar16 = FUN_1000_06be(DAT_1008_0010,DAT_1008_0012,8,0);
  local_8._0_2_ = (byte *)((ulong)lVar16 >> 0x10);
  local_8._2_2_ = (uint)DAT_1008_0aa0[(int)(lVar16 + 1)] * 0x100 + (uint)DAT_1008_0aa0[(int)lVar16];
  local_4 = (uint)CARRY2((uint)DAT_1008_0aa0[(int)(lVar16 + 1)] * 0x100,
                         (uint)DAT_1008_0aa0[(int)lVar16]);
  if (7 < (int)DAT_1008_0a7a) {
    local_4 = local_4 + DAT_1008_0aa0[(int)lVar16 + 2];
  }
  FUN_1000_0758(DAT_1008_0010,DAT_1008_0012,8,0);
  FUN_1000_069e((undefined2 *)CONCAT22(unaff_SS,(undefined2 *)((int)&local_8 + 2)));
  bVar14 = CARRY2(DAT_1008_0010,DAT_1008_0a7a);
  DAT_1008_0010 = DAT_1008_0010 + DAT_1008_0a7a;
  DAT_1008_0012 = DAT_1008_0012 + ((int)DAT_1008_0a7a >> 0xf) + (uint)bVar14;
  DAT_1008_0a7e = local_8._2_2_ & DAT_1008_0a94;
  while (puVar5 = local_e, DAT_1008_0a84 != DAT_1008_0a7e) {
    if (DAT_1008_0a82 == DAT_1008_0a7e) {
      DAT_1008_0a7a = DAT_1008_0a7c;
      DAT_1008_0a80 = 1 << ((byte)DAT_1008_0a7c & 0x1f);
      DAT_1008_0a94 = DAT_1008_0a80 - 1;
      DAT_1008_0a8e = DAT_1008_0a8c;
      lVar16 = FUN_1000_06be(DAT_1008_0010,DAT_1008_0012,8,0);
      local_4 = (uint)CARRY2((uint)DAT_1008_0aa0[(int)(lVar16 + 1)] * 0x100,
                             (uint)DAT_1008_0aa0[(int)lVar16]);
      if (7 < (int)DAT_1008_0a7c) {
        local_4 = local_4 + DAT_1008_0aa0[(int)lVar16 + 2];
      }
      local_8 = (byte *)CONCAT22((uint)DAT_1008_0aa0[(int)(lVar16 + 1)] * 0x100 +
                                 (uint)DAT_1008_0aa0[(int)lVar16],(int)((ulong)lVar16 >> 0x10));
      FUN_1000_0758(DAT_1008_0010,DAT_1008_0012,8,0);
      FUN_1000_069e((undefined2 *)CONCAT22(unaff_SS,(undefined2 *)((int)&local_8 + 2)));
      bVar14 = CARRY2(DAT_1008_0010,DAT_1008_0a7a);
      DAT_1008_0010 = DAT_1008_0010 + DAT_1008_0a7a;
      DAT_1008_0012 = DAT_1008_0012 + ((int)DAT_1008_0a7a >> 0xf) + (uint)bVar14;
      DAT_1008_0a7e = local_8._2_2_ & DAT_1008_0a94;
      _DAT_1008_0a90 = DAT_1008_0a7e & DAT_1008_0a92;
      DAT_1008_0a86 = DAT_1008_0a7e;
      DAT_1008_0a88 = DAT_1008_0a7e;
      if (DAT_1008_0a98 == 0) {
        if ((undefined1 *)local_e == (undefined1 *)0xffff) {
          local_e._2_2_ = local_e._2_2_ + 0x3c;
        }
        local_e = (undefined1 *)CONCAT22(local_e._2_2_,(undefined1 *)local_e + 1);
        *puVar5 = DAT_1008_0a90;
      }
      else {
        local_4 = CONCAT11(DAT_1008_0a90,(byte)local_4);
        if (DAT_1008_001a != DAT_1008_0a68) {
          _DAT_1008_0088 =
               (undefined1 *)CONCAT22(DAT_1008_0aa6,DAT_1008_0aa4 + DAT_1008_0a6e * DAT_1008_001a);
          DAT_1008_0a68 = DAT_1008_001a;
        }
        if (DAT_1008_001a < DAT_1008_0a70) {
          *_DAT_1008_0088 = DAT_1008_0a90;
          _DAT_1008_0088 =
               (undefined1 *)
               CONCAT22(DAT_1008_008a + (-(uint)((undefined1 *)0xfffe < DAT_1008_0088) & 0x3c),
                        DAT_1008_0088 + 1);
        }
        DAT_1008_0018 = DAT_1008_0018 + 1;
        if (DAT_1008_0018 == DAT_1008_0a6e) {
          DAT_1008_0018 = 0;
          if (DAT_1008_001c == 0) {
            DAT_1008_001a = DAT_1008_001a + 8;
            if (DAT_1008_0a70 <= DAT_1008_001a) {
              DAT_1008_001c = 1;
              DAT_1008_001a = 4;
            }
          }
          else if (DAT_1008_001c == 1) {
            DAT_1008_001a = DAT_1008_001a + 8;
            if (DAT_1008_0a70 <= DAT_1008_001a) {
              DAT_1008_001c = 2;
              DAT_1008_001a = 2;
            }
          }
          else if (DAT_1008_001c == 2) {
            DAT_1008_001a = DAT_1008_001a + 4;
            if (DAT_1008_0a70 <= DAT_1008_001a) {
              DAT_1008_001c = 3;
              DAT_1008_001a = 1;
            }
          }
          else if (DAT_1008_001c == 3) {
            DAT_1008_001a = DAT_1008_001a + 2;
          }
        }
      }
      lVar3 = lVar3 + 1;
    }
    else {
      if (0xfff < DAT_1008_0a8e) break;
      DAT_1008_0a8a = DAT_1008_0a7e;
      DAT_1008_0a86 = DAT_1008_0a7e;
      if (DAT_1008_0a8e <= (int)DAT_1008_0a7e) {
        DAT_1008_0a86 = DAT_1008_0a88;
        if ((0 < DAT_1008_0016) || ((-1 < DAT_1008_0016 && (0x1000 < DAT_1008_0014)))) break;
        *(uint *)(DAT_1008_0014 * 2 + 0x4aa8) = _DAT_1008_0a90;
        bVar14 = 0xfffe < DAT_1008_0014;
        DAT_1008_0014 = DAT_1008_0014 + 1;
        DAT_1008_0016 = DAT_1008_0016 + (uint)bVar14;
      }
      if ((int)DAT_1008_0a92 < (int)DAT_1008_0a86) {
        puVar11 = (undefined2 *)(DAT_1008_0014 * 2 + 0x4aa8);
        do {
          if ((undefined2 *)0x6aa8 < puVar11) break;
          *puVar11 = *(undefined2 *)(DAT_1008_0a86 * 2 + 0x2aa8);
          puVar11 = puVar11 + 1;
          bVar14 = 0xfffe < DAT_1008_0014;
          DAT_1008_0014 = DAT_1008_0014 + 1;
          DAT_1008_0016 = DAT_1008_0016 + (uint)bVar14;
          DAT_1008_0a86 = *(uint *)(DAT_1008_0a86 * 2 + 0xaa8);
        } while ((int)DAT_1008_0a92 < (int)DAT_1008_0a86);
      }
      if ((0 < DAT_1008_0016) || ((-1 < DAT_1008_0016 && (0x1000 < DAT_1008_0014)))) break;
      _DAT_1008_0a90 = DAT_1008_0a92 & DAT_1008_0a86;
      *(uint *)(DAT_1008_0014 * 2 + 0x4aa8) = _DAT_1008_0a90;
      iVar10 = DAT_1008_0016 + (uint)(0xfffe < DAT_1008_0014);
      lVar16 = CONCAT22(iVar10,DAT_1008_0014 + 1);
      if (lVar15 < lVar3 + CONCAT22(iVar10,DAT_1008_0014 + 1)) {
        lVar16 = lVar15 - lVar3;
      }
      DAT_1008_0016 = (int)((ulong)lVar16 >> 0x10);
      DAT_1008_0014 = (uint)lVar16;
      lVar3 = lVar16 + lVar3;
      if (DAT_1008_0a98 == 0) {
        local_4 = DAT_1008_0016 - (uint)(DAT_1008_0014 == 0);
        local_8 = (byte *)CONCAT22(DAT_1008_0014 + -1,(byte *)local_8);
        if (-1 < (int)local_4) {
          puVar12 = (undefined1 *)((DAT_1008_0014 + -1) * 2 + 0x4aa8);
          do {
            puVar5 = local_e;
            if ((undefined1 *)local_e == (undefined1 *)0xffff) {
              local_e._2_2_ = local_e._2_2_ + 0x3c;
            }
            local_e = (undefined1 *)CONCAT22(local_e._2_2_,(undefined1 *)local_e + 1);
            *puVar5 = *puVar12;
            bVar14 = local_8._2_2_ == 0;
            local_8 = (byte *)CONCAT22(local_8._2_2_ + -1,(byte *)local_8);
            local_4 = local_4 - bVar14;
            puVar12 = puVar12 + -2;
          } while (-1 < (int)local_4);
        }
      }
      else {
        local_4 = DAT_1008_0016 - (uint)(DAT_1008_0014 == 0);
        local_8 = (byte *)CONCAT22(DAT_1008_0014 + -1,(byte *)local_8);
        if (-1 < (int)local_4) {
          puVar12 = (undefined1 *)((DAT_1008_0014 + -1) * 2 + 0x4aa8);
          do {
            local_8._0_2_ = (byte *)CONCAT11(*puVar12,(undefined1)local_8);
            if (DAT_1008_001a != DAT_1008_0a68) {
              _DAT_1008_0088 =
                   (undefined1 *)
                   CONCAT22(DAT_1008_0aa6,DAT_1008_0aa4 + DAT_1008_0a6e * DAT_1008_001a);
              DAT_1008_0a68 = DAT_1008_001a;
            }
            if (DAT_1008_001a < DAT_1008_0a70) {
              *_DAT_1008_0088 = *puVar12;
              _DAT_1008_0088 =
                   (undefined1 *)
                   CONCAT22(DAT_1008_008a + (-(uint)((undefined1 *)0xfffe < DAT_1008_0088) & 0x3c),
                            DAT_1008_0088 + 1);
            }
            DAT_1008_0018 = DAT_1008_0018 + 1;
            if (DAT_1008_0018 == DAT_1008_0a6e) {
              DAT_1008_0018 = 0;
              if (DAT_1008_001c == 0) {
                DAT_1008_001a = DAT_1008_001a + 8;
                if (DAT_1008_0a70 <= DAT_1008_001a) {
                  DAT_1008_001c = 1;
                  DAT_1008_001a = 4;
                }
              }
              else if (DAT_1008_001c == 1) {
                DAT_1008_001a = DAT_1008_001a + 8;
                if (DAT_1008_0a70 <= DAT_1008_001a) {
                  DAT_1008_001c = 2;
                  DAT_1008_001a = 2;
                }
              }
              else if (DAT_1008_001c == 2) {
                DAT_1008_001a = DAT_1008_001a + 4;
                if (DAT_1008_0a70 <= DAT_1008_001a) {
                  DAT_1008_001c = 3;
                  DAT_1008_001a = 1;
                }
              }
              else if (DAT_1008_001c == 3) {
                DAT_1008_001a = DAT_1008_001a + 2;
              }
            }
            puVar12 = puVar12 + -2;
            bVar14 = local_8._2_2_ == 0;
            local_8 = (byte *)CONCAT22(local_8._2_2_ + -1,(byte *)local_8);
            local_4 = local_4 - bVar14;
          } while (-1 < (int)local_4);
        }
      }
      DAT_1008_0016 = 0;
      DAT_1008_0014 = 0;
      iVar10 = DAT_1008_0a8e * 2;
      *(uint *)(iVar10 + 0xaa8) = DAT_1008_0a88;
      *(uint *)(iVar10 + 0x2aa8) = _DAT_1008_0a90;
      DAT_1008_0a88 = DAT_1008_0a8a;
      DAT_1008_0a8e = DAT_1008_0a8e + 1;
      if ((DAT_1008_0a80 <= DAT_1008_0a8e) && ((int)DAT_1008_0a7a < 0xc)) {
        DAT_1008_0a80 = DAT_1008_0a80 << 1;
        DAT_1008_0a7a = DAT_1008_0a7a + 1;
        DAT_1008_0a94 = (1 << ((byte)DAT_1008_0a7a & 0x1f)) - 1;
      }
    }
    lVar16 = FUN_1000_06be(DAT_1008_0010,DAT_1008_0012,8,0);
    local_8._0_2_ = (byte *)((ulong)lVar16 >> 0x10);
    local_8._2_2_ =
         (uint)DAT_1008_0aa0[(int)(lVar16 + 1)] * 0x100 + (uint)DAT_1008_0aa0[(int)lVar16];
    local_4 = (uint)CARRY2((uint)DAT_1008_0aa0[(int)(lVar16 + 1)] * 0x100,
                           (uint)DAT_1008_0aa0[(int)lVar16]);
    if (7 < (int)DAT_1008_0a7a) {
      local_4 = local_4 + DAT_1008_0aa0[(int)lVar16 + 2];
    }
    FUN_1000_0758(DAT_1008_0010,DAT_1008_0012,8,0);
    FUN_1000_069e((undefined2 *)CONCAT22(unaff_SS,(undefined2 *)((int)&local_8 + 2)));
    bVar14 = CARRY2(DAT_1008_0010,DAT_1008_0a7a);
    DAT_1008_0010 = DAT_1008_0010 + DAT_1008_0a7a;
    DAT_1008_0012 = DAT_1008_0012 + ((int)DAT_1008_0a7a >> 0xf) + (uint)bVar14;
    DAT_1008_0a7e = local_8._2_2_ & DAT_1008_0a94;
    if (lVar15 <= lVar3) break;
  }
  local_12 = (int)lVar3;
  if ((lVar15 != lVar3) && (DAT_1008_0a98 == 0)) {
    FUN_1000_3c76((undefined1 *)CONCAT22(DAT_1008_0aa6,DAT_1008_0aa4 + local_12),
                  (int)(lVar15 - lVar3),(int)((ulong)(lVar15 - lVar3) >> 0x10));
  }
  FUN_1000_0322(0x1000,DAT_1008_0a66);
  uVar9 = DAT_1008_0aa6;
  uVar17 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar13 = (int)*(undefined4 *)param_1;
  iVar10 = param_1[0x187];
  *(undefined2 *)(iVar10 * 4 + iVar13) = DAT_1008_0aa4;
  *(undefined2 *)(iVar10 * 4 + iVar13 + 2) = uVar9;
  param_1[2] = DAT_1008_0a6e;
  param_1[3] = DAT_1008_0a70;
  param_1[4] = 0;
  param_1[0x18a] = 0;
  param_1[0x18b] = 0;
  return 1;
}



/* ==== FUN_1000_50fc @ 1000:50fc ==== 
 * signature: undefined __cdecl16far FUN_1000_50fc(int * param_1, undefined2 param_2)
 * body: 1000:50fc-1000:51f6
 */

void __cdecl16far FUN_1000_50fc(int *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  int local_4;
  
  if (DAT_1008_0a9e != 0 || DAT_1008_0a9c != 0) {
    iVar3 = DAT_1008_0a9e;
    uVar1 = GLOBALHANDLE();
    GLOBALUNLOCK(0x1010,uVar1,iVar3);
    GLOBALHANDLE(0x1010,DAT_1008_0a9e);
    unaff_CS = 0x1010;
    GLOBALFREE();
  }
  if (DAT_1008_0aa2 != 0 || DAT_1008_0aa0 != 0) {
    uVar1 = GLOBALHANDLE(unaff_CS);
    GLOBALUNLOCK(0x1010,uVar1);
    uVar1 = GLOBALHANDLE(0x1010,DAT_1008_0aa2);
    unaff_CS = 0x1010;
    GLOBALFREE(0x1010,uVar1);
  }
  if (param_1[0x186] != 0 || param_1[0x185] != 0) {
    unaff_CS = 0x1000;
    FUN_1000_0a36(CONCAT22(param_1[0x186],param_1[0x185]));
  }
  local_4 = 0;
  if (0 < param_1[0x187]) {
    iVar3 = 0;
    do {
      uVar1 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
      iVar2 = (int)*(undefined4 *)param_1;
      if (*(int *)(iVar2 + iVar3 + 2) != 0 || *(int *)(iVar2 + iVar3) != 0) {
        uVar1 = GLOBALHANDLE(unaff_CS);
        GLOBALUNLOCK(0x1010,uVar1);
        uVar1 = GLOBALHANDLE(0x1010,*(undefined2 *)((int)*(undefined4 *)param_1 + iVar3 + 2));
        unaff_CS = 0x1010;
        GLOBALFREE(0x1010,uVar1);
      }
      iVar3 = iVar3 + 4;
      local_4 = local_4 + 1;
    } while (local_4 < param_1[0x187]);
  }
  if (param_1[1] != 0 || *param_1 != 0) {
    FUN_1000_0a36(CONCAT22(param_1[1],*param_1));
    param_1[1] = 0;
    *param_1 = 0;
  }
  return;
}



/* ==== KERNEL::FATALEXIT @ 1010:0000 ==== 
 * signature: undefined FATALEXIT(void)
 * body: 1010:0000-1010:0003
 * thunk to: KERNEL::FATALEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETVERSION @ 1010:0004 ==== 
 * signature: undefined GETVERSION(void)
 * body: 1010:0004-1010:0007
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALINIT @ 1010:0008 ==== 
 * signature: undefined LOCALINIT(void)
 * body: 1010:0008-1010:000b
 * thunk to: KERNEL::LOCALINIT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALINIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALALLOC @ 1010:000c ==== 
 * signature: undefined GLOBALALLOC(void)
 * body: 1010:000c-1010:000f
 * thunk to: KERNEL::GLOBALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 1010:0010 ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 1010:0010-1010:0013
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFREE @ 1010:0014 ==== 
 * signature: undefined GLOBALFREE(void)
 * body: 1010:0014-1010:0017
 * thunk to: KERNEL::GLOBALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALLOCK @ 1010:0018 ==== 
 * signature: undefined GLOBALLOCK(void)
 * body: 1010:0018-1010:001b
 * thunk to: KERNEL::GLOBALLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNLOCK @ 1010:001c ==== 
 * signature: undefined GLOBALUNLOCK(void)
 * body: 1010:001c-1010:001f
 * thunk to: KERNEL::GLOBALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALSIZE @ 1010:0020 ==== 
 * signature: undefined GLOBALSIZE(void)
 * body: 1010:0020-1010:0023
 * thunk to: KERNEL::GLOBALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALHANDLE @ 1010:0024 ==== 
 * signature: undefined GLOBALHANDLE(void)
 * body: 1010:0024-1010:0027
 * thunk to: KERNEL::GLOBALHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKSEGMENT @ 1010:0028 ==== 
 * signature: undefined LOCKSEGMENT(void)
 * body: 1010:0028-1010:002b
 * thunk to: KERNEL::LOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEUSAGE @ 1010:002c ==== 
 * signature: undefined GETMODULEUSAGE(void)
 * body: 1010:002c-1010:002f
 * thunk to: KERNEL::GETMODULEUSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEUSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITTASK @ 1010:0030 ==== 
 * signature: undefined INITTASK(void)
 * body: 1010:0030-1010:0033
 * thunk to: KERNEL::INITTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DOS3CALL @ 1010:0034 ==== 
 * signature: undefined DOS3CALL(void)
 * body: 1010:0034-1010:0037
 * thunk to: KERNEL::DOS3CALL
 */

/* WARNING: Control flow encountered bad instruction data */

void DOS3CALL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHSHIFT @ 1010:0038 ==== 
 * signature: undefined __AHSHIFT(void)
 * body: 1010:0038-1010:003b
 * thunk to: KERNEL::__AHSHIFT
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHSHIFT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHINCR @ 1010:003c ==== 
 * signature: undefined __AHINCR(void)
 * body: 1010:003c-1010:003f
 * thunk to: KERNEL::__AHINCR
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHINCR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 1010:0040 ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 1010:0040-1010:0043
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 1010:0044 ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 1010:0044-1010:0047
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__WINFLAGS @ 1010:0048 ==== 
 * signature: undefined __WINFLAGS(void)
 * body: 1010:0048-1010:004b
 * thunk to: KERNEL::__WINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void __WINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== WIN87EM::__FPMATH @ 1010:004c ==== 
 * signature: undefined __FPMATH(void)
 * body: 1010:004c-1010:004f
 * thunk to: WIN87EM::__FPMATH
 */

/* WARNING: Control flow encountered bad instruction data */

void __FPMATH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


