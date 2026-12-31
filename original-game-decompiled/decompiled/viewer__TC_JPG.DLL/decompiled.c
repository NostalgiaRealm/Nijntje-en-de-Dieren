/* Ghidra 12.1.4 generated C-like pseudocode for TC_JPG.DLL.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 1000:0054 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:0054-1000:00f5
 */

/* WARNING: Removing unreachable block (ram,0x100000a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far entry(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  char *unaff_CS;
  char *pcVar4;
  
  DAT_1018_0852 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  pcVar4 = unaff_CS;
  DAT_1018_0850 = unaff_DI;
  DAT_1018_0854 = in_CX;
  DAT_1018_0856 = in_BX;
  DAT_1018_0858 = unaff_SI;
  if (in_CX != 0) {
    pcVar4 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  LOCKSEGMENT(pcVar4,0xffff);
  uVar3 = GETVERSION((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17);
  DAT_1018_0990 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1018_0994 = (*pcVar1)();
  _DAT_1018_0992 = CONCAT11((char)DAT_1018_0994,(char)((uint)DAT_1018_0994 >> 8));
  DAT_1018_0997 = 0;
  FUN_1000_0972();
  FUN_1000_0a7a();
  DAT_1018_085a = DAT_1018_085a + '\x01';
  FUN_1000_0946();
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
 * signature: undefined2 __cdecl16far FUN_1000_010e(undefined1 * param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1000:010e-1000:0162;1000:0164-1000:017b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far
FUN_1000_010e(undefined1 *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  
  DAT_1018_1082 = 0x42;
  DAT_1018_107e = param_1;
  DAT_1018_1080 = param_2;
  _DAT_1018_1078 = (undefined1 *)CONCAT22(param_2,param_1);
  DAT_1018_107c = 0x7fff;
  uVar2 = FUN_1000_0c6e((undefined2 *)&DAT_1018_1078,
                        (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf,
                        (char *)CONCAT22(param_4,param_3));
  puVar1 = _DAT_1018_1078;
  DAT_1018_107c = DAT_1018_107c + -1;
  if (DAT_1018_107c < 0) {
    FUN_1000_1164(0,(int *)&DAT_1018_1078);
  }
  else {
    _DAT_1018_1078 = (undefined1 *)CONCAT22(_DAT_1018_107a,DAT_1018_1078 + 1);
    *puVar1 = 0;
  }
  return uVar2;
}



/* ==== FUN_1000_017c @ 1000:017c ==== 
 * signature: undefined2 __cdecl16far FUN_1000_017c(int * param_1)
 * body: 1000:017c-1000:019c;1000:019e-1000:0212;1000:0214-1000:024e
 */

undefined2 __cdecl16far FUN_1000_017c(int *param_1)

{
  int iVar1;
  int unaff_BP;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_10 [10];
  int local_6;
  char *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  uVar2 = 0xffff;
  if ((*(byte *)(param_1 + 5) & 0x40) != 0) {
    *(undefined1 *)(param_1 + 5) = 0;
    return 0xffff;
  }
  if ((*(byte *)(param_1 + 5) & 0x83) == 0) goto LAB_1000_0240;
  uVar2 = FUN_1000_1466(param_1);
  local_6 = param_1[0x7a];
  FUN_1000_1246(param_1);
  iVar1 = FUN_1000_15ba(unaff_CS,(uint)*(byte *)((int)param_1 + 0xb));
  if (-1 < iVar1) {
    if (local_6 == 0) goto LAB_1000_0240;
    FUN_1000_170e((char *)CONCAT22(unaff_SS,local_10),(char *)0x10180864);
    if (local_10[0] != '\\') {
      FUN_1000_16ba((char *)CONCAT22(unaff_SS,local_10),(char *)0x10180866);
    }
    FUN_1000_17dc();
    iVar1 = FUN_1000_17f8();
    if (iVar1 == 0) goto LAB_1000_0240;
  }
  uVar2 = 0xffff;
LAB_1000_0240:
  *(undefined1 *)(param_1 + 5) = 0;
  return uVar2;
}



/* ==== FUN_1000_0250 @ 1000:0250 ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_0250(undefined2 param_1, undefined2 param_2, byte * param_3, undefined2 param_4, byte param_5)
 * body: 1000:0250-1000:0268;1000:026a-1000:0288
 */

undefined2 * __cdecl16far
FUN_1000_0250(undefined2 param_1,undefined2 param_2,byte *param_3,undefined2 param_4,byte param_5)

{
  undefined2 *puVar1;
  int in_DX;
  
  puVar1 = FUN_1000_1566();
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)0x0;
  }
  else {
    puVar1 = FUN_1000_12ca(param_1,param_2,(byte *)CONCAT22(param_4,param_3),param_5,puVar1);
  }
  return puVar1;
}



/* ==== FUN_1000_028a @ 1000:028a ==== 
 * signature: undefined __cdecl16far FUN_1000_028a(undefined2 param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 1000:028a-1000:02a9
 */

void __cdecl16far
FUN_1000_028a(undefined2 param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  FUN_1000_0250(param_1,param_2,param_3,param_4,0);
  return;
}



/* ==== FUN_1000_02aa @ 1000:02aa ==== 
 * signature: uint __cdecl16far FUN_1000_02aa(uint param_1, undefined2 param_2, uint param_3, uint param_4)
 * body: 1000:02aa-1000:0358
 */

uint __cdecl16far FUN_1000_02aa(uint param_1,undefined2 param_2,uint param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  lVar1 = (ulong)param_3 * (ulong)param_4;
  lVar2 = lVar1;
  if (lVar1 == 0) {
    param_4 = 0;
  }
  else {
    while( true ) {
      iVar7 = (int)((ulong)lVar2 >> 0x10);
      uVar3 = (uint)lVar2;
      if (((iVar7 == 0) && (uVar3 != 0xffff)) &&
         ((param_1 + uVar3 == 0 || (!CARRY2(param_1,uVar3))))) break;
      if (param_1 < 2) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = -param_1;
      }
      uVar6 = FUN_1000_0359();
      iVar5 = uVar3 - uVar6;
      iVar7 = iVar7 - (uint)(uVar3 < uVar6);
      if ((uVar6 < uVar4) ||
         (param_1 = param_1 + uVar6, lVar2 = CONCAT22(iVar7,iVar5), iVar5 == 0 && iVar7 == 0))
      goto LAB_1000_0332;
    }
    uVar4 = FUN_1000_0359();
    iVar5 = uVar3 - uVar4;
    iVar7 = -(uint)(uVar3 < uVar4);
LAB_1000_0332:
    if (iVar5 != 0 || iVar7 != 0) {
      param_4 = (uint)((ulong)(lVar1 - CONCAT22(iVar7,iVar5)) / (ulong)param_3);
    }
  }
  return param_4;
}



/* ==== FUN_1000_0359 @ 1000:0359 ==== 
 * signature: int __cdecl16near FUN_1000_0359(void)
 * body: 1000:0359-1000:0428
 */

int __cdecl16near FUN_1000_0359(void)

{
  int iVar1;
  uint uVar2;
  uint in_CX;
  uint uVar3;
  undefined2 *in_BX;
  uint unaff_BP;
  int *unaff_SI;
  uint unaff_ES;
  undefined2 unaff_CS;
  int in_stack_00000000;
  uint local_6;
  
  uVar3 = in_CX;
  if (((*(byte *)(unaff_SI + 5) & 0xc) == 0) && ((*(byte *)(unaff_SI + 0x78) & 1) == 0)) {
    local_6 = 0x200;
  }
  else {
    local_6 = unaff_SI[0x79];
  }
  do {
    if ((((*(byte *)(unaff_SI + 5) & 0xc) == 0) && ((*(byte *)(unaff_SI + 0x78) & 1) == 0)) ||
       (uVar2 = unaff_SI[2], uVar2 == 0)) {
      if (uVar3 < local_6) {
        uVar2 = FUN_1000_042a(unaff_SI);
        if (uVar2 == 0xffff) break;
        *(char *)in_BX = (char)uVar2;
        in_BX = (undefined2 *)((int)in_BX + 1);
        uVar3 = uVar3 - 1;
        local_6 = unaff_SI[0x79];
      }
      else {
        iVar1 = FUN_1000_0b12(unaff_CS,(uint)*(byte *)((int)unaff_SI + 0xb),
                              (undefined2 *)CONCAT22(unaff_ES,in_BX),uVar3 - uVar3 % local_6);
        uVar3 = unaff_BP;
        if (iVar1 == 0) {
          *(byte *)(unaff_SI + 5) = *(byte *)(unaff_SI + 5) | 0x10;
          break;
        }
        if (iVar1 == -1) {
          *(byte *)(unaff_SI + 5) = *(byte *)(unaff_SI + 5) | 0x20;
          break;
        }
        uVar3 = unaff_BP - iVar1;
        in_BX = (undefined2 *)(in_stack_00000000 + iVar1);
        unaff_ES = in_CX;
      }
    }
    else {
      if (uVar3 < uVar2) {
        uVar2 = uVar3;
      }
      FUN_1000_0602((undefined2 *)CONCAT22(unaff_ES,in_BX),
                    (undefined2 *)CONCAT22(unaff_SI[1],(undefined2 *)*unaff_SI),uVar2);
      uVar3 = uVar3 - uVar2;
      unaff_SI[2] = unaff_SI[2] - uVar2;
      in_BX = (undefined2 *)((int)in_BX + uVar2);
      *unaff_SI = *unaff_SI + uVar2;
    }
  } while (uVar3 != 0);
  return in_CX - uVar3;
}



/* ==== FUN_1000_042a @ 1000:042a ==== 
 * signature: uint __cdecl16far FUN_1000_042a(int * param_1)
 * body: 1000:042a-1000:04d3
 */

uint __cdecl16far FUN_1000_042a(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined2 unaff_CS;
  
  bVar2 = *(byte *)(param_1 + 5);
  if (((bVar2 & 0x83) != 0) && ((bVar2 & 0x40) == 0)) {
    if ((bVar2 & 2) == 0) {
      *(byte *)(param_1 + 5) = bVar2 | 1;
      if (((bVar2 & 0xc) == 0) && ((*(byte *)(param_1 + 0x78) & 1) == 0)) {
        FUN_1000_127e(param_1);
      }
      iVar3 = param_1[3];
      *param_1 = iVar3;
      uVar4 = (uint)*(byte *)((int)param_1 + 0xb);
      iVar3 = FUN_1000_0b12(unaff_CS,uVar4,CONCAT22(param_1[4],iVar3),param_1[0x79]);
      if (iVar3 == 0) {
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 0x10;
      }
      else {
        if (iVar3 != -1) {
          if (((*(byte *)(uVar4 + 0x99c) & 0x82) == 0x82) && ((*(byte *)(param_1 + 5) & 0x82) == 0))
          {
            pbVar1 = (byte *)(param_1 + 0x78);
            *pbVar1 = *pbVar1 | 0x20;
          }
          param_1[2] = iVar3 + -1;
          bVar2 = **(byte **)param_1;
          *param_1 = (int)((byte *)*(byte **)param_1 + 1);
          return (uint)bVar2;
        }
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 0x20;
      }
      param_1[2] = 0;
    }
    else {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 0x20;
    }
  }
  return 0xffff;
}



/* ==== FUN_1000_04d4 @ 1000:04d4 ==== 
 * signature: uint __cdecl16far FUN_1000_04d4(uint param_1, int * param_2)
 * body: 1000:04d4-1000:0500;1000:0502-1000:0547
 */

uint __cdecl16far FUN_1000_04d4(uint param_1,int *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  
  if ((param_1 == 0xffff) ||
     (((*(byte *)(param_2 + 5) & 1) == 0 &&
      (((*(byte *)(param_2 + 5) & 0x80) == 0 || ((*(byte *)(param_2 + 5) & 2) != 0)))))) {
LAB_1000_04fc:
    uVar2 = 0xffff;
  }
  else {
    if (param_2[4] == 0 && param_2[3] == 0) {
      FUN_1000_127e(param_2);
    }
    if ((param_2[3] == *param_2) && (param_2[4] == param_2[1])) {
      if (param_2[2] != 0) goto LAB_1000_04fc;
      *param_2 = *param_2 + 1;
    }
    param_2[2] = param_2[2] + 1;
    *param_2 = *param_2 + -1;
    puVar1 = *(undefined1 **)param_2;
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0xef;
    *puVar1 = (char)param_1;
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 1;
    uVar2 = param_1 & 0xff;
  }
  return uVar2;
}



/* ==== FUN_1000_0548 @ 1000:0548 ==== 
 * signature: uint __cdecl16far FUN_1000_0548(char * param_1)
 * body: 1000:0548-1000:0560
 */

uint __cdecl16far FUN_1000_0548(char *param_1)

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



/* ==== thunk_FUN_1000_1786 @ 1000:0562 ==== 
 * signature: int __cdecl16far thunk_FUN_1000_1786(byte * param_1)
 * body: 1000:0562-1000:0564
 * thunk to: FUN_1000_1786
 */

int __cdecl16far thunk_FUN_1000_1786(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar5 = (byte *)param_1;
  iVar4 = 0;
  do {
    do {
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar3 = bVar2, bVar2 != 0x2b)) goto LAB_1000_17a7;
  while( true ) {
    pbVar1 = pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar3 = *pbVar1;
LAB_1000_17a7:
    if ((0x39 < bVar3) || (bVar3 < 0x30)) break;
    iVar4 = iVar4 * 10 + (uint)(byte)(bVar3 - 0x30);
  }
  if (bVar2 == 0x2d) {
    iVar4 = -iVar4;
  }
  return iVar4;
}



/* ==== FUN_1000_0566 @ 1000:0566 ==== 
 * signature: int __cdecl16far FUN_1000_0566(char * param_1, int param_2)
 * body: 1000:0566-1000:05ee;1000:05f0-1000:0600
 */

int __cdecl16far FUN_1000_0566(char *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined4 local_8;
  
  local_8 = (int *)CONCAT22(DAT_1018_09b8,DAT_1018_09b6);
  if ((DAT_1018_09b8 != 0 || DAT_1018_09b6 != (int *)0x0) &&
     (param_2 != 0 || param_1 != (char *)0x0)) {
    uVar1 = FUN_1000_0548((char *)CONCAT22(param_2,param_1));
    while( true ) {
      uVar4 = (undefined2)((ulong)local_8 >> 0x10);
      piVar3 = (int *)local_8;
      if (piVar3[1] == 0 && *local_8 == 0) break;
      uVar2 = FUN_1000_0548((char *)CONCAT22(piVar3[1],(char *)*local_8));
      if (((uVar1 < uVar2) && (*(char *)((int)*(undefined4 *)local_8 + uVar1) == '=')) &&
         (uVar2 = FUN_1000_174a((char *)CONCAT22(piVar3[1],(char *)*local_8),
                                (char *)CONCAT22(param_2,param_1),uVar1), uVar2 == 0)) {
        return *local_8 + uVar1 + 1;
      }
      local_8 = (int *)CONCAT22(uVar4,piVar3 + 2);
    }
  }
  return 0;
}



/* ==== FUN_1000_0602 @ 1000:0602 ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_0602(undefined2 * param_1, undefined2 * param_2, int param_3)
 * body: 1000:0602-1000:065f
 */

undefined2 * __cdecl16far FUN_1000_0602(undefined2 *param_1,undefined2 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  
  puVar1 = param_1;
  if (param_3 != 0) {
    while( true ) {
      iVar8 = (int)((ulong)puVar1 >> 0x10);
      puVar7 = (undefined2 *)puVar1;
      iVar3 = (int)((ulong)param_2 >> 0x10);
      puVar6 = (undefined2 *)param_2;
      uVar4 = ~(uint)puVar7;
      uVar4 = ((param_3 - 1U) - uVar4 & -(uint)(param_3 - 1U < uVar4)) + uVar4;
      uVar5 = ~(uint)puVar6;
      uVar4 = (uVar4 - uVar5 & -(uint)(uVar4 < uVar5)) + uVar5 + 1;
      param_3 = param_3 - uVar4;
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar2 = *puVar1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar2 = puVar7;
        puVar7 = (undefined2 *)((int)puVar7 + 1);
        puVar1 = puVar6;
        puVar6 = (undefined2 *)((int)puVar6 + 1);
        *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
      }
      if (param_3 == 0) break;
      if (puVar6 == (undefined2 *)0x0) {
        iVar3 = iVar3 + 0x3c;
      }
      param_2 = (undefined2 *)CONCAT22(iVar3,puVar6);
      puVar1 = (undefined2 *)CONCAT22(iVar8,puVar7);
      if (puVar7 == (undefined2 *)0x0) {
        param_2 = (undefined2 *)CONCAT22(iVar3,puVar6);
        puVar1 = (undefined2 *)((ulong)(iVar8 + 0x3c) << 0x10);
      }
    }
  }
  return (undefined2 *)param_1;
}



/* ==== FUN_1000_0660 @ 1000:0660 ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_0660(undefined2 * param_1, undefined1 param_2, uint param_3)
 * body: 1000:0660-1000:06a7
 */

undefined2 * __cdecl16far FUN_1000_0660(undefined2 *param_1,undefined1 param_2,uint param_3)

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



/* ==== FUN_1000_06a8 @ 1000:06a8 ==== 
 * signature: undefined __stdcall16far FUN_1000_06a8(uint * param_1, uint param_2, int param_3)
 * body: 1000:06a8-1000:06c9
 */

void __stdcall16far FUN_1000_06a8(uint *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  undefined2 uVar2;
  long lVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (uint *)param_1;
  lVar3 = FUN_1000_0764(*param_1,puVar1[1],param_2,param_3);
  *puVar1 = (uint)lVar3;
  puVar1[1] = (uint)((ulong)lVar3 >> 0x10);
  return;
}



/* ==== FUN_1000_06ca @ 1000:06ca ==== 
 * signature: undefined4 __stdcall16far FUN_1000_06ca(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000:06ca-1000:0763
 */

undefined4 __stdcall16far FUN_1000_06ca(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_1000_0764 @ 1000:0764 ==== 
 * signature: long __stdcall16far FUN_1000_0764(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1000:0764-1000:0795
 */

long __stdcall16far FUN_1000_0764(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulong)param_1 * (ulong)param_3;
  }
  return CONCAT22((int)((ulong)param_1 * (ulong)param_3 >> 0x10) +
                  param_2 * param_3 + param_1 * param_4,(int)((ulong)param_1 * (ulong)param_3));
}



/* ==== FUN_1000_0796 @ 1000:0796 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_0796(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000:0796-1000:0835
 */

undefined4 __stdcall16far FUN_1000_0796(uint param_1,uint param_2,uint param_3,uint param_4)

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
    if ((int)(uVar11 - 1) < 0) goto LAB_1000_0830;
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
    if (-1 < (int)(uVar11 - 1)) goto LAB_1000_0830;
  }
  bVar13 = iVar5 != 0;
  iVar5 = -iVar5;
  iVar6 = -(uint)bVar13 - iVar6;
LAB_1000_0830:
  return CONCAT22(iVar6,iVar5);
}



/* ==== FUN_1000_0836 @ 1000:0836 ==== 
 * signature: undefined __cdecl16far FUN_1000_0836(void)
 * body: 1000:0836-1000:0840
 */

void __cdecl16far FUN_1000_0836(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1000_0842 @ 1000:0842 ==== 
 * signature: undefined __cdecl16far FUN_1000_0842(void)
 * body: 1000:0842-1000:084c
 */

void __cdecl16far FUN_1000_0842(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1000_084e @ 1000:084e ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_084e(undefined2 * param_1, undefined2 * param_2, int param_3)
 * body: 1000:084e-1000:08ab
 */

undefined2 * __cdecl16far FUN_1000_084e(undefined2 *param_1,undefined2 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  
  puVar1 = param_1;
  if (param_3 != 0) {
    while( true ) {
      iVar8 = (int)((ulong)puVar1 >> 0x10);
      puVar7 = (undefined2 *)puVar1;
      iVar3 = (int)((ulong)param_2 >> 0x10);
      puVar6 = (undefined2 *)param_2;
      uVar4 = ~(uint)puVar7;
      uVar4 = ((param_3 - 1U) - uVar4 & -(uint)(param_3 - 1U < uVar4)) + uVar4;
      uVar5 = ~(uint)puVar6;
      uVar4 = (uVar4 - uVar5 & -(uint)(uVar4 < uVar5)) + uVar5 + 1;
      param_3 = param_3 - uVar4;
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar2 = *puVar1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar2 = puVar7;
        puVar7 = (undefined2 *)((int)puVar7 + 1);
        puVar1 = puVar6;
        puVar6 = (undefined2 *)((int)puVar6 + 1);
        *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
      }
      if (param_3 == 0) break;
      if (puVar6 == (undefined2 *)0x0) {
        iVar3 = iVar3 + 0x3c;
      }
      param_2 = (undefined2 *)CONCAT22(iVar3,puVar6);
      puVar1 = (undefined2 *)CONCAT22(iVar8,puVar7);
      if (puVar7 == (undefined2 *)0x0) {
        param_2 = (undefined2 *)CONCAT22(iVar3,puVar6);
        puVar1 = (undefined2 *)((ulong)(iVar8 + 0x3c) << 0x10);
      }
    }
  }
  return (undefined2 *)param_1;
}



/* ==== FUN_1000_08ac @ 1000:08ac ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_08ac(undefined2 * param_1, undefined1 param_2, uint param_3)
 * body: 1000:08ac-1000:08f3
 */

undefined2 * __cdecl16far FUN_1000_08ac(undefined2 *param_1,undefined1 param_2,uint param_3)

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



/* ==== FUN_1000_08f4 @ 1000:08f4 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_08f4(void)
 * body: 1000:08f4-1000:0930
 */

undefined2 __cdecl16far FUN_1000_08f4(void)

{
  longdouble in_ST0;
  undefined2 local_10;
  
  local_10 = (undefined2)(sqword)ROUND(in_ST0);
  return local_10;
}



/* ==== FUN_1000_0932 @ 1000:0932 ==== 
 * signature: undefined __cdecl16far FUN_1000_0932(void)
 * body: 1000:0932-1000:0945
 */

void __cdecl16far FUN_1000_0932(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  
  puVar4 = (undefined2 *)&DAT_1018_096a;
  puVar5 = (undefined2 *)&DAT_1018_0a2e;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  return;
}



/* ==== FUN_1000_0946 @ 1000:0946 ==== 
 * signature: undefined __cdecl16far FUN_1000_0946(void)
 * body: 1000:0946-1000:0971
 */

void __cdecl16far FUN_1000_0946(void)

{
  FUN_1000_00f6();
  return;
}



/* ==== FUN_1000_0972 @ 1000:0972 ==== 
 * signature: undefined __cdecl16far FUN_1000_0972(void)
 * body: 1000:0972-1000:09b9
 */

void __cdecl16far FUN_1000_0972(void)

{
  bool bVar1;
  
  if (DAT_1018_0b0a != 0) {
    bVar1 = false;
    (*DAT_1018_0b08)();
    if (bVar1) {
      FUN_1000_2400();
      return;
    }
  }
  FUN_1000_0a42();
  FUN_1000_0a42();
  FUN_1000_0a42();
  return;
}



/* ==== FUN_1000_09ba @ 1000:09ba ==== 
 * signature: undefined2 __cdecl16far FUN_1000_09ba(void)
 * body: 1000:09ba-1000:09ca
 */

undefined2 __cdecl16far FUN_1000_09ba(void)

{
  DAT_1018_09c1 = 1;
  FUN_1000_0a42();
  FUN_1000_0a42();
  FUN_1000_0a42();
  FUN_1000_0a42();
  FUN_1000_22da();
  FUN_1000_24a2();
  return 0x100;
}



/* ==== FUN_1000_09cb @ 1000:09cb ==== 
 * signature: undefined2 __cdecl16far FUN_1000_09cb(void)
 * body: 1000:09cb-1000:0a18
 */

/* WARNING: Removing unreachable block (ram,0x100009e3) */

undefined2 __cdecl16far FUN_1000_09cb(void)

{
  DAT_1018_09c1 = 1;
  FUN_1000_0a42();
  FUN_1000_0a42();
  FUN_1000_22da();
  FUN_1000_24a2();
  return 0x101;
}



/* ==== FUN_1000_0a42 @ 1000:0a42 ==== 
 * signature: undefined __cdecl16near FUN_1000_0a42(void)
 * body: 1000:0a42-1000:0a54
 */

void __cdecl16near FUN_1000_0a42(void)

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



/* ==== FUN_1000_0a56 @ 1000:0a56 ==== 
 * signature: undefined __cdecl16far FUN_1000_0a56(void)
 * body: 1000:0a56-1000:0a78
 */

void __cdecl16far FUN_1000_0a56(void)

{
  FUN_1000_1ee9();
  FUN_1000_1ee9();
  return;
}



/* ==== FUN_1000_0a7a @ 1000:0a7a ==== 
 * signature: undefined __cdecl16far FUN_1000_0a7a(void)
 * body: 1000:0a7a-1000:0b10
 */

void __cdecl16far FUN_1000_0a7a(void)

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
  pcVar11 = (char *)FUN_1000_2406();
  uVar5 = (undefined2)((ulong)pcVar11 >> 0x10);
  pcVar9 = (char *)pcVar11;
  puVar12 = (undefined2 *)FUN_1000_2406();
  uVar6 = (undefined2)((ulong)puVar12 >> 0x10);
  DAT_1018_09b6 = (undefined2 *)puVar12;
  pcVar8 = (char *)0x0;
  for (; DAT_1018_09b8 = (undefined2)((ulong)puVar12 >> 0x10), puVar2 = (undefined2 *)puVar12,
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
      puVar12 = (undefined2 *)CONCAT22(DAT_1018_09b8,puVar2 + 2);
    } while (cVar1 != '\0');
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  return;
}



/* ==== FUN_1000_0b12 @ 1000:0b12 ==== 
 * signature: undefined __stdcall16near FUN_1000_0b12(undefined2 param_1, uint param_2, undefined4 param_3, int param_4)
 * body: 1000:0b12-1000:0c5c
 */

/* WARNING: Removing unreachable block (ram,0x10000bc9) */
/* WARNING: Removing unreachable block (ram,0x10000c5b) */
/* WARNING: Removing unreachable block (ram,0x10000b4e) */
/* WARNING: Removing unreachable block (ram,0x10000c0e) */
/* WARNING: Removing unreachable block (ram,0x10000c35) */
/* WARNING: Removing unreachable block (ram,0x10000c4f) */
/* WARNING: Removing unreachable block (ram,0x10000be9) */

void FUN_1000_0b12(undefined2 param_1,uint param_2,undefined4 param_3,int param_4)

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
  
  if (((DAT_1018_099a <= param_2) || (param_4 == 0)) || ((*(byte *)(param_2 + 0x99c) & 2) != 0)) {
LAB_1000_0ba5:
    FUN_1000_2453();
    return;
  }
  bVar11 = false;
  pcVar3 = (code *)swi(0x21);
  uVar12 = (*pcVar3)();
  pcVar10 = (char *)((ulong)uVar12 >> 0x10);
  if ((bVar11) || ((*(byte *)(param_2 + 0x99c) & 0x80) == 0)) goto LAB_1000_0ba5;
  *(byte *)(param_2 + 0x99c) = *(byte *)(param_2 + 0x99c) & 0xfb;
  if ((int)uVar12 == 0) goto LAB_1000_0ba5;
  uVar4 = 0xd00;
  if (*pcVar10 == '\n') {
    *(byte *)(param_2 + 0x99c) = *(byte *)(param_2 + 0x99c) | 4;
  }
LAB_1000_0b87:
  pcVar9 = (char *)((ulong)uVar12 >> 0x10);
  iVar8 = (int)uVar12;
  pcVar1 = pcVar9 + 1;
  cVar2 = *pcVar9;
  cVar6 = (char)((uint)uVar4 >> 8);
  uVar4 = CONCAT11(cVar6,cVar2);
  if (cVar2 == cVar6) {
    if (iVar8 != 1) {
      if (*pcVar1 != '\n') goto LAB_1000_0b98;
      goto LAB_1000_0b9b;
    }
    if ((*(byte *)(param_2 + 0x99c) & 0x40) == 0) {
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
        goto LAB_1000_0b98;
      }
      goto LAB_1000_0ba5;
    }
    pcVar3 = (code *)swi(0x21);
    (*pcVar3)();
    uVar7 = extraout_AH;
    if ((extraout_DX & 0x20) == 0) {
      bVar11 = false;
      pcVar3 = (code *)swi(0x21);
      (*pcVar3)();
      uVar7 = extraout_AH_00;
      if (bVar11) goto LAB_1000_0ba5;
    }
    uVar4 = CONCAT11(uVar7,10);
  }
  else if (cVar2 == '\x1a') {
    *(byte *)(param_2 + 0x99c) = *(byte *)(param_2 + 0x99c) | 2;
    goto LAB_1000_0ba5;
  }
LAB_1000_0b98:
  *pcVar10 = (char)uVar4;
  pcVar10 = pcVar10 + 1;
LAB_1000_0b9b:
  uVar12 = CONCAT22(pcVar1,iVar8 + -1);
  if (iVar8 + -1 == 0) goto LAB_1000_0ba5;
  goto LAB_1000_0b87;
}



/* ==== FUN_1000_0c6e @ 1000:0c6e ==== 
 * signature: undefined2 __cdecl16far FUN_1000_0c6e(undefined2 param_1, undefined2 param_2, char * param_3)
 * body: 1000:0c6e-1000:0ccc
 */

undefined2 __cdecl16far FUN_1000_0c6e(undefined2 param_1,undefined2 param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  int unaff_BP;
  int iVar4;
  char *pcVar5;
  
  iVar4 = unaff_BP + 1;
  pcVar5 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  FUN_1000_1f20();
  cVar1 = *param_3;
  if (cVar1 == '\0') {
    uVar3 = FUN_1000_1159();
    return uVar3;
  }
  if ((byte)(cVar1 - 0x20U) < 0x59) {
    bVar2 = *(byte *)(ulong)((byte)(cVar1 - 0x20U) + 0x9c6) & 0xf;
  }
  else {
    bVar2 = 0;
  }
                    /* WARNING: Could not emulate address calculation at 0x10000cbb */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)*(undefined2 *)
                     ((char)(*(byte *)(ulong)((byte)(bVar2 * '\b') + 0x9c6) >> 4) * 2 + 0xc5e))
                    (cVar1,pcVar5,iVar4);
  return uVar3;
}



/* ==== FUN_1000_1089 @ 1000:1089 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_1089(void)
 * body: 1000:1089-1000:1091
 */

undefined2 __cdecl16near FUN_1000_1089(void)

{
  undefined2 uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  
  uVar1 = *(undefined2 *)*(undefined4 *)(unaff_BP + 0xe);
  *(int *)(unaff_BP + 0xe) = (int)((undefined2 *)(undefined2 *)*(undefined4 *)(unaff_BP + 0xe) + 1);
  return uVar1;
}



/* ==== FUN_1000_1092 @ 1000:1092 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_1092(void)
 * body: 1000:1092-1000:109f
 */

undefined4 __cdecl16near FUN_1000_1092(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  
  puVar3 = (undefined2 *)*(undefined4 *)(unaff_BP + 0xe);
  uVar1 = *puVar3;
  uVar2 = ((undefined2 *)puVar3)[1];
  *(int *)(unaff_BP + 0xe) = (int)((undefined2 *)puVar3 + 2);
  return CONCAT22(uVar2,uVar1);
}



/* ==== FUN_1000_10a0 @ 1000:10a0 ==== 
 * signature: long __cdecl16near FUN_1000_10a0(void)
 * body: 1000:10a0-1000:10bc
 */

long __cdecl16near FUN_1000_10a0(void)

{
  int iVar1;
  uint in_DX;
  int unaff_BP;
  undefined2 unaff_SS;
  long lVar2;
  
  if ((*(byte *)(unaff_BP + -6) & 0x20) != 0) {
    lVar2 = FUN_1000_1092();
    return lVar2;
  }
  iVar1 = FUN_1000_1089();
  if (iVar1 == 0) {
    return (ulong)in_DX << 0x10;
  }
  return CONCAT22(in_DX,iVar1);
}



/* ==== FUN_1000_10bd @ 1000:10bd ==== 
 * signature: undefined2 __cdecl16near FUN_1000_10bd(void)
 * body: 1000:10bd-1000:10ed
 */

undefined2 __cdecl16near FUN_1000_10bd(void)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  char in_AL;
  uint uVar4;
  int *piVar5;
  int unaff_BP;
  undefined2 uVar6;
  undefined2 unaff_SS;
  
  piVar3 = (int *)*(undefined4 *)(unaff_BP + 6);
  uVar6 = (undefined2)((ulong)piVar3 >> 0x10);
  piVar5 = (int *)piVar3;
  piVar1 = piVar5 + 2;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar4 = FUN_1000_1164((int)in_AL,piVar5);
    if (uVar4 == 0xffff) {
      return 0xffff;
    }
  }
  else {
    pcVar2 = (char *)*piVar3;
    *piVar3 = *piVar3 + 1;
    *pcVar2 = in_AL;
  }
  return 0;
}



/* ==== FUN_1000_10ee @ 1000:10ee ==== 
 * signature: undefined __cdecl16near FUN_1000_10ee(void)
 * body: 1000:10ee-1000:110b
 */

void __cdecl16near FUN_1000_10ee(void)

{
  uint uVar1;
  int in_CX;
  int unaff_BP;
  uint uVar2;
  undefined2 unaff_SS;
  
  if (in_CX != 0) {
    *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + in_CX;
    uVar2 = 0;
    do {
      uVar1 = FUN_1000_10bd();
      uVar2 = uVar2 | uVar1;
      in_CX = in_CX + -1;
    } while (in_CX != 0);
    if (uVar2 != 0) {
      *(undefined2 *)(unaff_BP + -10) = 0xffff;
    }
  }
  return;
}



/* ==== FUN_1000_110c @ 1000:110c ==== 
 * signature: undefined __cdecl16near FUN_1000_110c(void)
 * body: 1000:110c-1000:1127
 */

void __cdecl16near FUN_1000_110c(void)

{
  uint uVar1;
  int in_CX;
  int unaff_BP;
  uint uVar2;
  undefined2 unaff_SS;
  
  if (in_CX != 0) {
    *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + in_CX;
    uVar2 = 0;
    do {
      uVar1 = FUN_1000_10bd();
      uVar2 = uVar2 | uVar1;
      in_CX = in_CX + -1;
    } while (in_CX != 0);
    if (uVar2 != 0) {
      *(undefined2 *)(unaff_BP + -10) = 0xffff;
    }
  }
  return;
}



/* ==== FUN_1000_1128 @ 1000:1128 ==== 
 * signature: undefined __cdecl16near FUN_1000_1128(void)
 * body: 1000:1128-1000:1158
 */

void __cdecl16near FUN_1000_1128(void)

{
  byte *pbVar1;
  ulong uVar2;
  byte bVar3;
  uint in_AX;
  uint in_CX;
  uint in_DX;
  int unaff_BP;
  int unaff_SI;
  byte *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  
  while (((0 < unaff_SI || (in_AX != 0)) || (in_DX != 0))) {
    uVar2 = (ulong)in_DX;
    in_DX = in_DX / in_CX;
    uVar2 = uVar2 % (ulong)in_CX << 0x10 | (ulong)in_AX;
    in_AX = (uint)(uVar2 / in_CX);
    bVar3 = (char)(uVar2 % (ulong)in_CX) + 0x30;
    if (0x39 < bVar3) {
      bVar3 = bVar3 + *(char *)(unaff_BP + -3);
    }
    pbVar1 = unaff_DI;
    unaff_DI = unaff_DI + -1;
    *pbVar1 = bVar3;
    unaff_SI = unaff_SI + -1;
  }
  return;
}



/* ==== FUN_1000_1159 @ 1000:1159 ==== 
 * signature: undefined __cdecl16far FUN_1000_1159(void)
 * body: 1000:1159-1000:1163
 */

void __cdecl16far FUN_1000_1159(void)

{
  return;
}



/* ==== FUN_1000_1164 @ 1000:1164 ==== 
 * signature: uint __cdecl16far FUN_1000_1164(uint param_1, int * param_2)
 * body: 1000:1164-1000:1245
 */

uint __cdecl16far FUN_1000_1164(uint param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_BP;
  uint uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  piVar1 = param_2;
  uVar6 = unaff_BP + 1;
  bVar2 = *(byte *)(param_2 + 5);
  if (((bVar2 & 0x82) != 0) && ((bVar2 & 0x40) == 0)) {
    param_2[2] = 0;
    if ((bVar2 & 1) != 0) {
      if ((bVar2 & 0x10) == 0) goto LAB_1000_11cd;
      *param_2 = param_2[3];
      bVar2 = bVar2 & 0xfe;
    }
    *(byte *)(param_2 + 5) = bVar2 & 0xef | 2;
    uVar5 = (uint)*(byte *)((int)param_2 + 0xb);
    if (((bVar2 & 8) == 0) &&
       (((bVar2 & 4) != 0 ||
        (((*(byte *)(param_2 + 0x78) & 1) == 0 &&
         (FUN_1000_127e(param_2), (*(byte *)(piVar1 + 5) & 8) == 0)))))) {
      uVar3 = FUN_1000_20cc(unaff_CS,uVar5,(char *)CONCAT22(unaff_SS,&param_1),1);
      uVar6 = 1;
    }
    else {
      iVar4 = *piVar1 - piVar1[3];
      *piVar1 = piVar1[3] + 1;
      piVar1[2] = piVar1[0x79] + -1;
      if (iVar4 == 0) {
        uVar3 = 0;
        uVar6 = 0;
        if ((*(byte *)(uVar5 + 0x99c) & 0x20) != 0) {
          FUN_1000_2004(unaff_CS,uVar5,0,0,2);
          uVar3 = 0;
          uVar6 = 0;
        }
      }
      else {
        uVar3 = FUN_1000_20cc(unaff_CS,uVar5,(char *)CONCAT22(piVar1[4],(char *)piVar1[3]),iVar4);
      }
      **(undefined1 **)(piVar1 + 3) = (char)param_1;
    }
    if (uVar3 == uVar6) {
      return param_1 & 0xff;
    }
  }
LAB_1000_11cd:
  *(byte *)(piVar1 + 5) = *(byte *)(piVar1 + 5) | 0x20;
  return 0xffff;
}



/* ==== FUN_1000_1246 @ 1000:1246 ==== 
 * signature: undefined __cdecl16near FUN_1000_1246(undefined2 * param_1)
 * body: 1000:1246-1000:127c
 */

void __cdecl16near FUN_1000_1246(undefined2 *param_1)

{
  if (((*(byte *)(param_1 + 5) & 0x83) != 0) && ((*(byte *)(param_1 + 5) & 8) != 0)) {
    FUN_1000_15f2(CONCAT22(param_1[4],param_1[3]));
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xf7;
    param_1[3] = 0;
    param_1[4] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* ==== FUN_1000_127e @ 1000:127e ==== 
 * signature: undefined __cdecl16near FUN_1000_127e(int * param_1)
 * body: 1000:127e-1000:12c8
 */

void __cdecl16near FUN_1000_127e(int *param_1)

{
  uint *puVar1;
  char *in_DX;
  
  puVar1 = FUN_1000_1613(0x200);
  if (in_DX == (char *)0x0) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 4;
    param_1[0x79] = 1;
    in_DX = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
    puVar1 = (uint *)((int)param_1 + 0xf1);
  }
  else {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 8;
    param_1[0x79] = 0x200;
  }
  param_1[1] = (int)in_DX;
  *param_1 = (int)puVar1;
  param_1[4] = (int)in_DX;
  param_1[3] = (int)puVar1;
  param_1[2] = 0;
  return;
}



/* ==== FUN_1000_12ca @ 1000:12ca ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_12ca(undefined2 param_1, undefined2 param_2, byte * param_3, byte param_4, undefined2 * param_5)
 * body: 1000:12ca-1000:12fa;1000:12fc-1000:1340;1000:1342-1000:134a;1000:134c-1000:1350;1000:1352-1000:1409
 */

undefined2 * __cdecl16far
FUN_1000_12ca(undefined2 param_1,undefined2 param_2,byte *param_3,byte param_4,undefined2 *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined1 local_e;
  byte local_8;
  undefined1 local_6;
  
  local_8 = DAT_1018_0a86;
  bVar3 = false;
  bVar1 = *param_3;
  if (bVar1 == 0x77) {
    uVar4 = 0x301;
  }
  else {
    if (0x77 < bVar1) {
      return (undefined2 *)0x0;
    }
    if (bVar1 != 0x61) {
      if (bVar1 != 0x72) {
        return (undefined2 *)0x0;
      }
      uVar4 = 0;
      local_6 = 1;
      goto LAB_1000_1302;
    }
    uVar4 = 0x109;
  }
  local_6 = 2;
LAB_1000_1302:
  bVar2 = true;
LAB_1000_1307:
  param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
  if ((*param_3 == 0) || (!bVar2)) {
    uVar4 = FUN_1000_24a4(param_1,param_2,uVar4,param_4,0x1a4);
    if ((int)uVar4 < 0) {
      return (undefined2 *)0x0;
    }
    DAT_1018_0a70 = DAT_1018_0a70 + 1;
    *(undefined1 *)(param_5 + 5) = local_6;
    param_5[1] = 0;
    *param_5 = 0;
    param_5[4] = 0;
    param_5[3] = 0;
    local_e = (undefined1)uVar4;
    *(undefined1 *)((int)param_5 + 0xb) = local_e;
    *(byte *)(param_5 + 0x78) = local_8;
    param_5[2] = 0;
    param_5[0x7a] = 0;
    return param_5;
  }
  bVar1 = *param_3;
  if (bVar1 == 0x74) {
    if ((uVar4 & 0xc000) == 0) {
      uVar4 = uVar4 | 0x4000;
      goto LAB_1000_1307;
    }
  }
  else {
    if (0x74 < bVar1) goto LAB_1000_133a;
    if (bVar1 == 0x2b) {
      if ((uVar4 & 2) != 0) goto LAB_1000_133a;
      uVar4 = uVar4 & 0xfffe | 2;
      local_6 = 0x80;
      goto LAB_1000_1307;
    }
    if (bVar1 == 0x62) {
      if ((uVar4 & 0xc000) == 0) {
        uVar4 = uVar4 | 0x8000;
        goto LAB_1000_1307;
      }
    }
    else {
      if (bVar1 != 99) {
        if ((bVar1 != 0x6e) || (bVar3)) goto LAB_1000_133a;
        bVar3 = true;
        local_8 = local_8 & 0xbf;
        goto LAB_1000_1307;
      }
      if (!bVar3) {
        bVar3 = true;
        local_8 = local_8 | 0x40;
        goto LAB_1000_1307;
      }
    }
  }
LAB_1000_133a:
  bVar2 = false;
  goto LAB_1000_1307;
}



/* ==== FUN_1000_140a @ 1000:140a ==== 
 * signature: int __cdecl16far FUN_1000_140a(int * param_1)
 * body: 1000:140a-1000:1434;1000:1436-1000:1465
 */

int __cdecl16far FUN_1000_140a(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_1000_14fa(0);
  }
  else {
    iVar1 = FUN_1000_1466((int *)param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)((int *)param_1 + 0x78) & 0x40) != 0) {
        iVar1 = FUN_1000_1fa6((uint)*(byte *)((int)(int *)param_1 + 0xb));
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}



/* ==== FUN_1000_1466 @ 1000:1466 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_1466(int * param_1)
 * body: 1000:1466-1000:14e4
 */

undefined2 __cdecl16near FUN_1000_1466(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  uVar4 = 0;
  if (((*(byte *)(param_1 + 5) & 3) == 2) &&
     (((*(byte *)(param_1 + 5) & 8) != 0 || ((*(byte *)(param_1 + 0x78) & 1) != 0)))) {
    uVar2 = *param_1 - param_1[3];
    if (0 < (int)uVar2) {
      uVar3 = FUN_1000_20cc(unaff_CS,(uint)*(byte *)((int)param_1 + 0xb),
                            (char *)CONCAT22(param_1[4],(char *)param_1[3]),uVar2);
      if (uVar3 == uVar2) {
        if ((*(byte *)(param_1 + 5) & 0x80) != 0) {
          *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
        }
      }
      else {
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 0x20;
        uVar4 = 0xffff;
      }
    }
  }
  iVar1 = param_1[4];
  *param_1 = param_1[3];
  param_1[1] = iVar1;
  param_1[2] = 0;
  return uVar4;
}



/* ==== FUN_1000_14e6 @ 1000:14e6 ==== 
 * signature: undefined __cdecl16far FUN_1000_14e6(void)
 * body: 1000:14e6-1000:14f8
 */

void __cdecl16far FUN_1000_14e6(void)

{
  FUN_1000_14fa(1);
  return;
}



/* ==== FUN_1000_14fa @ 1000:14fa ==== 
 * signature: int __stdcall16near FUN_1000_14fa(int param_1)
 * body: 1000:14fa-1000:154e;1000:1550-1000:1564
 */

int FUN_1000_14fa(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  for (piVar2 = (int *)&DAT_1018_0b18; piVar2 <= DAT_1018_0a28; piVar2 = piVar2 + 6) {
    if ((param_1 == 1) && ((*(byte *)(piVar2 + 5) & 0x83) != 0)) {
      iVar1 = FUN_1000_140a((int *)CONCAT22((char *)s_M6100__MATH___floating_point_err_1018_1009 +
                                            0xf,piVar2));
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
    }
    else if ((param_1 == 0) &&
            (((*(byte *)(piVar2 + 5) & 2) != 0 &&
             (iVar1 = FUN_1000_140a((int *)CONCAT22((char *)
                                                  s_M6100__MATH___floating_point_err_1018_1009 + 0xf
                                                  ,piVar2)), iVar1 == -1)))) {
      local_4 = -1;
    }
  }
  if (param_1 == 1) {
    local_4 = iVar3;
  }
  return local_4;
}



/* ==== FUN_1000_1566 @ 1000:1566 ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_1566(void)
 * body: 1000:1566-1000:15b8
 */

undefined2 * __cdecl16far FUN_1000_1566(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)&DAT_1018_0b18;
  while( true ) {
    if (DAT_1018_0a28 < puVar1) {
      return (undefined2 *)0x0;
    }
    if ((*(byte *)(puVar1 + 5) & 0x83) == 0) break;
    puVar1 = puVar1 + 6;
  }
  *(undefined1 *)(puVar1 + 5) = 0;
  puVar1[2] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  *(undefined1 *)((int)puVar1 + 0xb) = 0xff;
  return puVar1;
}



/* ==== FUN_1000_15ba @ 1000:15ba ==== 
 * signature: undefined __stdcall16near FUN_1000_15ba(undefined2 param_1, uint param_2)
 * body: 1000:15ba-1000:15f0
 */

/* WARNING: Removing unreachable block (ram,0x100015de) */

void FUN_1000_15ba(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (param_2 < DAT_1018_099a) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_2 + 0x99c) = 0;
    }
  }
  FUN_1000_2434();
  return;
}



/* ==== FUN_1000_15f2 @ 1000:15f2 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_15f2(undefined4 param_1)
 * body: 1000:15f2-1000:1612
 */

char * __cdecl16far FUN_1000_15f2(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
}



/* ==== FUN_1000_1613 @ 1000:1613 ==== 
 * signature: uint * __cdecl16far FUN_1000_1613(uint param_1)
 * body: 1000:1613-1000:16b9
 */

uint * __cdecl16far FUN_1000_1613(uint param_1)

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
  uint uVar7;
  char *pcVar8;
  bool bVar9;
  bool bVar10;
  uint *puVar11;
  uint uVar12;
  
  pcVar8 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  do {
    if (param_1 < 0xffe7) {
      bVar9 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1018_0a60 + 2) != 0) {
        pcVar6 = (code *)0x278c;
        while( true ) {
          uVar5 = *(uint *)&DAT_1018_0a6a;
          uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1018_0a64 >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1018_0a64;
          uVar12 = uVar7;
          do {
            do {
              unaff_CS = 0x1000;
              puVar11 = (uint *)(*pcVar6)();
              uVar4 = (undefined2)((ulong)puVar11 >> 0x10);
              if (!bVar9) {
                if (pcVar6 == (code *)0x278c) goto LAB_1000_1684;
                goto LAB_1000_1681;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar9 = uVar7 < uVar5;
              bVar10 = uVar7 != uVar5;
              uVar7 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar10);
            uVar5 = *(uint *)((int)*(undefined4 *)&DAT_1018_0a64 + 0x14);
            uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1018_0a60 >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1018_0a60;
            bVar9 = uVar7 < uVar12;
            bVar10 = uVar7 != uVar12;
            uVar12 = uVar7;
          } while (bVar10);
          bVar9 = pcVar6 < (code *)0x22e8;
          if (pcVar6 == (code *)0x22e8) break;
          pcVar6 = (code *)0x22e8;
        }
      }
      FUN_1000_2258();
      uVar4 = extraout_DX;
      if (!bVar9) {
LAB_1000_1681:
        puVar2 = FUN_1000_278c();
        puVar11 = (uint *)CONCAT22(uVar4,puVar2);
LAB_1000_1684:
        *(undefined2 *)((int)(undefined4 *)&DAT_1018_0a64 + 2) = (int)((ulong)puVar11 >> 0x10);
        *(int *)&DAT_1018_0a64 = in_BX;
        return (uint *)puVar11;
      }
    }
    if (*(int *)&DAT_1018_0a2c == 0 && *(int *)&DAT_1018_0a2a == 0) {
      return (uint *)0x0;
    }
    iVar3 = (*(code *)*(undefined2 *)&DAT_1018_0a2a)(unaff_CS,param_1);
    if (iVar3 == 0) {
      return (uint *)0x0;
    }
  } while( true );
}



/* ==== FUN_1000_16ba @ 1000:16ba ==== 
 * signature: char * __cdecl16far FUN_1000_16ba(char * param_1, char * param_2)
 * body: 1000:16ba-1000:170d
 */

char * __cdecl16far FUN_1000_16ba(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  bool bVar11;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  bVar11 = true;
  iVar3 = -1;
  pcVar6 = (char *)param_1;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
    bVar11 = *pcVar1 == '\0';
  } while (!bVar11);
  pcVar8 = pcVar6 + -1;
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar7 = (char *)param_2;
  uVar4 = 0xffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
    bVar11 = *pcVar1 == '\0';
  } while (!bVar11);
  uVar4 = ~uVar4;
  if (!bVar11) {
    pcVar7 = pcVar7 + -uVar4;
    uVar4 = uVar4 + 1;
  }
  pcVar7 = pcVar7 + -uVar4;
  if (uVar4 == 0) {
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 2;
    *(undefined2 *)pcVar8 = *(undefined2 *)pcVar1;
    uVar4 = 0xfffe;
    pcVar8 = pcVar6 + 1;
  }
  else if (((uint)pcVar7 & 1) != 0) {
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar8 = *pcVar1;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar6;
  }
  for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar2 = pcVar8;
    pcVar8 = pcVar8 + 2;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar2 = *pcVar1;
  }
  return (char *)param_1;
}



/* ==== FUN_1000_170e @ 1000:170e ==== 
 * signature: undefined __cdecl16far FUN_1000_170e(char * param_1, char * param_2)
 * body: 1000:170e-1000:1749
 */

void __cdecl16far FUN_1000_170e(char *param_1,char *param_2)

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



/* ==== FUN_1000_174a @ 1000:174a ==== 
 * signature: uint __cdecl16far FUN_1000_174a(char * param_1, char * param_2, int param_3)
 * body: 1000:174a-1000:1784
 */

uint __cdecl16far FUN_1000_174a(char *param_1,char *param_2,int param_3)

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



/* ==== FUN_1000_1786 @ 1000:1786 ==== 
 * signature: int __cdecl16far FUN_1000_1786(byte * param_1)
 * body: 1000:1786-1000:17db
 */

int __cdecl16far FUN_1000_1786(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar5 = (byte *)param_1;
  iVar4 = 0;
  do {
    do {
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar3 = bVar2, bVar2 != 0x2b)) goto LAB_1000_17a7;
  while( true ) {
    pbVar1 = pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar3 = *pbVar1;
LAB_1000_17a7:
    if ((0x39 < bVar3) || (bVar3 < 0x30)) break;
    iVar4 = iVar4 * 10 + (uint)(byte)(bVar3 - 0x30);
  }
  if (bVar2 == 0x2d) {
    iVar4 = -iVar4;
  }
  return iVar4;
}



/* ==== FUN_1000_17dc @ 1000:17dc ==== 
 * signature: undefined __stdcall16near FUN_1000_17dc(void)
 * body: 1000:17dc-1000:17f7
 */

void FUN_1000_17dc(void)

{
  FUN_1000_2921();
  return;
}



/* ==== FUN_1000_17f8 @ 1000:17f8 ==== 
 * signature: undefined __stdcall16near FUN_1000_17f8(void)
 * body: 1000:17f8-1000:181d
 */

/* WARNING: Removing unreachable block (ram,0x10001811) */

void FUN_1000_17f8(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf,unaff_BP + 1);
  FUN_1000_2434();
  return;
}



/* ==== FUN_1000_181e @ 1000:181e ==== 
 * signature: undefined __cdecl16far FUN_1000_181e(char * param_1)
 * body: 1000:181e-1000:1893
 */

void __cdecl16far FUN_1000_181e(char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  char local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)(*param_1 + 0x869) & 1) == 0) {
    iVar3 = (int)*param_1;
  }
  else {
    iVar3 = *param_1 + 0x20;
  }
  if (iVar3 != 0x65) {
    do {
      pcVar1 = (char *)param_1 + 1;
      param_1 = (char *)ZEXT24(pcVar1);
    } while ((*(byte *)(*pcVar1 + 0x869) & 4) != 0);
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



/* ==== FUN_1000_1894 @ 1000:1894 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_1894(char * param_1)
 * body: 1000:1894-1000:18a2;1000:18a4-1000:18c0;1000:18c2-1000:18e4;1000:18e6-1000:1917
 */

char * __cdecl16far FUN_1000_1894(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 uVar5;
  char *local_8;
  
  pcVar4 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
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
      pcVar4 = (char *)CONCAT11((char)((uint)pcVar4 >> 8),cVar1);
    } while (cVar1 != '\0');
  }
  return pcVar4;
}



/* ==== FUN_1000_1918 @ 1000:1918 ==== 
 * signature: bool __cdecl16far FUN_1000_1918(double * param_1)
 * body: 1000:1918-1000:1944;1000:1946-1000:194e
 */

bool __cdecl16far FUN_1000_1918(double *param_1)

{
  return DAT_1018_0d10 <= *param_1;
}



/* ==== FUN_1000_1950 @ 1000:1950 ==== 
 * signature: undefined __cdecl16far FUN_1000_1950(int param_1, float * param_2, byte * param_3, undefined2 param_4)
 * body: 1000:1950-1000:197e;1000:1980-1000:19a7
 */

void __cdecl16far FUN_1000_1950(int param_1,float *param_2,byte *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  double *pdVar2;
  undefined2 in_DX;
  float *pfVar3;
  undefined2 uVar4;
  
  if (param_1 == 0) {
    pdVar2 = (double *)FUN_1000_2808((byte *)CONCAT22(param_4,param_3));
    *param_2 = (float)*pdVar2;
  }
  else {
    puVar1 = FUN_1000_2808((byte *)CONCAT22(param_4,param_3));
    uVar4 = (undefined2)((ulong)param_2 >> 0x10);
    pfVar3 = (float *)param_2;
    *(undefined2 *)param_2 = *puVar1;
    *(undefined2 *)((int)pfVar3 + 2) = puVar1[1];
    *(undefined2 *)(pfVar3 + 1) = puVar1[2];
    *(undefined2 *)((int)pfVar3 + 6) = puVar1[3];
  }
  return;
}



/* ==== FUN_1000_19a8 @ 1000:19a8 ==== 
 * signature: undefined1 * __cdecl16far FUN_1000_19a8(undefined2 * param_1, undefined1 * param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1000:19a8-1000:19d8;1000:19da-1000:19f4;1000:19f6-1000:1a32;1000:1a34-1000:1b3f
 */

undefined1 * __cdecl16far
FUN_1000_19a8(undefined2 *param_1,undefined1 *param_2,undefined2 param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined2 in_DX;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_1018_0a50 == '\0') {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    puVar3 = (undefined2 *)param_1;
    piVar1 = (int *)FUN_1000_2a98(*param_1,puVar3[1],puVar3[2],puVar3[3]);
    local_8 = (int *)CONCAT22(in_DX,piVar1);
    FUN_1000_2866((char *)CONCAT22(param_3,param_2 + (uint)(0 < param_4) + (uint)(*local_8 == 0x2d))
                  ,param_4 + 1,(int *)CONCAT22(in_DX,piVar1));
  }
  else {
    local_8 = (int *)CONCAT22(DAT_1018_1086,DAT_1018_1084);
    FUN_1000_1e5a((uint)(0 < param_4),param_2 + (*DAT_1018_1084 == 0x2d),param_3);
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
           FUN_1000_2992((char *)CONCAT22(local_c._2_2_,
                                          (undefined1 *)local_c +
                                          param_4 + (uint)(DAT_1018_0a50 == '\0')),
                         (char *)0x10180a55);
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



/* ==== FUN_1000_1b40 @ 1000:1b40 ==== 
 * signature: undefined __cdecl16far FUN_1000_1b40(undefined2 * param_1, undefined2 param_2, undefined1 * param_3, undefined2 param_4, int param_5, int param_6)
 * body: 1000:1b40-1000:1b73
 */

void __cdecl16far
FUN_1000_1b40(undefined2 *param_1,undefined2 param_2,undefined1 *param_3,undefined2 param_4,
             int param_5,int param_6)

{
  DAT_1018_0a50 = 1;
  FUN_1000_19a8((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_5,param_6);
  DAT_1018_0a50 = 0;
  return;
}



/* ==== FUN_1000_1b74 @ 1000:1b74 ==== 
 * signature: char * __cdecl16far FUN_1000_1b74(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4)
 * body: 1000:1b74-1000:1ba4;1000:1ba6-1000:1c9a;1000:1c9c-1000:1cd9
 */

char * __cdecl16far FUN_1000_1b74(undefined2 *param_1,char *param_2,undefined2 param_3,uint param_4)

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
  
  uVar3 = DAT_1018_0a52;
  if (DAT_1018_0a50 == '\0') {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    puVar4 = (undefined2 *)param_1;
    piVar5 = (int *)FUN_1000_2a98(*param_1,puVar4[1],puVar4[2],puVar4[3]);
    local_8 = (int *)CONCAT22(in_DX,piVar5);
    FUN_1000_2866((char *)CONCAT22(param_3,param_2 + (*local_8 == 0x2d)),piVar5[1] + param_4,
                  (int *)CONCAT22(in_DX,piVar5));
  }
  else {
    local_8 = (int *)CONCAT22(DAT_1018_1086,DAT_1018_1084);
    iVar1 = *DAT_1018_1084;
    if (param_4 == DAT_1018_0a52) {
      param_2[DAT_1018_0a52 + (iVar1 == 0x2d)] = '0';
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
    FUN_1000_1e5a(1,pcVar2,param_3);
    pcVar2 = pcVar2 + 1;
    *local_c = '0';
  }
  else {
    pcVar2 = pcVar2 + piVar5[1];
  }
  local_c = (char *)CONCAT22(param_3,pcVar2);
  if (0 < (int)param_4) {
    FUN_1000_1e5a(1,pcVar2,param_3);
    *local_c = '.';
    if (piVar5[1] < 0) {
      if (DAT_1018_0a50 == '\0') {
        uVar3 = -piVar5[1];
        if (-param_4 != piVar5[1] && (int)param_4 <= (int)uVar3) {
          uVar3 = param_4;
        }
      }
      else {
        uVar3 = -piVar5[1];
      }
      FUN_1000_1e5a(uVar3,pcVar2 + 1,param_3);
      FUN_1000_08ac((undefined2 *)CONCAT22(param_3,pcVar2 + 1),0x30,uVar3);
    }
  }
  return param_2;
}



/* ==== FUN_1000_1cda @ 1000:1cda ==== 
 * signature: undefined __cdecl16far FUN_1000_1cda(undefined2 * param_1, undefined2 param_2, char * param_3, undefined2 param_4, uint param_5)
 * body: 1000:1cda-1000:1d0a
 */

void __cdecl16far
FUN_1000_1cda(undefined2 *param_1,undefined2 param_2,char *param_3,undefined2 param_4,uint param_5)

{
  DAT_1018_0a50 = 1;
  FUN_1000_1b74((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_5);
  DAT_1018_0a50 = 0;
  return;
}



/* ==== FUN_1000_1d0c @ 1000:1d0c ==== 
 * signature: undefined __cdecl16far FUN_1000_1d0c(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4, int param_5)
 * body: 1000:1d0c-1000:1d50;1000:1d52-1000:1d84;1000:1d86-1000:1dea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far
FUN_1000_1d0c(undefined2 *param_1,char *param_2,undefined2 param_3,uint param_4,int param_5)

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
  piVar3 = (int *)FUN_1000_2a98(*param_1,puVar5[1],puVar5[2],puVar5[3]);
  _DAT_1018_1084 = (int *)CONCAT22(in_DX,piVar3);
  DAT_1018_0a52 = piVar3[1] + -1;
  local_8 = (char *)CONCAT22(param_3,param_2 + (*_DAT_1018_1084 == 0x2d));
  FUN_1000_2866((char *)CONCAT22(param_3,param_2 + (*_DAT_1018_1084 == 0x2d)),param_4,
                (int *)CONCAT22(in_DX,piVar3));
  iVar4 = ((int *)_DAT_1018_1084)[1] + -1;
  DAT_1018_0a54 = DAT_1018_0a52 < iVar4;
  DAT_1018_0a52 = iVar4;
  if ((iVar4 < -4) || ((int)param_4 <= iVar4)) {
    FUN_1000_1b40(puVar5,uVar6,param_2,param_3,param_4,param_5);
  }
  else {
    if ((bool)DAT_1018_0a54) {
      do {
        pcVar2 = local_8;
        uVar7 = (undefined2)((ulong)local_8 >> 0x10);
        pcVar1 = (char *)local_8;
        local_8 = (char *)CONCAT22(uVar7,(char *)local_8 + 1);
      } while (*pcVar2 != '\0');
      pcVar1[-1] = '\0';
    }
    FUN_1000_1cda(puVar5,uVar6,param_2,param_3,param_4);
  }
  return;
}



/* ==== FUN_1000_1dec @ 1000:1dec ==== 
 * signature: undefined __cdecl16far FUN_1000_1dec(undefined2 * param_1, undefined2 param_2, char * param_3, undefined2 param_4, int param_5, uint param_6, int param_7)
 * body: 1000:1dec-1000:1e1c;1000:1e1e-1000:1e58
 */

void __cdecl16far
FUN_1000_1dec(undefined2 *param_1,undefined2 param_2,char *param_3,undefined2 param_4,int param_5,
             uint param_6,int param_7)

{
  if ((param_5 == 0x65) || (param_5 == 0x45)) {
    FUN_1000_19a8((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  else if (param_5 == 0x66) {
    FUN_1000_1b74((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_6);
  }
  else {
    FUN_1000_1d0c((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  return;
}



/* ==== FUN_1000_1e5a @ 1000:1e5a ==== 
 * signature: undefined __stdcall16near FUN_1000_1e5a(int param_1, char * param_2, undefined2 param_3)
 * body: 1000:1e5a-1000:1e8c
 */

void FUN_1000_1e5a(int param_1,char *param_2,undefined2 param_3)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_1000_2978((char *)CONCAT22(param_3,param_2));
    FUN_1000_29ce((undefined2 *)CONCAT22(param_3,param_2 + param_1),
                  (undefined2 *)CONCAT22(param_3,param_2),uVar1 + 1);
  }
  return;
}



/* ==== FUN_1000_1e8e @ 1000:1e8e ==== 
 * signature: undefined2 __cdecl16far FUN_1000_1e8e(void)
 * body: 1000:1e8e-1000:1eb1
 */

undefined2 __cdecl16far FUN_1000_1e8e(void)

{
  undefined2 unaff_ES;
  
  FUN_1000_2492();
  FUN_1000_1f64();
  return unaff_ES;
}



/* ==== FUN_1000_1eb2 @ 1000:1eb2 ==== 
 * signature: int * __stdcall16far FUN_1000_1eb2(int param_1)
 * body: 1000:1eb2-1000:1ee8
 */

int * __stdcall16far FUN_1000_1eb2(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)&DAT_1018_0d20;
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



/* ==== FUN_1000_1ee9 @ 1000:1ee9 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1ee9(void)
 * body: 1000:1ee9-1000:1eff
 */

char * __stdcall16far FUN_1000_1ee9(void)

{
  return (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
}



/* ==== FUN_1000_1f20 @ 1000:1f20 ==== 
 * signature: undefined __cdecl16far FUN_1000_1f20(void)
 * body: 1000:1f20-1000:1f59
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void __cdecl16far FUN_1000_1f20(void)

{
  int in_AX;
  undefined1 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 in_stack_00000000;
  undefined2 in_stack_00000002;
  
  puVar1 = (undefined1 *)(in_AX + 1U & 0xfffe);
  if ((puVar1 < &stack0x0004) && (uVar2 = -((int)puVar1 - (int)&stack0x0004), *(uint *)0xa <= uVar2)
     ) {
    if (uVar2 < *(uint *)0xc) {
      *(uint *)0xc = uVar2;
    }
    *(undefined2 *)(uVar2 - 2) = in_stack_00000002;
    *(undefined2 *)(uVar2 - 4) = in_stack_00000000;
    return;
  }
  uVar3 = FUN_1000_2492();
  if (*(int *)0xa5c != -1) {
                    /* WARNING: Could not recover jumptable at 0x10001f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(ulong)*(uint *)0xa5c)();
    return;
  }
  FUN_1000_1f64();
  return;
}



/* ==== FUN_1000_1f64 @ 1000:1f64 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_1f64(void)
 * body: 1000:1f64-1000:1fa5
 */

undefined2 FUN_1000_1f64(void)

{
  int *piVar1;
  int in_AX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined2 unaff_CS;
  int in_stack_00000000;
  undefined2 uVar5;
  
  FUN_1000_0a56();
  FUN_1000_1ee9();
  piVar2 = FUN_1000_1eb2(in_AX);
  if (piVar2 != (int *)0x0) {
    iVar3 = 9;
    if ((char)*piVar2 == 'M') {
      iVar3 = 0xf;
    }
    piVar2 = (int *)((int)piVar2 + iVar3);
    iVar3 = 0x22;
    piVar4 = piVar2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      piVar1 = piVar4;
      piVar4 = (int *)((int)piVar4 + 1);
    } while ((char)*piVar1 != '\r');
    *(char *)((int)piVar4 + -1) = '\0';
  }
  uVar5 = 0;
  FATALAPPEXIT(unaff_CS,piVar2,(char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf);
  FATALEXIT((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17,0xff,uVar5);
  if ((in_stack_00000000 < 0) || (DAT_1018_099a <= in_stack_00000000)) {
    DAT_1018_098c = 9;
    uVar5 = 0xffff;
  }
  else if (CONCAT11(DAT_1018_0993,DAT_1018_0992) < 0x31e) {
    uVar5 = 0;
  }
  else {
    iVar3 = DAT_1018_0998;
    if (((*(byte *)(in_stack_00000000 + 0x99c) & 1) != 0) && (iVar3 = FUN_1000_2bca(), iVar3 == 0))
    {
      return 0;
    }
    DAT_1018_0998 = iVar3;
    DAT_1018_098c = 9;
    uVar5 = 0xffff;
  }
  return uVar5;
}



/* ==== FUN_1000_1fa6 @ 1000:1fa6 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_1fa6(int param_1)
 * body: 1000:1fa6-1000:1fc4;1000:1fc6-1000:2003
 */

undefined2 __cdecl16far FUN_1000_1fa6(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_1018_099a <= param_1)) {
    DAT_1018_098c = 9;
    uVar1 = 0xffff;
  }
  else if (CONCAT11(DAT_1018_0993,DAT_1018_0992) < 0x31e) {
    uVar1 = 0;
  }
  else {
    iVar2 = DAT_1018_0998;
    if (((*(byte *)(param_1 + 0x99c) & 1) != 0) && (iVar2 = FUN_1000_2bca(), iVar2 == 0)) {
      return 0;
    }
    DAT_1018_0998 = iVar2;
    DAT_1018_098c = 9;
    uVar1 = 0xffff;
  }
  return uVar1;
}



/* ==== FUN_1000_2004 @ 1000:2004 ==== 
 * signature: undefined __stdcall16near FUN_1000_2004(undefined2 param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * body: 1000:2004-1000:20cb
 */

/* WARNING: Removing unreachable block (ram,0x10002077) */
/* WARNING: Removing unreachable block (ram,0x10002043) */
/* WARNING: Removing unreachable block (ram,0x100020b9) */
/* WARNING: Removing unreachable block (ram,0x1000209a) */

void FUN_1000_2004(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (DAT_1018_099a <= param_2) goto LAB_1000_20c9;
  if ((DAT_1018_0ab0 != 0) && ((param_4 & 0x8000) != 0)) {
    if (param_5 == 0) goto LAB_1000_20c9;
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar2) goto LAB_1000_20c9;
    if ((param_5 & 2) == 0) {
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0)
      goto LAB_1000_20c9;
    }
    else {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)(uVar3);
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0) {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        goto LAB_1000_20c9;
      }
    }
  }
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *(byte *)(param_2 + 0x99c) = *(byte *)(param_2 + 0x99c) & 0xfd;
  }
LAB_1000_20c9:
  FUN_1000_2453();
  return;
}



/* ==== FUN_1000_20cc @ 1000:20cc ==== 
 * signature: uint __stdcall16near FUN_1000_20cc(undefined2 param_1, uint param_2, char * param_3, int param_4)
 * body: 1000:20cc-1000:2197
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10002100) */
/* WARNING: Removing unreachable block (ram,0x100021b3) */

uint FUN_1000_20cc(undefined2 param_1,uint param_2,char *param_3,int param_4)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 unaff_SS;
  bool bVar10;
  uint in_stack_0000ffe0;
  undefined2 uVar5;
  
  if (DAT_1018_099a <= param_2) {
LAB_1000_20e6:
    uVar4 = FUN_1000_2453();
    return uVar4;
  }
  if ((*(byte *)(param_2 + 0x99c) & 0x20) != 0) {
    bVar10 = false;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if (bVar10) goto LAB_1000_20e6;
  }
  if ((*(byte *)(param_2 + 0x99c) & 0x80) == 0) {
LAB_1000_218f:
    uVar4 = FUN_1000_220e();
    return uVar4;
  }
  pcVar7 = (char *)param_3;
  bVar10 = true;
  iVar6 = param_4;
  pcVar9 = pcVar7;
  if (param_4 != 0) {
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
      bVar10 = *pcVar1 == '\n';
    } while (!bVar10);
    if (!bVar10) goto LAB_1000_218f;
    pcVar8 = pcVar7;
    uVar4 = FUN_1000_2b2c();
    if (uVar4 < 0xa9) {
      uVar5 = FUN_1000_1f20();
      if (pcVar9 != pcVar8) {
        bVar10 = false;
        pcVar2 = (code *)swi(0x21);
        uVar4 = (*pcVar2)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf,iVar6,param_2,
                          uVar5);
        if ((bVar10) || (uVar4 < in_stack_0000ffe0)) {
          uVar4 = FUN_1000_2453();
          return uVar4;
        }
      }
      return param_2;
    }
    pcVar8 = &stack0xffec;
    pcVar9 = &stack0xffee;
    do {
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
      cVar3 = *pcVar1;
      if (cVar3 == '\n') {
        cVar3 = '\r';
        if (pcVar9 == pcVar8) {
          uVar5 = FUN_1000_2198();
          cVar3 = (char)uVar5;
        }
        pcVar1 = pcVar9;
        pcVar9 = pcVar9 + 1;
        *pcVar1 = cVar3;
        cVar3 = '\n';
      }
      if (pcVar9 == pcVar8) {
        uVar5 = FUN_1000_2198();
        cVar3 = (char)uVar5;
      }
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
      *pcVar1 = cVar3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
    FUN_1000_2198();
  }
  uVar4 = FUN_1000_21fd();
  return uVar4;
}



/* ==== FUN_1000_2198 @ 1000:2198 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_2198(void)
 * body: 1000:2198-1000:21fc
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x100021b3) */

undefined2 __cdecl16near FUN_1000_2198(void)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  int in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  bool bVar4;
  uint in_stack_0000fff4;
  
  if (unaff_DI != in_DX) {
    bVar4 = false;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf);
    if ((bVar4) ||
       (*(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + uVar2, uVar2 < in_stack_0000fff4)) {
      uVar3 = FUN_1000_2453();
      return uVar3;
    }
  }
  return in_BX;
}



/* ==== FUN_1000_21fd @ 1000:21fd ==== 
 * signature: undefined __stdcall16near FUN_1000_21fd(void)
 * body: 1000:21fd-1000:220d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000_21fd(void)

{
  FUN_1000_2453();
  return;
}



/* ==== FUN_1000_220e @ 1000:220e ==== 
 * signature: undefined __stdcall16near FUN_1000_220e(void)
 * body: 1000:220e-1000:2256
 */

/* WARNING: Removing unreachable block (ram,0x10002229) */

void FUN_1000_220e(void)

{
  code *pcVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 0xc) == 0) {
    FUN_1000_2453();
    return;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_2453();
  return;
}



/* ==== FUN_1000_2258 @ 1000:2258 ==== 
 * signature: undefined __cdecl16near FUN_1000_2258(void)
 * body: 1000:2258-1000:22d8
 */

void __cdecl16near FUN_1000_2258(void)

{
  int in_CX;
  uint uVar1;
  uint uVar2;
  int unaff_DI;
  undefined4 uVar3;
  long lVar4;
  uint uVar5;
  undefined2 uVar6;
  
  uVar2 = (uint)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x10 + in_CX) & 0xf000;
  uVar1 = (uint)(uVar2 == 0);
  uVar6 = 0x48;
  uVar5 = 0;
  uVar2 = GLOBALALLOC(0x1000,uVar2,uVar1);
  if (uVar2 != 0) {
    if ((uVar5 & 1) != 0) {
      uVar1 = uVar2;
      uVar3 = GLOBALLOCK((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17,uVar2,uVar2,
                         uVar6);
      uVar2 = (uint)((ulong)uVar3 >> 0x10);
      if (((int)uVar3 != 0) || (uVar2 == 0)) goto LAB_1000_22cf;
    }
    lVar4 = GLOBALSIZE((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17,uVar2);
    if (lVar4 == 0) {
LAB_1000_22cf:
      FUN_1000_1f64();
      return;
    }
    *(uint *)0x6 = uVar1;
    *(undefined2 *)0x2 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1000_2b40();
    FUN_1000_2b74();
  }
  return;
}



/* ==== FUN_1000_22da @ 1000:22da ==== 
 * signature: undefined __cdecl16near FUN_1000_22da(void)
 * body: 1000:22da-1000:22e6
 */

void __cdecl16near FUN_1000_22da(void)

{
  FUN_1000_2aee();
  return;
}



/* ==== FUN_1000_22e8 @ 1000:22e8 ==== 
 * signature: undefined __cdecl16near FUN_1000_22e8(void)
 * body: 1000:22e8-1000:2378
 */

void __cdecl16near FUN_1000_22e8(void)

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
    FUN_1000_23df();
    if ((*unaff_SI & 1) != 0) {
      in_CX = (in_CX - *unaff_SI) + -1;
    }
    uVar4 = *(uint *)(in_BX + 4);
    if (uVar4 != 0) {
      if (!CARRY2(in_CX + 2U,uVar4)) {
        uVar2 = FUN_1000_2492();
        uVar4 = *(uint *)&DAT_1018_0a6e;
        if (uVar4 == 0x1000) goto LAB_1000_233a;
        uVar5 = 0x8000;
        while (uVar4 <= uVar5) {
          uVar5 = uVar5 >> 1;
          if (uVar5 == 0) goto LAB_1000_2353;
        }
        if (uVar5 < 8) goto LAB_1000_2353;
        uVar4 = uVar5 << 1;
        goto LAB_1000_233a;
      }
      uVar5 = 0xfff0;
      if (in_CX + 2U + uVar4 == 0) {
        while( true ) {
          bVar8 = false;
          iVar3 = FUN_1000_2379();
          if (!bVar8) break;
          if (uVar5 == 0xfff0) {
            return;
          }
LAB_1000_2353:
          uVar4 = 0x10;
LAB_1000_233a:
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



/* ==== FUN_1000_2379 @ 1000:2379 ==== 
 * signature: undefined __cdecl16near FUN_1000_2379(void)
 * body: 1000:2379-1000:23de
 */

void __cdecl16near FUN_1000_2379(void)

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
      if ((iVar1 != iVar3) ||
         (lVar2 = GLOBALSIZE((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17,iVar3,iVar4
                            ), lVar2 == 0)) goto LAB_1000_23d4;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1000_23d4:
  FUN_1000_1f64();
  return;
}



/* ==== FUN_1000_23df @ 1000:23df ==== 
 * signature: undefined __cdecl16near FUN_1000_23df(void)
 * body: 1000:23df-1000:23fe
 */

void __cdecl16near FUN_1000_23df(void)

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



/* ==== FUN_1000_2400 @ 1000:2400 ==== 
 * signature: undefined __stdcall16near FUN_1000_2400(void)
 * body: 1000:2400-1000:2405
 */

void FUN_1000_2400(void)

{
  FUN_1000_1f64();
  return;
}



/* ==== FUN_1000_2406 @ 1000:2406 ==== 
 * signature: undefined __cdecl16near FUN_1000_2406(void)
 * body: 1000:2406-1000:2432
 */

void __cdecl16near FUN_1000_2406(void)

{
  undefined2 uVar1;
  uint in_AX;
  uint *puVar2;
  int in_DX;
  
  uVar1 = DAT_1018_0a6e;
  LOCK();
  DAT_1018_0a6e = 0x1000;
  UNLOCK();
  puVar2 = FUN_1000_1613(in_AX);
  DAT_1018_0a6e = uVar1;
  if (in_DX != 0 || puVar2 != (uint *)0x0) {
    return;
  }
  FUN_1000_1f64();
  return;
}



/* ==== FUN_1000_2434 @ 1000:2434 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_2434(void)
 * body: 1000:2434-1000:2440
 */

undefined2 __cdecl16far FUN_1000_2434(void)

{
  bool in_CF;
  
  if (!in_CF) {
    return 0;
  }
  FUN_1000_246b();
  return 0xffff;
}



/* ==== FUN_1000_2441 @ 1000:2441 ==== 
 * signature: undefined1 __cdecl16far FUN_1000_2441(void)
 * body: 1000:2441-1000:2452
 */

undefined1 __cdecl16far FUN_1000_2441(void)

{
  undefined1 in_AL;
  bool in_CF;
  
  if (in_CF) {
    FUN_1000_246b();
    return in_AL;
  }
  return 0;
}



/* ==== FUN_1000_2453 @ 1000:2453 ==== 
 * signature: undefined __cdecl16far FUN_1000_2453(void)
 * body: 1000:2453-1000:2464
 */

void __cdecl16far FUN_1000_2453(void)

{
  bool in_CF;
  
  if (in_CF) {
    FUN_1000_246b();
  }
  return;
}



/* ==== FUN_1000_246b @ 1000:246b ==== 
 * signature: undefined __cdecl16near FUN_1000_246b(void)
 * body: 1000:246b-1000:2490
 */

void __cdecl16near FUN_1000_246b(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1018_0998._0_1_ = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_2488;
  if ((byte)DAT_1018_0998 < 0x22) {
    if ((byte)DAT_1018_0998 < 0x20) {
      if (0x13 < (byte)DAT_1018_0998) goto LAB_1000_2482;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_2482:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0xa72);
LAB_1000_2488:
  DAT_1018_098c = (int)cVar1;
  return;
}



/* ==== FUN_1000_2492 @ 1000:2492 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_2492(void)
 * body: 1000:2492-1000:24a1
 */

undefined2 __cdecl16far FUN_1000_2492(void)

{
  undefined2 unaff_SS;
  
  if (___EXPORTEDSTUB != (code)0xb8) {
    return unaff_SS;
  }
  return uRam10002b19;
}



/* ==== FUN_1000_24a2 @ 1000:24a2 ==== 
 * signature: undefined __cdecl16near FUN_1000_24a2(void)
 * body: 1000:24a2-1000:24a2
 */

void __cdecl16near FUN_1000_24a2(void)

{
  return;
}



/* ==== FUN_1000_24a4 @ 1000:24a4 ==== 
 * signature: uint __cdecl16far FUN_1000_24a4(undefined2 param_1, undefined2 param_2, uint param_3, byte param_4, uint param_5)
 * body: 1000:24a4-1000:24bb
 */

/* WARNING: Removing unreachable block (ram,0x10002753) */
/* WARNING: Removing unreachable block (ram,0x10002654) */
/* WARNING: Removing unreachable block (ram,0x10002625) */
/* WARNING: Removing unreachable block (ram,0x100025e5) */
/* WARNING: Removing unreachable block (ram,0x100026d4) */
/* WARNING: Removing unreachable block (ram,0x1000268c) */
/* WARNING: Removing unreachable block (ram,0x100025b6) */
/* WARNING: Removing unreachable block (ram,0x100024ff) */
/* WARNING: Removing unreachable block (ram,0x10002551) */
/* WARNING: Removing unreachable block (ram,0x1000259d) */
/* WARNING: Removing unreachable block (ram,0x100026b4) */
/* WARNING: Removing unreachable block (ram,0x10002701) */
/* WARNING: Removing unreachable block (ram,0x10002601) */
/* WARNING: Removing unreachable block (ram,0x1000263b) */
/* WARNING: Removing unreachable block (ram,0x10002723) */
/* WARNING: Removing unreachable block (ram,0x10002533) */
/* WARNING: Removing unreachable block (ram,0x10002586) */

uint __cdecl16far
FUN_1000_24a4(undefined2 param_1,undefined2 param_2,uint param_3,byte param_4,uint param_5)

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
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x4000) != 0 || ((DAT_1018_0aaf & 0x80) == 0)))) {
    uVar3 = 0x80;
  }
  pcVar9 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  bVar7 = false;
  pcVar1 = (code *)swi(0x21);
  uVar6 = param_3;
  uVar4 = (*pcVar1)(uVar3,uVar12,(char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf,
                    unaff_BP + 1);
  cVar11 = (char)uVar12;
  if (bVar7) {
    if ((uVar4 != 2) || ((uVar6 & 0x100) == 0)) goto LAB_1000_2519;
    uVar3 = uVar3 & 0xff;
    uVar8 = 0x266a;
    FUN_1000_277b();
    _param_4 = param_5;
    if ((cVar11 != '\0') || (uVar6 = param_5, (param_3 & 2) == 0)) {
      uVar6 = 0;
    }
LAB_1000_267d:
    cVar11 = (char)in_stack_0000fff4;
    bVar7 = false;
    pcVar1 = (code *)swi(0x21);
    in_stack_0000fff4 = uVar3;
    uVar4 = (*pcVar1)();
    if (bVar7) {
LAB_1000_2698:
      uVar3 = FUN_1000_2453();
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
      if (bVar7) goto LAB_1000_2698;
      if (((uVar3 & 0x100) == 0) && ((_param_4 & 1) != 0)) {
        uVar6 = (uint)(byte)((byte)uVar6 | 1);
        bVar7 = false;
        pcVar1 = (code *)swi(0x21);
        in_stack_0000fff4 = in_stack_0000fff2;
        (*pcVar1)();
        if (bVar7) goto LAB_1000_2698;
      }
    }
  }
  else {
    if ((uVar6 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_2519;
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
          goto LAB_1000_267d;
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
  if (uVar4 < *(uint *)&DAT_1018_099a) {
    *(byte *)(uVar4 + 0x99c) = bVar5 | bVar10 | 1;
    return uVar4;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_2519:
  uVar3 = FUN_1000_2453();
  return uVar3;
}



/* ==== FUN_1000_24bc @ 1000:24bc ==== 
 * signature: uint __cdecl16far FUN_1000_24bc(undefined2 param_1, undefined2 param_2, uint param_3, uint param_4)
 * body: 1000:24bc-1000:277a
 */

/* WARNING: Removing unreachable block (ram,0x10002753) */
/* WARNING: Removing unreachable block (ram,0x10002654) */
/* WARNING: Removing unreachable block (ram,0x10002625) */
/* WARNING: Removing unreachable block (ram,0x100025e5) */
/* WARNING: Removing unreachable block (ram,0x100026d4) */
/* WARNING: Removing unreachable block (ram,0x1000268c) */
/* WARNING: Removing unreachable block (ram,0x100025b6) */
/* WARNING: Removing unreachable block (ram,0x100024ff) */
/* WARNING: Removing unreachable block (ram,0x10002551) */
/* WARNING: Removing unreachable block (ram,0x1000259d) */
/* WARNING: Removing unreachable block (ram,0x100026b4) */
/* WARNING: Removing unreachable block (ram,0x10002701) */
/* WARNING: Removing unreachable block (ram,0x10002601) */
/* WARNING: Removing unreachable block (ram,0x1000263b) */
/* WARNING: Removing unreachable block (ram,0x10002723) */
/* WARNING: Removing unreachable block (ram,0x10002533) */
/* WARNING: Removing unreachable block (ram,0x10002586) */

uint __cdecl16far FUN_1000_24bc(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4)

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
  uint in_stack_0000fffa;
  uint uVar12;
  
  uVar12 = in_stack_0000fffa & 0xff00;
  uVar3 = 0;
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x4000) != 0 || ((DAT_1018_0aaf & 0x80) == 0)))) {
    uVar3 = 0x80;
  }
  pcVar9 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  bVar7 = false;
  pcVar1 = (code *)swi(0x21);
  uVar6 = param_3;
  uVar4 = (*pcVar1)(uVar3,uVar12,(char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf,
                    unaff_BP + 1);
  cVar11 = (char)uVar12;
  if (bVar7) {
    if ((uVar4 != 2) || ((uVar6 & 0x100) == 0)) goto LAB_1000_2519;
    uVar3 = uVar3 & 0xff;
    uVar8 = 0x266a;
    FUN_1000_277b();
    if ((cVar11 != '\0') || (uVar6 = param_4, (param_3 & 2) == 0)) {
      uVar6 = 0;
    }
LAB_1000_267d:
    cVar11 = (char)in_stack_0000fff4;
    bVar7 = false;
    pcVar1 = (code *)swi(0x21);
    in_stack_0000fff4 = uVar3;
    uVar4 = (*pcVar1)();
    if (bVar7) {
LAB_1000_2698:
      uVar3 = FUN_1000_2453();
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
      if (bVar7) goto LAB_1000_2698;
      if (((uVar3 & 0x100) == 0) && ((param_4 & 1) != 0)) {
        uVar6 = (uint)(byte)((byte)uVar6 | 1);
        bVar7 = false;
        pcVar1 = (code *)swi(0x21);
        in_stack_0000fff4 = in_stack_0000fff2;
        (*pcVar1)();
        if (bVar7) goto LAB_1000_2698;
      }
    }
  }
  else {
    if ((uVar6 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_2519;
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
          goto LAB_1000_267d;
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
  if (uVar4 < *(uint *)&DAT_1018_099a) {
    *(byte *)(uVar4 + 0x99c) = bVar5 | bVar10 | 1;
    return uVar4;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_2519:
  uVar3 = FUN_1000_2453();
  return uVar3;
}



/* ==== FUN_1000_277b @ 1000:277b ==== 
 * signature: undefined __cdecl16near FUN_1000_277b(void)
 * body: 1000:277b-1000:278b
 */

void __cdecl16near FUN_1000_277b(void)

{
  return;
}



/* ==== FUN_1000_278c @ 1000:278c ==== 
 * signature: uint * __cdecl16near FUN_1000_278c(void)
 * body: 1000:278c-1000:27b2;1000:27b4-1000:2807
 */

uint * __cdecl16near FUN_1000_278c(void)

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
          if (CARRY2((uint)puVar1,uVar2)) goto LAB_1000_27e5;
          puVar6 = (uint *)((int)puVar1 + uVar2) + 1;
          uVar3 = *(uint *)((int)puVar1 + uVar2);
          if ((uVar3 & 1) == 0) break;
          uVar3 = uVar3 + uVar2 + 2;
          *puVar7 = uVar3;
        }
      }
      if (puVar6 + -1 < puVar5) break;
      if (((uint)puVar5 & 1) != 0) goto LAB_1000_27e5;
      puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
      if ((uint *)*(undefined2 *)(in_BX + 10) == puVar7) goto LAB_1000_27e5;
      puVar5 = (uint *)((int)*(undefined2 *)(in_BX + 10) + -1);
    }
    puVar7 = (uint *)((int)puVar6 + uVar3);
  } while (!CARRY2((uint)puVar6,uVar3));
LAB_1000_27e5:
  puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
  *(undefined2 *)(in_BX + 10) = puVar7;
  return puVar7;
}



/* ==== FUN_1000_2808 @ 1000:2808 ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_2808(byte * param_1)
 * body: 1000:2808-1000:2810;1000:2812-1000:2864
 */

undefined2 * __cdecl16far FUN_1000_2808(byte *param_1)

{
  undefined1 *puVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  
  while (uVar2 = (undefined2)((ulong)param_1 >> 0x10), (*(byte *)((char)*param_1 + 0x869) & 8) != 0)
  {
    param_1 = (byte *)CONCAT22(uVar2,(byte *)param_1 + 1);
  }
  FUN_1000_0548((char *)param_1);
  puVar1 = FUN_1000_2d82((byte *)param_1,uVar2);
  DAT_1018_10a4 = *(undefined2 *)(puVar1 + 8);
  DAT_1018_10a6 = *(undefined2 *)(puVar1 + 10);
  DAT_1018_10a8 = *(undefined2 *)(puVar1 + 0xc);
  DAT_1018_10aa = *(undefined2 *)(puVar1 + 0xe);
  return (undefined2 *)&DAT_1018_10a4;
}



/* ==== FUN_1000_2866 @ 1000:2866 ==== 
 * signature: undefined __cdecl16far FUN_1000_2866(char * param_1, int param_2, undefined4 param_3)
 * body: 1000:2866-1000:2890;1000:2892-1000:28a6;1000:28a8-1000:28fe;1000:2900-1000:2912
 */

void __cdecl16far FUN_1000_2866(char *param_1,int param_2,undefined4 param_3)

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
    FUN_1000_2992(param_1,(char *)CONCAT22(uVar5,(char *)param_1 + 1));
  }
  return;
}



/* ==== FUN_1000_2921 @ 1000:2921 ==== 
 * signature: byte * __cdecl16far FUN_1000_2921(void)
 * body: 1000:2921-1000:2976
 */

byte * __cdecl16far FUN_1000_2921(void)

{
  ulong uVar1;
  byte bVar2;
  int in_AX;
  uint uVar4;
  uint in_CX;
  uint in_DX;
  uint uVar5;
  char in_BL;
  byte *pbVar6;
  byte *unaff_DI;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  char cVar3;
  
  pbVar7 = unaff_DI;
  pbVar6 = unaff_DI;
  if (((in_BL != '\0') && (in_CX == 10)) && ((int)in_DX < 0)) {
    pbVar7 = unaff_DI + 1;
    *unaff_DI = 0x2d;
    bVar9 = in_AX != 0;
    in_AX = -in_AX;
    in_DX = -(in_DX + bVar9);
    pbVar6 = pbVar7;
  }
  do {
    uVar5 = 0;
    uVar4 = in_DX;
    if (in_DX != 0) {
      uVar4 = in_DX / in_CX;
      uVar5 = in_DX % in_CX;
    }
    uVar1 = CONCAT22(uVar5,in_AX);
    in_AX = (int)(uVar1 / in_CX);
    cVar3 = (char)(uVar1 % (ulong)in_CX);
    bVar2 = cVar3 + 0x30;
    if (0x39 < bVar2) {
      bVar2 = cVar3 + 0x57;
    }
    pbVar8 = pbVar7 + 1;
    *pbVar7 = bVar2;
    in_DX = uVar4;
    pbVar7 = pbVar8;
  } while (uVar4 != 0 || in_AX != 0);
  *pbVar8 = 0;
  do {
    pbVar8 = pbVar8 + -1;
    LOCK();
    bVar2 = *pbVar8;
    *pbVar8 = *pbVar6;
    UNLOCK();
    *pbVar6 = bVar2;
    pbVar7 = pbVar6 + 2;
    pbVar6 = pbVar6 + 1;
  } while (pbVar7 < pbVar8);
  return unaff_DI;
}



/* ==== FUN_1000_2978 @ 1000:2978 ==== 
 * signature: uint __cdecl16far FUN_1000_2978(char * param_1)
 * body: 1000:2978-1000:2990
 */

uint __cdecl16far FUN_1000_2978(char *param_1)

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



/* ==== FUN_1000_2992 @ 1000:2992 ==== 
 * signature: undefined __cdecl16far FUN_1000_2992(char * param_1, char * param_2)
 * body: 1000:2992-1000:29cd
 */

void __cdecl16far FUN_1000_2992(char *param_1,char *param_2)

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



/* ==== FUN_1000_29ce @ 1000:29ce ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_29ce(undefined2 * param_1, undefined2 * param_2, uint param_3)
 * body: 1000:29ce-1000:2a97
 */

undefined2 * __cdecl16far FUN_1000_29ce(undefined2 *param_1,undefined2 *param_2,uint param_3)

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
    lVar15 = FUN_1000_2baa((uint)puVar10,iVar13,(uint)puVar8);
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



/* ==== FUN_1000_2a98 @ 1000:2a98 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_2a98(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:2a98-1000:2aec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far
FUN_1000_2a98(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint in_BX;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  
  _DAT_1018_0a92 = param_1;
  _DAT_1018_0a94 = param_2;
  DAT_1018_0a96 = param_3;
  DAT_1018_0a98 = param_4;
  uVar6 = FUN_1000_2c3c();
  puVar5 = (undefined1 *)&DAT_1018_0a9a;
  puVar4 = (undefined1 *)&DAT_1018_0a93;
  for (iVar3 = (int)DAT_1018_0a92; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *puVar5 = 0;
  DAT_1018_0a88 = in_BX & 0xff;
  DAT_1018_0a8a = (int)((ulong)uVar6 >> 0x10);
  DAT_1018_0a8c = (int)uVar6;
  DAT_1018_0a8e = 0xa9a;
  DAT_1018_0a90 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  return 0xa88;
}



/* ==== FUN_1000_2aee @ 1000:2aee ==== 
 * signature: undefined __cdecl16near FUN_1000_2aee(void)
 * body: 1000:2aee-1000:2b17
 */

void __cdecl16near FUN_1000_2aee(void)

{
  undefined4 *puVar1;
  undefined4 *in_BX;
  int iVar2;
  undefined2 unaff_ES;
  int iVar3;
  char *unaff_CS;
  int iVar4;
  
  iVar3 = (int)((ulong)*in_BX >> 0x10);
  iVar2 = (int)*in_BX;
  while (iVar3 != 0) {
    iVar4 = *(int *)(iVar2 + 6);
    puVar1 = (undefined4 *)(iVar2 + 0xe);
    iVar2 = iVar4;
    GLOBALUNLOCK(unaff_CS,iVar4,iVar4,(int)((ulong)*puVar1 >> 0x10),(int)*puVar1);
    unaff_CS = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17;
    iVar3 = iVar4;
    GLOBALFREE((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17);
  }
  return;
}



/* ==== ___EXPORTEDSTUB @ 1000:2b18 ==== 
 * signature: undefined2 __cdecl16far ___EXPORTEDSTUB(void)
 * body: 1000:2b18-1000:2b2a
 */

undefined2 __cdecl16far ___EXPORTEDSTUB(void)

{
  return 0;
}



/* ==== FUN_1000_2b2c @ 1000:2b2c ==== 
 * signature: int __cdecl16far FUN_1000_2b2c(void)
 * body: 1000:2b2c-1000:2b3f
 */

int __cdecl16far FUN_1000_2b2c(void)

{
  int iVar1;
  
  if (DAT_1018_084e < &stack0x0004) {
    iVar1 = -((int)DAT_1018_084e - (int)&stack0x0004);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_1000_2b40 @ 1000:2b40 ==== 
 * signature: undefined __cdecl16near FUN_1000_2b40(void)
 * body: 1000:2b40-1000:2b73
 */

void __cdecl16near FUN_1000_2b40(void)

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
  *in_BX = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  in_BX[4] = piVar1;
  in_BX[5] = piVar1;
  in_BX[7] = 0;
  in_BX[8] = 0;
  in_BX[9] = 0;
  in_BX[10] = 0;
  return;
}



/* ==== FUN_1000_2b74 @ 1000:2b74 ==== 
 * signature: undefined __cdecl16near FUN_1000_2b74(void)
 * body: 1000:2b74-1000:2ba9
 */

void __cdecl16near FUN_1000_2b74(void)

{
  int in_BX;
  int iVar1;
  int *unaff_DI;
  undefined2 unaff_ES;
  undefined2 uVar2;
  
  if (unaff_DI[1] == 0) {
    unaff_DI[1] = (int)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf);
    *unaff_DI = in_BX;
  }
  else {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(unaff_DI + 4) >> 0x10);
    iVar1 = (int)*(undefined4 *)(unaff_DI + 4);
    *(undefined2 *)(iVar1 + 0x10) = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
    *(int *)(iVar1 + 0xe) = in_BX;
    *(undefined2 *)(in_BX + 0x14) = uVar2;
    *(int *)(in_BX + 0x12) = iVar1;
  }
  unaff_DI[5] = (int)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf);
  unaff_DI[4] = in_BX;
  unaff_DI[3] = (int)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf);
  unaff_DI[2] = in_BX;
  return;
}



/* ==== FUN_1000_2baa @ 1000:2baa ==== 
 * signature: undefined4 __stdcall16far FUN_1000_2baa(uint param_1, undefined2 param_2, uint param_3)
 * body: 1000:2baa-1000:2bc9
 */

undefined4 __stdcall16far FUN_1000_2baa(uint param_1,undefined2 param_2,uint param_3)

{
  return CONCAT22(-(uint)(param_1 < param_3),param_1 - param_3);
}



/* ==== FUN_1000_2bca @ 1000:2bca ==== 
 * signature: undefined __stdcall16near FUN_1000_2bca(void)
 * body: 1000:2bca-1000:2bed
 */

/* WARNING: Removing unreachable block (ram,0x10002be2) */

void FUN_1000_2bca(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1000_2441();
  return;
}



/* ==== FUN_1000_2c3c @ 1000:2c3c ==== 
 * signature: undefined4 __cdecl16near FUN_1000_2c3c(void)
 * body: 1000:2c02-1000:2d80
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 __cdecl16near FUN_1000_2c3c(void)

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
  
  pdVar29 = (double *)&DAT_1018_0ab2;
  for (iVar18 = 4; Var14 = _DAT_1018_0ab2, iVar18 != 0; iVar18 = iVar18 + -1) {
    pdVar3 = pdVar29;
    pdVar29 = (double *)((int)pdVar29 + 2);
    puVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    *(undefined2 *)pdVar3 = *puVar1;
  }
  uVar19 = DAT_1018_0ab2._6_2_;
                    /* WARNING: Ignoring partial resolution of indirect */
  DAT_1018_0ab2._7_1_ = DAT_1018_0ab2._7_1_ & 0x7f;
  Var15 = _DAT_1018_0ab2;
  DAT_1018_0ab2 = ABS((double)Var14);
  if (((DAT_1018_0ab2._0_2_ == 0 && DAT_1018_0ab2._2_2_ == 0) && DAT_1018_0ab2._4_2_ == 0) &&
      DAT_1018_0ab2._6_2_ == 0) {
    DAT_1018_0abe = 0x3001;
    _DAT_1018_0ab2 = (longdouble)Var15;
    return 1;
  }
  if ((~uVar19 & 0x7ff0) == 0) {
    _DAT_1018_0ab2 = (longdouble)Var15;
    return 0x10000;
  }
  DAT_1018_0aeb = (undefined1)in_FPUControlWord;
  DAT_1018_0aed._0_1_ = DAT_1018_0aeb;
  lVar34 = (longdouble)DAT_1018_0ab2;
  DAT_1018_0ab2._7_1_ = (byte)((unkuint10)lVar34 >> 0x38);
  DAT_1018_0aba = (uint)((unkuint10)lVar34 >> 0x40);
  lVar12 = (ulong)DAT_1018_0aba * 0x4d10 + (ulong)((DAT_1018_0aba >> 8) * 0x4d);
  uVar19 = (uint)lVar12;
  iVar18 = ((int)((ulong)lVar12 >> 0x10) + (uint)CARRY2(uVar19,(uint)DAT_1018_0ab2._7_1_ * 0x9a) +
           -0x1343) - (uint)(uVar19 + (uint)DAT_1018_0ab2._7_1_ * 0x9a < 0x12f4);
  _DAT_1018_0ab2 = lVar34;
  _DAT_1018_0aeb = in_FPUControlWord;
  FUN_1000_2f62();
  DAT_1018_0ae9 =
       (uint)(_DAT_1000_2bee < lVar34) << 8 | (uint)(NAN(_DAT_1000_2bee) || NAN(lVar34)) << 10 |
       (uint)(_DAT_1000_2bee == lVar34) << 0xe;
  if (_DAT_1000_2bee < lVar34 || (_DAT_1000_2bee == lVar34) != 0) {
    iVar18 = iVar18 + 1;
    lVar34 = _DAT_1000_2bf8 * lVar34;
  }
  DAT_1018_0ab2._0_2_ = SUB102(lVar34,0);
  DAT_1018_0ab2._2_2_ = (uint)((unkuint10)lVar34 >> 0x10);
  DAT_1018_0ab2._4_2_ = (uint)((unkuint10)lVar34 >> 0x20);
  DAT_1018_0ab2._6_2_ = (uint)((unkuint10)lVar34 >> 0x30);
  DAT_1018_0aba = (uint)((unkuint10)lVar34 >> 0x40);
  bVar31 = false;
  bVar17 = 0;
  for (iVar20 = -(DAT_1018_0aba + 0xc002); iVar20 != 0; iVar20 = iVar20 + -1) {
    uVar19 = DAT_1018_0ab2._6_2_ & 1;
    DAT_1018_0ab2._6_2_ = DAT_1018_0ab2._6_2_ >> 1;
    bVar31 = (bVar17 & 1) != 0;
    bVar17 = (byte)(CONCAT11((DAT_1018_0ab2._0_2_ & 1) != 0,bVar17) >> 1);
    DAT_1018_0ab2._0_2_ = (uint)(CONCAT12((DAT_1018_0ab2._2_2_ & 1) != 0,DAT_1018_0ab2._0_2_) >> 1);
    DAT_1018_0ab2._2_2_ = (uint)(CONCAT12((DAT_1018_0ab2._4_2_ & 1) != 0,DAT_1018_0ab2._2_2_) >> 1);
    DAT_1018_0ab2._4_2_ = (uint)(CONCAT12(uVar19 != 0,DAT_1018_0ab2._4_2_) >> 1);
  }
  uVar27 = DAT_1018_0ab2._0_2_ + 0x39a + (uint)bVar31;
  uVar19 = (uint)(0xfc65 < DAT_1018_0ab2._0_2_ || CARRY2(DAT_1018_0ab2._0_2_ + 0x39a,(uint)bVar31));
  uVar25 = DAT_1018_0ab2._2_2_ + uVar19;
  uVar19 = (uint)CARRY2(DAT_1018_0ab2._2_2_,uVar19);
  uVar22 = DAT_1018_0ab2._4_2_ + uVar19;
  uVar19 = DAT_1018_0ab2._6_2_ + CARRY2(DAT_1018_0ab2._4_2_,uVar19);
  iVar20 = 0x10;
  pcVar16 = (char *)((int)(undefined2 *)&DAT_1018_0abe + 1);
  _DAT_1018_0ab2 = lVar34;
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
  DAT_1018_0abe = CONCAT11(DAT_1018_0abe._1_1_,(char)iVar21 + '\x12');
  return CONCAT22(iVar18,1);
}



/* ==== FUN_1000_2d82 @ 1000:2d82 ==== 
 * signature: undefined1 * __cdecl16far FUN_1000_2d82(byte * param_1, undefined2 param_2)
 * body: 1000:2d82-1000:2de4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __cdecl16far FUN_1000_2d82(byte *param_1,undefined2 param_2)

{
  uint uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  int local_8 [2];
  char *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  uVar1 = FUN_1000_2fa0(0,param_1,param_2,local_8,unaff_SS,(double *)0x10181090);
  DAT_1018_108a = local_8[0] - (int)param_1;
  DAT_1018_1089 = 0;
  if ((uVar1 & 4) != 0) {
    DAT_1018_1089 = 2;
  }
  if ((uVar1 & 1) != 0) {
    DAT_1018_1089 = DAT_1018_1089 | 1;
  }
  DAT_1018_1088 = (uVar1 & 2) != 0;
  return (undefined1 *)&DAT_1018_1088;
}



/* ==== FUN_1000_2f62 @ 1000:2f62 ==== 
 * signature: undefined __cdecl16near FUN_1000_2f62(void)
 * body: 1000:2f62-1000:2f9e
 */

void __cdecl16near FUN_1000_2f62(void)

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



/* ==== FUN_1000_2fa0 @ 1000:2fa0 ==== 
 * signature: uint __stdcall16near FUN_1000_2fa0(int param_1, byte * param_2, undefined2 param_3, int * param_4, undefined2 param_5, double * param_6)
 * body: 1000:2fa0-1000:3007
 */

/* WARNING: Removing unreachable block (ram,0x10002ff6) */
/* WARNING: Removing unreachable block (ram,0x10002fff) */

uint FUN_1000_2fa0(int param_1,byte *param_2,undefined2 param_3,int *param_4,undefined2 param_5,
                  double *param_6)

{
  uint uVar1;
  undefined2 unaff_SS;
  longdouble local_c;
  
  uVar1 = FUN_1000_3008(param_1,(byte *)CONCAT22(param_3,param_2),(int *)CONCAT22(param_5,param_4),
                        (uint *)CONCAT22(unaff_SS,&local_c));
  *param_6 = (double)local_c;
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1000_3008 @ 1000:3008 ==== 
 * signature: uint __stdcall16near FUN_1000_3008(int param_1, byte * param_2, int * param_3, uint * param_4)
 * body: 1000:3008-1000:326f
 */

uint FUN_1000_3008(int param_1,byte *param_2,int *param_3,uint *param_4)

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
LAB_1000_3057:
      pbVar1 = pbVar9;
      pbVar9 = pbVar7 + 2;
      bVar4 = *pbVar1;
    }
    else if (bVar4 == 0x2d) {
      local_16 = 0x8000;
      goto LAB_1000_3057;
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
            if (local_1c == 0) goto LAB_1000_30a5;
            pbVar1 = pbVar9;
            pbVar9 = pbVar9 + 1;
            bVar4 = *pbVar1;
          }
          if (bVar4 == 0x2e) {
            do {
              pbVar1 = pbVar9;
              pbVar9 = pbVar9 + 1;
              bVar4 = *pbVar1;
LAB_1000_30bf:
              if ((bVar4 < 0x30) || (0x39 < bVar4)) goto LAB_1000_30db;
              pbVar1 = pbVar8;
              pbVar8 = pbVar8 + 1;
              *pbVar1 = bVar4 - 0x30;
              local_18 = local_18 - 1;
              local_1c = local_1c + -1;
            } while (local_1c != 0);
            goto LAB_1000_30d2;
          }
          goto LAB_1000_30db;
        }
        do {
          local_18 = uVar6;
          bVar4 = *pbVar9;
LAB_1000_3084:
          pbVar9 = pbVar9 + 1;
          uVar6 = local_18 - 1;
        } while (bVar4 == 0x30);
        if (bVar4 != 0) goto LAB_1000_30bf;
      }
      local_14 = pbVar9 + -1;
      goto LAB_1000_323d;
    }
    if ((bVar4 == 0x2e) && ((bVar4 = *pbVar9, 0x2f < bVar4 && (bVar4 < 0x3a)))) goto LAB_1000_3084;
  }
  local_10 = 4;
  goto LAB_1000_323d;
  while (uVar6 = local_18 + 1, bVar4 < 0x3a) {
LAB_1000_30a5:
    local_18 = uVar6;
    pbVar1 = pbVar9;
    pbVar9 = pbVar9 + 1;
    bVar4 = *pbVar1;
    if (bVar4 < 0x30) break;
  }
  if (bVar4 == 0x2e) {
LAB_1000_30d2:
    do {
      pbVar1 = pbVar9;
      pbVar9 = pbVar9 + 1;
      bVar4 = *pbVar1;
      if (bVar4 < 0x30) break;
    } while (bVar4 < 0x3a);
  }
LAB_1000_30db:
  local_1c = 0x19 - local_1c;
  local_14 = pbVar9 + -1;
  if ((((bVar4 == 0x45) || (bVar4 == 0x65)) || (bVar4 == 0x44)) || (bVar4 == 100)) {
    pbVar7 = pbVar9 + 1;
    bVar4 = *pbVar9;
    if (bVar4 == 0x2b) {
LAB_1000_310a:
      pbVar1 = pbVar7;
      pbVar7 = pbVar9 + 2;
      bVar4 = *pbVar1;
    }
    else if (bVar4 == 0x2d) {
      local_1a = 0xffff;
      goto LAB_1000_310a;
    }
    if ((0x2f < bVar4) && (bVar4 < 0x3a)) {
      uVar5 = bVar4 - 0x30;
      uVar6 = uVar5;
      do {
        pbVar1 = pbVar7;
        pbVar7 = pbVar7 + 1;
        bVar4 = *pbVar1;
        if ((bVar4 < 0x30) || (0x39 < bVar4)) goto LAB_1000_3141;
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
LAB_1000_3141:
      local_18 = local_18 + ((uVar6 ^ local_1a) - local_1a);
      local_14 = pbVar7 + -1;
    }
  }
  if (local_1c != 0) {
    *pbVar8 = 0;
    pbVar9 = pbVar8 + -1;
    if (local_1c < 0x19) {
      if (local_18 != 0) goto LAB_1000_3188;
    }
    else {
      bVar4 = *pbVar9;
      *pbVar9 = 0;
      local_1c = local_1c - 1;
      local_18 = local_18 + 1;
      pbVar9 = pbVar8 + -2;
      if (bVar4 < 5) {
LAB_1000_3188:
        for (; *pbVar9 == 0; pbVar9 = pbVar9 + -1) {
          local_1c = local_1c - 1;
          local_18 = local_18 + 1;
        }
      }
      else {
        *pbVar9 = *pbVar9 + 1;
      }
    }
    FUN_1000_3782(&local_e,local_1c,(byte *)CONCAT22(unaff_SS,local_36));
    if (local_18 == 0) {
LAB_1000_31c2:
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
          goto LAB_1000_321f;
        }
LAB_1000_3249:
        local_10 = local_10 | 1;
        goto LAB_1000_323d;
      }
    }
    else if ((int)local_18 < 0x1450) {
      if (-0x1450 < (int)local_18) {
        FUN_1000_3528(param_1,local_18,(uint *)CONCAT22(unaff_SS,&local_e));
        goto LAB_1000_31c2;
      }
      goto LAB_1000_3249;
    }
    local_10 = local_10 | 2;
    puVar10[4] = local_16 | 0x7fff;
    puVar10[3] = 0x8000;
    puVar10[2] = 0;
    puVar10[1] = 0;
    *param_4 = 0;
    goto LAB_1000_321f;
  }
LAB_1000_323d:
  for (iVar12 = 5; iVar12 != 0; iVar12 = iVar12 + -1) {
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    *puVar2 = 0;
  }
LAB_1000_321f:
  *param_3 = (int)local_14;
  ((int *)param_3)[1] = local_12;
  return local_10;
}



/* ==== FUN_1000_3528 @ 1000:3528 ==== 
 * signature: undefined __stdcall16near FUN_1000_3528(int param_1, uint param_2, undefined2 * param_3)
 * body: 1000:3528-1000:3594;1000:3598-1000:35bb
 */

void FUN_1000_3528(int param_1,uint param_2,undefined2 *param_3)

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
    local_8 = (code *)0x35c6;
    uVar2 = (undefined2)((ulong)param_3 >> 0x10);
    uStack_e = param_2;
    if (param_1 == 0) {
      local_8 = (code *)0x35bc;
      in_ST0 = *(unkbyte10 *)((undefined2 *)param_3 + 1);
    }
    while (uStack_e != 0) {
      uVar1 = uStack_e & 7;
      uStack_e = uStack_e >> 3;
      if (uVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10003592. Too many branches */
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



/* ==== FUN_1000_3782 @ 1000:3782 ==== 
 * signature: uint * __stdcall16near FUN_1000_3782(uint * param_1, int param_2, byte * param_3)
 * body: 1000:3782-1000:382f
 */

uint * FUN_1000_3782(uint *param_1,int param_2,byte *param_3)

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
    FUN_1000_3830();
    uVar18 = FUN_1000_3830();
    uVar8 = (uint)CARRY2((uint)((ulong)uVar18 >> 0x10),uVar8);
    uVar4 = uVar13 + uVar5 + uVar8;
    uVar13 = (uint)(CARRY2(uVar13,uVar5) || CARRY2(uVar13 + uVar5,uVar8));
    bVar17 = CARRY2(uVar6,uVar10);
    uVar6 = uVar6 + uVar10;
    uVar11 = uVar6 + uVar13;
    bVar15 = CARRY2((uint)uVar18,uVar3);
    uVar1 = (uint)uVar18 + uVar3;
    uVar18 = FUN_1000_3830();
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



/* ==== FUN_1000_3830 @ 1000:3830 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_3830(void)
 * body: 1000:3830-1000:383a
 */

undefined4 __cdecl16near FUN_1000_3830(void)

{
  int in_AX;
  int in_DX;
  uint in_BX;
  
  return CONCAT22(in_DX << 1,in_AX << 1 | (uint)((in_BX & 0x8000) != 0));
}



/* ==== FUN_1008_0000 @ 1008:0000 ==== 
 * signature: undefined __cdecl16far FUN_1008_0000(int param_1, undefined2 param_2)
 * body: 1008:0000-1008:0043
 */

void __cdecl16far FUN_1008_0000(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
                    /* Segment:    2
                       Offset:     00003c00
                       Length:     eec7
                       Min Alloc:  eec7
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  for (iVar2 = 1; 0 < iVar2; iVar2 = iVar2 + -1) {
    if (*(int *)(param_1 + 6) != 0 || *(int *)(param_1 + 4) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x24);
      (*(code *)*puVar1)();
    }
  }
  *(int *)(param_1 + 0xe) = (-(uint)(*(int *)(param_1 + 0xc) == 0) & 0xff9c) + 200;
  return;
}



/* ==== FUN_1008_0044 @ 1008:0044 ==== 
 * signature: undefined __cdecl16far FUN_1008_0044(int param_1, undefined2 param_2)
 * body: 1008:0044-1008:0078
 */

void __cdecl16far FUN_1008_0044(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  if (*(int *)(param_1 + 6) != 0 || *(int *)(param_1 + 4) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x28);
    (*(code *)*puVar1)();
  }
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  return;
}



/* ==== FUN_1008_007a @ 1008:007a ==== 
 * signature: undefined __cdecl16far FUN_1008_007a(int param_1, undefined2 param_2)
 * body: 1008:007a-1008:00a5
 */

void __cdecl16far FUN_1008_007a(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar2 = (*(code *)*puVar1)();
  *(undefined2 *)((int)uVar2 + 0x80) = 0;
  return;
}



/* ==== FUN_1008_00a6 @ 1008:00a6 ==== 
 * signature: undefined __cdecl16far FUN_1008_00a6(int param_1, undefined2 param_2)
 * body: 1008:00a6-1008:00d1
 */

void __cdecl16far FUN_1008_00a6(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar2 = (*(code *)*puVar1)();
  *(undefined2 *)((int)uVar2 + 0x112) = 0;
  return;
}



/* ==== FUN_1008_00d2 @ 1008:00d2 ==== 
 * signature: undefined __cdecl16far FUN_1008_00d2(undefined4 * param_1, undefined2 param_2)
 * body: 1008:00d2-1008:0191
 */

void __cdecl16far FUN_1008_00d2(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  
  uVar1 = *(undefined2 *)param_1;
  uVar2 = *(undefined2 *)((int)param_1 + 2);
  FUN_1000_0660((undefined2 *)CONCAT22(param_2,param_1),0,0x148);
  *(undefined2 *)param_1 = uVar1;
  *(undefined2 *)((int)param_1 + 2) = uVar2;
  *(undefined2 *)(param_1 + 3) = 1;
  FUN_1008_e1ce((undefined4 *)CONCAT22(param_2,param_1));
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  for (iVar3 = 0; iVar3 < 4; iVar3 = iVar3 + 1) {
    *(undefined2 *)((int)param_1 + iVar3 * 4 + 0x62) = 0;
    *(undefined2 *)(param_1 + iVar3 + 0x18) = 0;
  }
  iVar3 = 0;
  do {
    *(undefined2 *)((int)param_1 + iVar3 * 4 + 0x72) = 0;
    *(undefined2 *)(param_1 + iVar3 + 0x1c) = 0;
    *(undefined2 *)((int)param_1 + iVar3 * 4 + 0x82) = 0;
    *(undefined2 *)(param_1 + iVar3 + 0x20) = 0;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  FUN_1008_6aa8((int)param_1,param_2);
  FUN_1008_3c88((int)param_1,param_2);
  *(undefined2 *)((int)param_1 + 0xe) = 200;
  return;
}



/* ==== FUN_1008_0192 @ 1008:0192 ==== 
 * signature: undefined __cdecl16far FUN_1008_0192(int param_1, undefined2 param_2)
 * body: 1008:0192-1008:01a1
 */

void __cdecl16far FUN_1008_0192(int param_1,undefined2 param_2)

{
  FUN_1008_0044(param_1,param_2);
  return;
}



/* ==== FUN_1008_01a2 @ 1008:01a2 ==== 
 * signature: undefined __cdecl16far FUN_1008_01a2(undefined4 * param_1, int param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:01a2-1008:021e
 */

void __cdecl16far
FUN_1008_01a2(undefined4 *param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0xfe) {
    uVar1 = ((undefined4 *)param_1)[0x4c];
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    *(undefined2 *)(iVar2 + 0xc) = param_3;
    *(undefined2 *)(iVar2 + 0xe) = param_4;
    return;
  }
  if ((0xdf < param_2) && (param_2 < 0xf0)) {
    uVar1 = ((undefined4 *)param_1)[0x4c];
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    *(undefined2 *)(param_2 * 4 + iVar2 + -0x370) = param_3;
    *(undefined2 *)(param_2 * 4 + iVar2 + -0x36e) = param_4;
    return;
  }
  *(undefined2 *)((int)*param_1 + 0x14) = 0x41;
  *(int *)((int)*param_1 + 0x16) = param_2;
  (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  return;
}



/* ==== FUN_1008_0220 @ 1008:0220 ==== 
 * signature: undefined __cdecl16far FUN_1008_0220(undefined4 * param_1)
 * body: 1008:0220-1008:03e8
 */

void __cdecl16far FUN_1008_0220(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  iVar1 = *(int *)(puVar7 + 6);
  if (iVar1 == 1) {
    uVar6 = 1;
  }
  else {
    if (iVar1 == 3) {
      if (*(int *)(puVar7 + 0x33) == 0) {
        if (*(int *)(puVar7 + 0x35) == 0) {
          piVar5 = (int *)*(undefined4 *)((int)puVar7 + 0x92);
          uVar6 = (undefined2)((ulong)piVar5 >> 0x10);
          iVar1 = *piVar5;
          iVar2 = ((int *)piVar5)[0x17];
          iVar3 = ((int *)piVar5)[0x2e];
          if (((iVar1 != 1) || (iVar2 != 2)) || (iVar3 != 3)) {
            if (((iVar1 != 0x52) || (iVar2 != 0x47)) || (iVar3 != 0x42)) {
              uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
              iVar8 = (int)*param_1;
              *(int *)(iVar8 + 0x16) = iVar1;
              *(int *)(iVar8 + 0x18) = iVar2;
              *(int *)(iVar8 + 0x1a) = iVar3;
              *(undefined2 *)((int)*param_1 + 0x14) = 0x69;
              goto LAB_1008_0305;
            }
            goto LAB_1008_028e;
          }
          goto LAB_1008_0314;
        }
        if (*(char *)((int)puVar7 + 0xd6) != '\0') {
          if (*(char *)((int)puVar7 + 0xd6) != '\x01') {
            *(undefined2 *)((int)*param_1 + 0x14) = 0x6c;
            *(uint *)((int)*param_1 + 0x16) = (uint)*(byte *)((int)puVar7 + 0xd6);
LAB_1008_0305:
            puVar4 = (undefined2 *)((int)*param_1 + 4);
            (*(code *)*puVar4)();
          }
          goto LAB_1008_0314;
        }
LAB_1008_028e:
        *(undefined2 *)((int)puVar7 + 0x1a) = 2;
      }
      else {
LAB_1008_0314:
        *(undefined2 *)((int)puVar7 + 0x1a) = 3;
      }
      *(undefined2 *)(puVar7 + 7) = 2;
      goto LAB_1008_0387;
    }
    if (iVar1 == 4) {
      if ((*(int *)(puVar7 + 0x35) == 0) || (*(char *)((int)puVar7 + 0xd6) == '\0')) {
        *(undefined2 *)((int)puVar7 + 0x1a) = 4;
      }
      else {
        if (*(char *)((int)puVar7 + 0xd6) != '\x02') {
          *(undefined2 *)((int)*param_1 + 0x14) = 0x6c;
          *(uint *)((int)*param_1 + 0x16) = (uint)*(byte *)((int)puVar7 + 0xd6);
          puVar4 = (undefined2 *)((int)*param_1 + 4);
          (*(code *)*puVar4)();
        }
        *(undefined2 *)((int)puVar7 + 0x1a) = 5;
      }
      *(undefined2 *)(puVar7 + 7) = 4;
      goto LAB_1008_0387;
    }
    uVar6 = 0;
  }
  *(undefined2 *)((int)puVar7 + 0x1a) = uVar6;
  *(undefined2 *)(puVar7 + 7) = uVar6;
LAB_1008_0387:
  *(undefined2 *)((int)puVar7 + 0x1e) = 1;
  *(undefined2 *)(puVar7 + 8) = 1;
  *(undefined2 *)((int)puVar7 + 0x22) = DAT_1018_0cf8;
  *(undefined2 *)(puVar7 + 9) = DAT_1018_0cfa;
  *(undefined2 *)((int)puVar7 + 0x26) = DAT_1018_0cfc;
  *(undefined2 *)(puVar7 + 10) = DAT_1018_0cfe;
  *(undefined2 *)((int)puVar7 + 0x2a) = 0;
  *(undefined2 *)(puVar7 + 0xb) = 0;
  *(undefined2 *)((int)puVar7 + 0x2e) = 0;
  *(undefined2 *)(puVar7 + 0xc) = 1;
  *(undefined2 *)((int)puVar7 + 0x32) = 1;
  *(undefined2 *)(puVar7 + 0xd) = 0;
  *(undefined2 *)((int)puVar7 + 0x36) = 2;
  *(undefined2 *)(puVar7 + 0xe) = 1;
  *(undefined2 *)((int)puVar7 + 0x3a) = 0x100;
  *(undefined2 *)(puVar7 + 0x14) = 0;
  *(undefined2 *)((int)puVar7 + 0x4e) = 0;
  *(undefined2 *)(puVar7 + 0xf) = 0;
  *(undefined2 *)((int)puVar7 + 0x3e) = 0;
  *(undefined2 *)(puVar7 + 0x10) = 0;
  return;
}



/* ==== FUN_1008_03ea @ 1008:03ea ==== 
 * signature: int __cdecl16far FUN_1008_03ea(undefined4 * param_1, int param_2)
 * body: 1008:03ea-1008:047d
 */

int __cdecl16far FUN_1008_03ea(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if ((*(int *)((int)(undefined4 *)param_1 + 0xe) != 200) &&
     (*(int *)((int)(undefined4 *)param_1 + 0xe) != 0xc9)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x11;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)(undefined4 *)param_1 + 0xe);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  iVar1 = FUN_1008_047e((undefined4 *)param_1,param_1._2_2_);
  if (iVar1 == 1) {
    iVar1 = 1;
  }
  else if (iVar1 == 2) {
    if (param_2 != 0) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x30;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)(0x1008,param_1);
    }
    FUN_1008_0000((int)(undefined4 *)param_1,param_1._2_2_);
    iVar1 = 2;
  }
  return iVar1;
}



/* ==== FUN_1008_047e @ 1008:047e ==== 
 * signature: int __cdecl16far FUN_1008_047e(undefined4 * param_1, undefined2 param_2)
 * body: 1008:047e-1008:049f;1008:04b6-1008:055a
 */

int __cdecl16far FUN_1008_047e(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  switch(*(undefined2 *)((int)param_1 + 0xe)) {
  case 200:
    puVar1 = (undefined2 *)((int)param_1[0x4b] + 4);
    (*(code *)*puVar1)(0x1008,param_1);
    puVar1 = (undefined2 *)((int)param_1[4] + 6);
    (*(code *)*puVar1)(0x1008,param_1);
    *(undefined2 *)((int)param_1 + 0xe) = 0xc9;
  case 0xc9:
    iVar2 = (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4b])(0x1008,param_1);
    if (iVar2 == 1) {
      FUN_1008_0220((undefined4 *)CONCAT22(param_2,param_1));
      *(undefined2 *)((int)param_1 + 0xe) = 0xca;
    }
    break;
  case 0xca:
    iVar2 = 1;
    break;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
    iVar2 = (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4b])(0x1008,param_1,param_2);
    break;
  default:
    *(undefined2 *)((int)*param_1 + 0x14) = 0x11;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)param_1 + 0xe);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)(0x1008,param_1,param_2);
  }
  return iVar2;
}



/* ==== FUN_1008_055c @ 1008:055c ==== 
 * signature: undefined2 __cdecl16far FUN_1008_055c(undefined4 * param_1, undefined2 param_2)
 * body: 1008:055c-1008:0641
 */

undefined2 __cdecl16far FUN_1008_055c(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  if (((*(int *)((int)param_1 + 0xe) == 0xcd) || (*(int *)((int)param_1 + 0xe) == 0xce)) &&
     (*(int *)((int)param_1 + 0x2a) == 0)) {
    if (*(uint *)((int)param_1 + 0x52) < *(uint *)(param_1 + 0x11)) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x40;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    puVar1 = (undefined2 *)((int)param_1[0x47] + 4);
    (*(code *)*puVar1)();
  }
  else if (*(int *)((int)param_1 + 0xe) != 0xcf) {
    if (*(int *)((int)param_1 + 0xe) != 0xd2) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x11;
      *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)param_1 + 0xe);
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    goto LAB_1008_05f6;
  }
  *(undefined2 *)((int)param_1 + 0xe) = 0xd2;
LAB_1008_05f6:
  do {
    if (*(int *)((int)param_1[0x4b] + 0x12) != 0) {
      puVar1 = (undefined2 *)((int)param_1[4] + 0x16);
      (*(code *)*puVar1)();
      FUN_1008_0000((int)param_1,param_2);
      return 1;
    }
    iVar2 = (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4b])();
  } while (iVar2 != 0);
  return 0;
}



/* ==== FUN_1008_0642 @ 1008:0642 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_0642(undefined4 * param_1, undefined2 param_2)
 * body: 1008:0642-1008:0776
 */

undefined2 __cdecl16far FUN_1008_0642(undefined4 *param_1,undefined2 param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  
  if (*(int *)((int)param_1 + 0xe) == 0xca) {
    unaff_CS = 0x1008;
    FUN_1008_751a(param_1,param_2);
    if (*(int *)((int)param_1 + 0x2a) != 0) {
      *(undefined2 *)((int)param_1 + 0xe) = 0xcf;
      return 1;
    }
    *(undefined2 *)((int)param_1 + 0xe) = 0xcb;
  }
  if (*(int *)((int)param_1 + 0xe) == 0xcb) {
    if (*(int *)((int)param_1[0x4b] + 0x10) != 0) {
      while( true ) {
        if (*(int *)((int)param_1 + 10) != 0 || *(int *)(param_1 + 2) != 0) {
          (*(code *)*(undefined2 *)(undefined2 *)param_1[2])(unaff_CS,param_1,param_2);
        }
        iVar5 = (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4b])(unaff_CS,param_1,param_2);
        if (iVar5 == 0) {
          return 0;
        }
        if (iVar5 == 2) break;
        if ((*(int *)((int)param_1 + 10) != 0 || *(int *)(param_1 + 2) != 0) &&
           ((iVar5 == 3 || (iVar5 == 1)))) {
          uVar6 = (undefined2)((ulong)param_1[2] >> 0x10);
          iVar5 = (int)param_1[2];
          puVar1 = (uint *)(iVar5 + 4);
          uVar3 = *puVar1;
          *puVar1 = *puVar1 + 1;
          piVar2 = (int *)(iVar5 + 6);
          *piVar2 = *piVar2 + (uint)(0xfffe < uVar3);
          uVar6 = (undefined2)((ulong)param_1[2] >> 0x10);
          iVar5 = (int)param_1[2];
          if ((*(int *)(iVar5 + 10) <= *(int *)(iVar5 + 6)) &&
             ((*(int *)(iVar5 + 10) < *(int *)(iVar5 + 6) ||
              (*(uint *)(iVar5 + 8) <= *(uint *)(iVar5 + 4))))) {
            uVar4 = *(uint *)(param_1 + 0x38);
            uVar6 = (undefined2)((ulong)param_1[2] >> 0x10);
            iVar5 = (int)param_1[2];
            puVar1 = (uint *)(iVar5 + 8);
            uVar3 = *puVar1;
            *puVar1 = *puVar1 + uVar4;
            piVar2 = (int *)(iVar5 + 10);
            *piVar2 = *piVar2 + (uint)CARRY2(uVar3,uVar4);
          }
        }
      }
    }
    *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_1 + 0x15);
  }
  else if (*(int *)((int)param_1 + 0xe) != 0xcc) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x11;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)param_1 + 0xe);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1,param_2);
  }
  uVar6 = FUN_1008_0778((int)param_1,param_2);
  return uVar6;
}



/* ==== FUN_1008_0778 @ 1008:0778 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_0778(int param_1, undefined2 param_2)
 * body: 1008:0778-1008:0885
 */

undefined2 __cdecl16far FUN_1008_0778(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 local_6;
  
  if (*(int *)(param_1 + 0xe) != 0xcc) {
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 0x11c);
    (*(code *)*puVar1)();
    *(undefined2 *)(param_1 + 0x52) = 0;
    *(undefined2 *)(param_1 + 0xe) = 0xcc;
  }
  do {
    if (*(int *)((int)*(undefined4 *)(param_1 + 0x11c) + 8) == 0) {
      *(int *)(param_1 + 0xe) = 0xce - (uint)(*(int *)(param_1 + 0x2c) == 0);
      return 1;
    }
    while (*(uint *)(param_1 + 0x52) < *(uint *)(param_1 + 0x44)) {
      if (*(int *)(param_1 + 10) != 0 || *(int *)(param_1 + 8) != 0) {
        uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 8) >> 0x10);
        iVar2 = (int)*(undefined4 *)(param_1 + 8);
        *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(param_1 + 0x52);
        *(undefined2 *)(iVar2 + 6) = 0;
        uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 8) >> 0x10);
        iVar2 = (int)*(undefined4 *)(param_1 + 8);
        *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(param_1 + 0x44);
        *(undefined2 *)(iVar2 + 10) = 0;
        puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 8);
        (*(code *)*puVar1)();
      }
      iVar2 = *(int *)(param_1 + 0x52);
      local_6 = (int *)CONCAT22(param_2,(int *)(param_1 + 0x52));
      puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x120) + 4);
      (*(code *)*puVar1)();
      if (*local_6 == iVar2) {
        return 0;
      }
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x11c) + 4);
    (*(code *)*puVar1)();
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 0x11c);
    (*(code *)*puVar1)();
    *(undefined2 *)(param_1 + 0x52) = 0;
  } while( true );
}



/* ==== FUN_1008_0886 @ 1008:0886 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_0886(undefined4 * param_1)
 * body: 1008:0886-1008:0954
 */

undefined2 __cdecl16far FUN_1008_0886(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 0xe) != 0xcd) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x11;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)puVar2 + 0xe);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (*(uint *)(puVar2 + 0x11) <= *(uint *)((int)puVar2 + 0x52)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x75;
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
    return 0;
  }
  if (*(int *)((int)puVar2 + 10) != 0 || *(int *)(puVar2 + 2) != 0) {
    uVar5 = (undefined2)((ulong)puVar2[2] >> 0x10);
    iVar3 = (int)puVar2[2];
    *(undefined2 *)(iVar3 + 4) = *(undefined2 *)((int)puVar2 + 0x52);
    *(undefined2 *)(iVar3 + 6) = 0;
    uVar5 = (undefined2)((ulong)puVar2[2] >> 0x10);
    iVar3 = (int)puVar2[2];
    *(undefined2 *)(iVar3 + 8) = *(undefined2 *)(puVar2 + 0x11);
    *(undefined2 *)(iVar3 + 10) = 0;
    (*(code *)*(undefined2 *)(undefined2 *)puVar2[2])();
  }
  puVar1 = (undefined2 *)((int)puVar2[0x48] + 4);
  (*(code *)*puVar1)();
  *(undefined2 *)((int)puVar2 + 0x52) = *(undefined2 *)((int)puVar2 + 0x52);
  return 0;
}



/* ==== FUN_1008_0956 @ 1008:0956 ==== 
 * signature: undefined __cdecl16far FUN_1008_0956(undefined4 param_1)
 * body: 1008:0956-1008:0967
 */

void __cdecl16far FUN_1008_0956(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x10);
  *(undefined2 *)((int)uVar1 + 0x22) = 1;
  return;
}



/* ==== FUN_1008_0968 @ 1008:0968 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_0968(undefined4 * param_1, undefined2 param_2)
 * body: 1008:0968-1008:0a2c
 */

undefined2 __cdecl16far FUN_1008_0968(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  uint local_8;
  
  puVar1 = *(undefined2 **)(param_1 + 4);
  uVar2 = *(undefined2 *)((int)param_1 + 0x12);
  local_8 = FUN_1000_02aa(puVar1[0xf],puVar1[0x10],1,0x1000);
  if (local_8 == 0) {
    if (puVar1[0x11] != 0) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x27;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)(0x1000,param_1,param_2);
    }
    *(undefined2 *)((int)*param_1 + 0x14) = 0x72;
    puVar4 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar4)(0x1000,param_1,param_2,0xffff);
    **(undefined1 **)(puVar1 + 0xf) = 0xff;
    *(undefined1 *)((int)*(undefined4 *)(puVar1 + 0xf) + 1) = 0xd9;
    local_8 = 2;
  }
  uVar3 = puVar1[0x10];
  *puVar1 = puVar1[0xf];
  puVar1[1] = uVar3;
  puVar1[2] = local_8;
  puVar1[0x11] = 0;
  return 1;
}



/* ==== FUN_1008_0a2e @ 1008:0a2e ==== 
 * signature: undefined __cdecl16far FUN_1008_0a2e(undefined4 * param_1, undefined2 param_2, uint param_3, uint param_4)
 * body: 1008:0a2e-1008:0a8b
 */

void __cdecl16far FUN_1008_0a2e(undefined4 *param_1,undefined2 param_2,uint param_3,uint param_4)

{
  int *piVar1;
  undefined2 uVar2;
  uint uVar3;
  bool bVar4;
  
  piVar1 = *(int **)(param_1 + 4);
  uVar2 = *(undefined2 *)((int)param_1 + 0x12);
  if ((-1 < (int)param_4) && ((0 < (int)param_4 || (param_3 != 0)))) {
    while( true ) {
      uVar3 = piVar1[2];
      if ((0x7fff < param_4) || (((int)param_4 < 1 && (param_3 <= uVar3)))) break;
      bVar4 = param_3 < uVar3;
      param_3 = param_3 - uVar3;
      param_4 = param_4 - bVar4;
      FUN_1008_0968(param_1,param_2);
    }
    *piVar1 = *piVar1 + param_3;
    piVar1[2] = piVar1[2] - param_3;
  }
  return;
}



/* ==== FUN_1008_0a8e @ 1008:0a8e ==== 
 * signature: undefined __cdecl16far FUN_1008_0a8e(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:0a8e-1008:0b4f
 */

void __cdecl16far
FUN_1008_0a8e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1 + 0x12) == 0 && *(int *)(param_1 + 0x10) == 0) {
    puVar2 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
    uVar5 = (*(code *)*puVar2)();
    uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
    *(undefined2 *)(param_1 + 0x10) = (int)uVar5;
    *(undefined2 *)(param_1 + 0x12) = uVar4;
    iVar1 = *(int *)(param_1 + 0x10);
    puVar2 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
    uVar5 = (*(code *)*puVar2)();
    *(undefined2 *)(iVar1 + 0x1e) = (int)uVar5;
    *(undefined2 *)(iVar1 + 0x20) = (int)((ulong)uVar5 >> 0x10);
  }
  puVar2 = (undefined2 *)*(undefined4 *)(param_1 + 0x10);
  uVar4 = (undefined2)((ulong)puVar2 >> 0x10);
  puVar3 = (undefined2 *)puVar2;
  puVar3[3] = 0x956;
  puVar3[4] = 0x1008;
  puVar3[5] = 0x968;
  puVar3[6] = 0x1008;
  puVar3[7] = 0xa2e;
  puVar3[8] = 0x1008;
  puVar3[9] = 0x6948;
  puVar3[10] = 0x1008;
  puVar3[0xb] = 0xa8c;
  puVar3[0xc] = 0x1008;
  puVar3[0xd] = param_3;
  puVar3[0xe] = param_4;
  puVar3[2] = 0;
  puVar3[1] = 0;
  *puVar2 = 0;
  return;
}



/* ==== FUN_1008_0b50 @ 1008:0b50 ==== 
 * signature: undefined __cdecl16far FUN_1008_0b50(int param_1, undefined2 param_2)
 * body: 1008:0b50-1008:0bb5
 */

void __cdecl16far FUN_1008_0b50(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x124);
  uVar2 = *(undefined2 *)(param_1 + 0x126);
  if (*(int *)(param_1 + 0xe6) < 2) {
    if (*(uint *)(param_1 + 0x56) < *(int *)(param_1 + 0xe0) - 1U) {
      uVar3 = *(undefined2 *)((int)*(undefined4 *)(param_1 + 0xe8) + 6);
    }
    else {
      uVar3 = *(undefined2 *)((int)*(undefined4 *)(param_1 + 0xe8) + 0x24);
    }
    *(undefined2 *)(iVar1 + 0x18) = uVar3;
  }
  else {
    *(undefined2 *)(iVar1 + 0x18) = 1;
  }
  *(undefined2 *)(iVar1 + 0x14) = 0;
  *(undefined2 *)(iVar1 + 0x16) = 0;
  return;
}



/* ==== FUN_1008_0bb6 @ 1008:0bb6 ==== 
 * signature: undefined __cdecl16far FUN_1008_0bb6(int param_1, undefined2 param_2)
 * body: 1008:0bb6-1008:0bd2
 */

void __cdecl16far FUN_1008_0bb6(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x56) = 0;
  FUN_1008_0b50(param_1,param_2);
  return;
}



/* ==== FUN_1008_0bd4 @ 1008:0bd4 ==== 
 * signature: undefined __cdecl16far FUN_1008_0bd4(int param_1, undefined2 param_2)
 * body: 1008:0bd4-1008:0c38
 */

void __cdecl16far FUN_1008_0bd4(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x124) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 0x124);
  if (*(int *)(iVar2 + 0x12) != 0 || *(int *)(iVar2 + 0x10) != 0) {
    if (*(int *)(param_1 + 0x32) != 0) {
      iVar1 = FUN_1008_1268(CONCAT22(param_2,param_1));
      if (iVar1 != 0) {
        *(undefined2 *)(iVar2 + 0xc) = 0x13aa;
        *(undefined2 *)(iVar2 + 0xe) = 0x1008;
        goto LAB_1008_0c2c;
      }
    }
    *(undefined2 *)(iVar2 + 0xc) = (undefined2 *)&DAT_1018_10a4;
    *(undefined2 *)(iVar2 + 0xe) = 0x1008;
  }
LAB_1008_0c2c:
  *(undefined2 *)(param_1 + 0x5a) = 0;
  return;
}



/* ==== FUN_1008_0c3a @ 1008:0c3a ==== 
 * signature: undefined2 __cdecl16far FUN_1008_0c3a(undefined4 param_1, int param_2, undefined2 param_3)
 * body: 1008:0c3a-1008:0e93
 */

undefined2 __cdecl16far FUN_1008_0c3a(undefined4 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  code *pcVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  char *unaff_CS;
  undefined2 local_1c;
  int local_1a;
  int local_18;
  undefined2 uStack_16;
  uint local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined2 uStack_8;
  undefined2 local_4;
  
  local_18 = *(int *)((int)param_1 + 0x124);
  uStack_16 = *(undefined2 *)((int)param_1 + 0x126);
  uVar8 = *(int *)((int)param_1 + 0xf8) - 1;
  iVar1 = *(int *)((int)param_1 + 0xe0);
  local_1a = *(int *)(local_18 + 0x16);
  do {
    if (*(int *)(local_18 + 0x18) <= local_1a) {
      *(int *)((int)param_1 + 0x5a) = *(int *)((int)param_1 + 0x5a) + 1;
      *(int *)((int)param_1 + 0x56) = *(int *)((int)param_1 + 0x56) + 1;
      if (*(uint *)((int)param_1 + 0x56) < *(uint *)((int)param_1 + 0xe0)) {
        FUN_1008_0b50((int)param_1,param_1._2_2_);
        uVar7 = 3;
      }
      else {
        puVar3 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 300) + 0xc);
        (*(code *)*puVar3)(unaff_CS,param_1);
        uVar7 = 4;
      }
      return uVar7;
    }
    for (local_14 = *(uint *)(local_18 + 0x14); local_14 <= uVar8; local_14 = local_14 + 1) {
      unaff_CS = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
      FUN_1010_1f4a((undefined2 *)*(undefined2 *)(local_18 + 0x1a),*(undefined2 *)(local_18 + 0x1c),
                    *(int *)((int)param_1 + 0xfc) << 7);
      puVar3 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x134) + 4);
      iVar6 = (*(code *)*puVar3)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,
                                 local_18 + 0x1a,uStack_16);
      if (iVar6 == 0) {
        *(int *)(local_18 + 0x16) = local_1a;
        *(uint *)(local_18 + 0x14) = local_14;
        return 0;
      }
      local_10 = 0;
      for (iVar6 = 0; iVar6 < *(int *)((int)param_1 + 0xe6); iVar6 = iVar6 + 1) {
        uVar4 = *(undefined4 *)((int)param_1 + 0xe8 + iVar6 * 4);
        uVar7 = (undefined2)((ulong)uVar4 >> 0x10);
        iVar10 = (int)uVar4;
        _local_a = CONCAT22(uVar7,local_a);
        if (*(int *)(iVar10 + 0x18) == 0) {
          local_10 = local_10 + *(int *)(iVar10 + 0x1e);
        }
        else {
          iVar11 = *(int *)(iVar10 + 2) * 4 + *(int *)((int)param_1 + 0x138);
          pcVar2 = (code *)*(undefined2 *)(iVar11 + 4);
          local_1c = *(undefined2 *)(iVar11 + 6);
          if (local_14 < uVar8) {
            iVar11 = *(int *)(iVar10 + 0x1a);
          }
          else {
            iVar11 = *(int *)(iVar10 + 0x22);
          }
          piVar12 = (int *)(iVar6 * 4 + param_2);
          local_e = *(int *)(iVar10 + 0x12) * local_1a * 4 + *piVar12;
          local_c = piVar12[1];
          iVar5 = *(int *)(iVar10 + 0x20) * local_14;
          local_12 = 0;
          for (iVar9 = 0; iVar9 < *(int *)(iVar10 + 0x1c); iVar9 = iVar9 + 1) {
            if ((*(uint *)((int)param_1 + 0x56) < iVar1 - 1U) ||
               (local_1a + iVar9 < *(int *)(iVar10 + 0x24))) {
              _local_a = CONCAT22(uStack_8,iVar10);
              local_4 = 0;
              iVar14 = iVar5;
              local_12 = iVar9;
              for (iVar13 = 0; iVar9 = local_12, iVar10 = local_a, iVar13 < iVar11;
                  iVar13 = iVar13 + 1) {
                iVar10 = (local_10 + iVar13) * 4 + local_18;
                (*pcVar2)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,local_a,
                          uStack_8,*(undefined2 *)(iVar10 + 0x1a),*(undefined2 *)(iVar10 + 0x1c),
                          local_e,local_c,iVar14);
                iVar14 = iVar14 + *(int *)((int)_local_a + 0x12);
              }
            }
            local_10 = local_10 + *(int *)(iVar10 + 0x1a);
            local_e = local_e + *(int *)(iVar10 + 0x12) * 4;
            uVar7 = uStack_8;
          }
        }
      }
    }
    *(undefined2 *)(local_18 + 0x14) = 0;
    local_1a = local_1a + 1;
  } while( true );
}



/* ==== FUN_1008_0e94 @ 1008:0e94 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_0e94(void)
 * body: 1008:0e94-1008:0e96
 */

undefined2 __cdecl16far FUN_1008_0e94(void)

{
  return 0;
}



/* ==== FUN_1008_0e98 @ 1008:0e98 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_0e98(int param_1, undefined2 param_2)
 * body: 1008:0e98-1008:10a2
 */

undefined2 __cdecl16far FUN_1008_0e98(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 uVar12;
  undefined4 local_2c;
  int local_1c;
  int local_1a;
  uint local_18;
  int local_16;
  int local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  undefined4 local_c;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  local_14 = *(int *)(param_1 + 0x124);
  local_12 = *(undefined2 *)(param_1 + 0x126);
  for (iVar6 = 0; iVar6 < *(int *)(param_1 + 0xe6); iVar6 = iVar6 + 1) {
    puVar4 = (undefined2 *)(param_1 + 0xe8 + iVar6 * 4);
    local_c = CONCAT22(puVar4[1],*puVar4);
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x20);
    uVar12 = (*(code *)*puVar1)();
    *(int *)(&local_2c + iVar6) = (int)uVar12;
    *(undefined2 *)((int)&local_2c + iVar6 * 4 + 2) = (int)((ulong)uVar12 >> 0x10);
  }
  local_1c = *(int *)(local_14 + 0x16);
  do {
    if (*(int *)(local_14 + 0x18) <= local_1c) {
      *(int *)(param_1 + 0x56) = *(int *)(param_1 + 0x56) + 1;
      if (*(uint *)(param_1 + 0x56) < *(uint *)(param_1 + 0xe0)) {
        FUN_1008_0b50(param_1,param_2);
        uVar2 = 3;
      }
      else {
        puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 300) + 0xc);
        (*(code *)*puVar1)();
        uVar2 = 4;
      }
      return uVar2;
    }
    for (uVar9 = *(uint *)(local_14 + 0x14); uVar9 < *(uint *)(param_1 + 0xf8); uVar9 = uVar9 + 1) {
      local_18 = uVar9;
      local_1a = 0;
      for (local_e = 0; local_e < *(int *)(param_1 + 0xe6); local_e = local_e + 1) {
        local_c = *(undefined4 *)(local_e * 4 + param_1 + 0xe8);
        uVar2 = (undefined2)((ulong)local_c >> 0x10);
        iVar5 = (int)local_c;
        local_16 = *(int *)(iVar5 + 0x1a) * uVar9;
        local_10 = 0;
        for (iVar6 = 0; iVar6 < *(int *)(iVar5 + 0x1c); iVar6 = iVar6 + 1) {
          uVar11 = (undefined2)((ulong)(&local_2c)[local_e] >> 0x10);
          piVar7 = (int *)((int)(&local_2c)[local_e] + (local_1c + iVar6) * 4);
          local_6 = piVar7[1];
          local_8 = *piVar7 + local_16 * 0x80;
          local_4 = 0;
          local_10 = iVar6;
          iVar10 = local_8;
          for (iVar3 = 0; iVar3 < *(int *)(iVar5 + 0x1a); iVar3 = iVar3 + 1) {
            iVar8 = local_1a * 4 + local_14;
            *(int *)(iVar8 + 0x1a) = iVar10;
            *(int *)(iVar8 + 0x1c) = local_6;
            local_1a = local_1a + 1;
            iVar10 = iVar10 + 0x80;
          }
        }
      }
      puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x134) + 4);
      iVar6 = (*(code *)*puVar1)();
      if (iVar6 == 0) {
        *(int *)(local_14 + 0x16) = local_1c;
        *(uint *)(local_14 + 0x14) = uVar9;
        return 0;
      }
    }
    *(undefined2 *)(local_14 + 0x14) = 0;
    local_1c = local_1c + 1;
  } while( true );
}



/* ==== FUN_1008_10a4 @ 1008:10a4 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_10a4(undefined4 param_1, undefined4 param_2)
 * body: 1008:10a4-1008:1267
 */

undefined2 __cdecl16far FUN_1008_10a4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  int local_20;
  undefined2 local_18;
  int local_16;
  uint local_14;
  int local_12;
  undefined2 local_10;
  int local_e;
  undefined2 local_c;
  undefined2 local_8;
  uint local_6;
  int local_4;
  
  iVar1 = *(int *)((int)param_1 + 0xe0);
  while ((*(int *)((int)param_1 + 0x54) < *(int *)((int)param_1 + 0x58) ||
         ((*(int *)((int)param_1 + 0x54) == *(int *)((int)param_1 + 0x58) &&
          (*(uint *)((int)param_1 + 0x56) <= *(uint *)((int)param_1 + 0x5a)))))) {
    puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 300);
    iVar4 = (*(code *)*puVar3)();
    if (iVar4 == 0) {
      return 0;
    }
  }
  local_20 = 0;
  iVar4 = *(int *)((int)param_1 + 0x92);
  local_10 = *(undefined2 *)((int)param_1 + 0x94);
  for (; local_20 < *(int *)((int)param_1 + 0x18); local_20 = local_20 + 1) {
    if (*(int *)(iVar4 + 0x18) != 0) {
      puVar3 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 4) + 0x20);
      uVar8 = (*(code *)*puVar3)();
      if ((*(uint *)((int)param_1 + 0x5a) < iVar1 - 1U) ||
         (local_14 = *(uint *)(iVar4 + 0x10) % *(uint *)(iVar4 + 6), local_14 == 0)) {
        local_14 = *(uint *)(iVar4 + 6);
      }
      uVar7 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x138) >> 0x10);
      iVar5 = (int)*(undefined4 *)((int)param_1 + 0x138) + 4;
      iVar6 = local_20 * 4;
      pcVar2 = (code *)*(undefined2 *)(iVar5 + iVar6);
      local_18 = *(undefined2 *)(iVar5 + iVar6 + 2);
      uVar7 = (undefined2)((ulong)param_2 >> 0x10);
      local_e = *(int *)((int)param_2 + iVar6);
      local_c = *(undefined2 *)((int)param_2 + iVar6 + 2);
      local_16 = 0;
      iVar5 = 0;
      local_12 = iVar4;
      while (iVar4 = local_12, iVar5 < (int)local_14) {
        local_8 = *(undefined2 *)(iVar5 * 4 + (int)uVar8 + 2);
        local_4 = 0;
        local_16 = iVar5;
        for (local_6 = 0; local_6 < *(uint *)(iVar4 + 0xe); local_6 = local_6 + 1) {
          (*pcVar2)();
          local_4 = local_4 + *(int *)(iVar4 + 0x12);
        }
        local_e = local_e + *(int *)(iVar4 + 0x12) * 4;
        iVar5 = local_16 + 1;
      }
    }
    iVar4 = iVar4 + 0x2e;
  }
  *(int *)((int)param_1 + 0x5a) = *(int *)((int)param_1 + 0x5a) + 1;
  if (*(uint *)((int)param_1 + 0x5a) < *(uint *)((int)param_1 + 0xe0)) {
    return 3;
  }
  return 4;
}



/* ==== FUN_1008_1268 @ 1008:1268 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_1268(undefined4 param_1)
 * body: 1008:1268-1008:13a8
 */

undefined2 __cdecl16far FUN_1008_1268(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined4 local_18;
  undefined2 local_14;
  int local_12;
  int local_e;
  int local_a;
  
  iVar5 = *(int *)((int)param_1 + 0x124);
  uVar1 = *(undefined2 *)((int)param_1 + 0x126);
  local_14 = 0;
  if ((*(int *)((int)param_1 + 0x96) == 0) ||
     (*(int *)((int)param_1 + 0x5e) == 0 && *(int *)((int)param_1 + 0x5c) == 0)) {
LAB_1008_13a3:
    local_14 = 0;
  }
  else {
    if (*(int *)(iVar5 + 0x6c) == 0 && *(int *)(iVar5 + 0x6a) == 0) {
      puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 4);
      uVar8 = (*(code *)*puVar3)();
      *(undefined2 *)(iVar5 + 0x6a) = (int)uVar8;
      *(undefined2 *)(iVar5 + 0x6c) = (int)((ulong)uVar8 >> 0x10);
    }
    local_e = *(int *)(iVar5 + 0x6a);
    uVar1 = *(undefined2 *)(iVar5 + 0x6c);
    local_a = 0;
    local_12 = *(int *)((int)param_1 + 0x92);
    uVar2 = *(undefined2 *)((int)param_1 + 0x94);
    for (; local_a < *(int *)((int)param_1 + 0x18); local_a = local_a + 1) {
      if (*(int *)(local_12 + 0x28) == 0 && *(int *)(local_12 + 0x26) == 0) goto LAB_1008_13a3;
      for (iVar5 = 0; iVar5 < 6; iVar5 = iVar5 + 1) {
        if (*(int *)(iVar5 * 2 + *(int *)(local_12 + 0x26)) == 0) goto LAB_1008_13a3;
      }
      uVar7 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x5c) >> 0x10);
      piVar4 = (int *)((int)*(undefined4 *)((int)param_1 + 0x5c) + local_a * 0x80);
      if (*piVar4 < 0) goto LAB_1008_13a3;
      for (iVar5 = 1; iVar5 < 6; iVar5 = iVar5 + 1) {
        piVar6 = piVar4 + iVar5;
        local_18 = (int *)CONCAT22(uVar7,piVar6);
        *(int *)(local_e + iVar5 * 2) = *piVar6;
        if (*local_18 != 0) {
          local_14 = 1;
        }
      }
      local_e = local_e + 0xc;
      local_12 = local_12 + 0x2e;
    }
  }
  return local_14;
}



/* ==== FUN_1008_13aa @ 1008:13aa ==== 
 * signature: undefined2 __cdecl16far FUN_1008_13aa(undefined4 param_1, undefined4 param_2)
 * body: 1008:13aa-1008:1b7a
 */

undefined2 __cdecl16far FUN_1008_13aa(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  uint *puVar10;
  int *piVar11;
  int *piVar12;
  undefined2 uVar13;
  char *unaff_CS;
  undefined2 unaff_SS;
  bool bVar14;
  undefined4 uVar15;
  long lVar16;
  uint uVar17;
  int iVar18;
  undefined2 local_e6;
  int local_e4;
  int local_e2;
  int local_d6;
  int local_d4;
  int local_c6;
  uint local_66;
  undefined2 local_64;
  undefined2 uStack_62;
  code *local_60;
  code *local_5e;
  int local_5c;
  int local_5a;
  undefined2 uStack_58;
  uint local_56;
  int local_54;
  undefined4 local_52;
  int local_4e;
  uint local_4c;
  int local_4a;
  int local_48;
  int local_46;
  int *local_44;
  undefined2 uStack_42;
  int local_40;
  int local_3e;
  int *local_3c;
  undefined2 uStack_3a;
  int local_38;
  undefined2 uStack_36;
  uint local_34;
  uint local_32;
  uint local_30;
  uint local_2e;
  uint local_2c;
  uint local_2a;
  uint local_28;
  uint local_26;
  uint local_24;
  uint local_22;
  uint local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  uint local_18;
  undefined4 local_16;
  int local_12;
  int local_10;
  uint local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  _local_64 = CONCAT22(*(undefined2 *)((int)param_1 + 0x126),*(undefined2 *)((int)param_1 + 0x124));
  local_66 = *(int *)((int)param_1 + 0xe0) - 1;
  while (((uVar15 = CONCAT22(local_52._2_2_,(int)local_52),
          *(int *)((int)param_1 + 0x54) <= *(int *)((int)param_1 + 0x58) &&
          (*(int *)((int)*(undefined4 *)((int)param_1 + 300) + 0x12) == 0)) &&
         ((*(int *)((int)param_1 + 0x54) != *(int *)((int)param_1 + 0x58) ||
          (*(uint *)((int)param_1 + 0x56) <=
           (uint)(*(int *)((int)param_1 + 0x112) == 0) + *(int *)((int)param_1 + 0x5a)))))) {
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 300);
    iVar3 = (*(code *)*puVar1)();
    if (iVar3 == 0) {
      return 0;
    }
  }
  local_5c = 0;
  iVar3 = *(int *)((int)param_1 + 0x92);
  uStack_36 = *(undefined2 *)((int)param_1 + 0x94);
  for (; local_5c < *(int *)((int)param_1 + 0x18); local_5c = local_5c + 1) {
    if (*(int *)(iVar3 + 0x18) != 0) {
      if (*(uint *)((int)param_1 + 0x5a) < local_66) {
        local_4c = *(uint *)(iVar3 + 6);
        local_54 = 0;
        local_6._2_2_ = local_4c * 2;
      }
      else {
        local_4c = *(uint *)(iVar3 + 0x10) % *(uint *)(iVar3 + 6);
        if (local_4c == 0) {
          local_4c = *(uint *)(iVar3 + 6);
        }
        local_54 = 1;
        local_6._2_2_ = local_4c;
      }
      bVar14 = *(int *)((int)param_1 + 0x5a) == 0;
      uVar13 = (undefined2)((ulong)_local_64 >> 0x10);
      local_52 = uVar15;
      if (bVar14) {
        puVar9 = (undefined2 *)((int)_local_64 + 0x42 + local_5c * 4);
        puVar1 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 4) + 0x20);
        uVar15 = (*(code *)*puVar1)(unaff_CS,param_1,*puVar9,puVar9[1],0,local_6._2_2_,0);
      }
      else {
        local_6._2_2_ = local_6._2_2_ + *(int *)(iVar3 + 6);
        puVar9 = (undefined2 *)((int)_local_64 + 0x42 + local_5c * 4);
        puVar1 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 4) + 0x20);
        uVar15 = (*(code *)*puVar1)(unaff_CS,param_1,*puVar9,puVar9[1],
                                    (*(int *)((int)param_1 + 0x5a) + -1) * *(int *)(iVar3 + 6),
                                    local_6._2_2_,0);
        uVar15 = CONCAT22((int)((ulong)uVar15 >> 0x10),(int)uVar15 + *(int *)(iVar3 + 6) * 4);
      }
      local_56 = (uint)bVar14;
      uVar13 = (undefined2)((ulong)_local_64 >> 0x10);
      _local_5a = CONCAT22(*(undefined2 *)((int)_local_64 + 0x6c),
                           *(int *)((int)_local_64 + 0x6a) + local_5c * 0xc);
      puVar2 = (uint *)*(undefined4 *)(iVar3 + 0x26);
      uVar13 = (undefined2)((ulong)puVar2 >> 0x10);
      puVar10 = (uint *)puVar2;
      local_20 = *puVar2;
      local_1e = 0;
      local_24 = puVar10[1];
      local_22 = 0;
      local_28 = puVar10[2];
      local_26 = 0;
      local_2c = puVar10[3];
      local_2a = 0;
      local_30 = puVar10[4];
      local_2e = 0;
      local_34 = puVar10[5];
      local_32 = 0;
      uVar13 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x138) >> 0x10);
      puVar9 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x138) + 4 + local_5c * 4);
      local_60 = (code *)*puVar9;
      local_5e = (code *)puVar9[1];
      uVar13 = (undefined2)((ulong)param_2 >> 0x10);
      piVar11 = (int *)((int)param_2 + local_5c * 4);
      local_40 = *piVar11;
      local_3e = piVar11[1];
      local_4e = 0;
      iVar18 = 0;
      local_38 = iVar3;
      while( true ) {
        local_52._2_2_ = (undefined2)((ulong)uVar15 >> 0x10);
        local_52._0_2_ = (int)uVar15;
        iVar3 = local_38;
        if ((int)local_4c <= iVar18) break;
        puVar9 = (undefined2 *)(iVar18 * 4 + (int)local_52);
        piVar11 = (int *)*puVar9;
        uVar13 = puVar9[1];
        if ((local_56 == 0) || (uVar8 = uVar13, piVar12 = piVar11, iVar18 != 0)) {
          iVar3 = iVar18 * 4 + (int)local_52;
          uVar8 = *(undefined2 *)(iVar3 + -2);
          piVar12 = (int *)*(undefined2 *)(iVar3 + -4);
        }
        local_16 = (int *)CONCAT22(uVar8,piVar12);
        if ((local_54 == 0) || (piVar12 = piVar11, uStack_3a = uVar13, local_4c - iVar18 != 1)) {
          iVar3 = iVar18 * 4 + (int)local_52;
          piVar12 = (int *)*(undefined2 *)(iVar3 + 4);
          uStack_3a = *(undefined2 *)(iVar3 + 6);
        }
        local_48 = *local_16;
        local_46 = *piVar11;
        local_4a = *piVar12;
        local_18 = *(int *)(local_38 + 0xe) - 1;
        local_10 = 0;
        _local_3c = (int *)CONCAT22(uStack_3a,piVar12);
        _local_44 = (int *)CONCAT22(uVar13,piVar11);
        local_4e = iVar18;
        local_1c = local_48;
        local_1a = local_4a;
        local_12 = local_46;
        for (local_e = 0; local_c = local_4a, local_a = local_46, local_8 = local_48,
            local_e <= local_18; local_e = local_e + 1) {
          unaff_CS = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
          local_52 = uVar15;
          FUN_1010_1f2c(local_44,uStack_42,&local_e6,unaff_SS,1);
          if (local_e < local_18) {
            local_48 = ((int *)local_16)[0x40];
            local_46 = ((int *)_local_44)[0x40];
            local_4a = ((int *)_local_3c)[0x40];
          }
          iVar3 = *(int *)((int)_local_5a + 2);
          if ((iVar3 != 0) && (local_e4 == 0)) {
            iVar18 = 0;
            uVar4 = 0x24;
            lVar16 = FUN_1000_0764(local_12 - local_46,local_12 - local_46 >> 0xf,local_20,local_1e)
            ;
            lVar16 = FUN_1000_0764((uint)lVar16,(int)((ulong)lVar16 >> 0x10),uVar4,iVar18);
            bVar7 = (byte)iVar3;
            local_6 = lVar16;
            if (lVar16 < 0) {
              uVar4 = local_22;
              uVar5 = FUN_1000_0836();
              uVar17 = local_22;
              uVar6 = FUN_1000_0836();
              uVar15 = FUN_1000_06ca(uVar6 - (uint)local_6,
                                     (uVar17 - local_6._2_2_) - (uint)(uVar6 < (uint)local_6),uVar5,
                                     uVar4);
              local_e4 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_e4)) {
                local_e4 = (1 << (bVar7 & 0x1f)) + -1;
              }
              local_e4 = -local_e4;
            }
            else {
              uVar4 = local_22;
              uVar5 = FUN_1000_0836();
              uVar17 = local_22;
              uVar13 = FUN_1000_0836();
              lVar16 = local_6 + CONCAT22(uVar17,uVar13);
              uVar15 = FUN_1000_06ca((uint)lVar16,(uint)((ulong)lVar16 >> 0x10),uVar5,uVar4);
              local_e4 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_e4)) {
                local_e4 = (1 << (bVar7 & 0x1f)) + -1;
              }
            }
            unaff_CS = (char *)0x1000;
          }
          iVar3 = *(int *)((int)_local_5a + 4);
          if ((iVar3 != 0) && (local_d6 == 0)) {
            iVar18 = 0;
            uVar4 = 0x24;
            lVar16 = FUN_1000_0764(local_8 - local_c,local_8 - local_c >> 0xf,local_20,local_1e);
            lVar16 = FUN_1000_0764((uint)lVar16,(int)((ulong)lVar16 >> 0x10),uVar4,iVar18);
            bVar7 = (byte)iVar3;
            local_6 = lVar16;
            if (lVar16 < 0) {
              uVar4 = local_26;
              uVar5 = FUN_1000_0836();
              uVar17 = local_26;
              uVar6 = FUN_1000_0836();
              uVar15 = FUN_1000_06ca(uVar6 - (uint)local_6,
                                     (uVar17 - local_6._2_2_) - (uint)(uVar6 < (uint)local_6),uVar5,
                                     uVar4);
              local_d6 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_d6)) {
                local_d6 = (1 << (bVar7 & 0x1f)) + -1;
              }
              local_d6 = -local_d6;
            }
            else {
              uVar4 = local_26;
              uVar5 = FUN_1000_0836();
              uVar17 = local_26;
              uVar13 = FUN_1000_0836();
              lVar16 = local_6 + CONCAT22(uVar17,uVar13);
              uVar15 = FUN_1000_06ca((uint)lVar16,(uint)((ulong)lVar16 >> 0x10),uVar5,uVar4);
              local_d6 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_d6)) {
                local_d6 = (1 << (bVar7 & 0x1f)) + -1;
              }
            }
            unaff_CS = (char *)0x1000;
          }
          iVar3 = *(int *)((int)_local_5a + 6);
          if ((iVar3 != 0) && (local_c6 == 0)) {
            iVar18 = 0;
            uVar17 = 9;
            uVar4 = local_c + local_a * -2 + local_8;
            lVar16 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,local_20,local_1e);
            lVar16 = FUN_1000_0764((uint)lVar16,(int)((ulong)lVar16 >> 0x10),uVar17,iVar18);
            bVar7 = (byte)iVar3;
            local_6 = lVar16;
            if (lVar16 < 0) {
              uVar4 = local_2a;
              uVar5 = FUN_1000_0836();
              uVar17 = local_2a;
              uVar6 = FUN_1000_0836();
              uVar15 = FUN_1000_06ca(uVar6 - (uint)local_6,
                                     (uVar17 - local_6._2_2_) - (uint)(uVar6 < (uint)local_6),uVar5,
                                     uVar4);
              local_c6 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_c6)) {
                local_c6 = (1 << (bVar7 & 0x1f)) + -1;
              }
              local_c6 = -local_c6;
            }
            else {
              uVar4 = local_2a;
              uVar5 = FUN_1000_0836();
              uVar17 = local_2a;
              uVar13 = FUN_1000_0836();
              lVar16 = local_6 + CONCAT22(uVar17,uVar13);
              uVar15 = FUN_1000_06ca((uint)lVar16,(uint)((ulong)lVar16 >> 0x10),uVar5,uVar4);
              local_c6 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_c6)) {
                local_c6 = (1 << (bVar7 & 0x1f)) + -1;
              }
            }
            unaff_CS = (char *)0x1000;
          }
          iVar3 = *(int *)((int)_local_5a + 8);
          if ((iVar3 != 0) && (local_d4 == 0)) {
            iVar18 = 0;
            uVar17 = 5;
            uVar4 = ((local_4a - local_1a) - local_48) + local_1c;
            lVar16 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,local_20,local_1e);
            lVar16 = FUN_1000_0764((uint)lVar16,(int)((ulong)lVar16 >> 0x10),uVar17,iVar18);
            bVar7 = (byte)iVar3;
            local_6 = lVar16;
            if (lVar16 < 0) {
              uVar4 = local_2e;
              uVar5 = FUN_1000_0836();
              uVar17 = local_2e;
              uVar6 = FUN_1000_0836();
              uVar15 = FUN_1000_06ca(uVar6 - (uint)local_6,
                                     (uVar17 - local_6._2_2_) - (uint)(uVar6 < (uint)local_6),uVar5,
                                     uVar4);
              local_d4 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_d4)) {
                local_d4 = (1 << (bVar7 & 0x1f)) + -1;
              }
              local_d4 = -local_d4;
            }
            else {
              uVar4 = local_2e;
              uVar5 = FUN_1000_0836();
              uVar17 = local_2e;
              uVar13 = FUN_1000_0836();
              lVar16 = local_6 + CONCAT22(uVar17,uVar13);
              uVar15 = FUN_1000_06ca((uint)lVar16,(uint)((ulong)lVar16 >> 0x10),uVar5,uVar4);
              local_d4 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_d4)) {
                local_d4 = (1 << (bVar7 & 0x1f)) + -1;
              }
            }
            unaff_CS = (char *)0x1000;
          }
          iVar3 = *(int *)((int)_local_5a + 10);
          if ((iVar3 != 0) && (local_e2 == 0)) {
            iVar18 = 0;
            uVar17 = 9;
            uVar4 = local_46 + local_a * -2 + local_12;
            lVar16 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,local_20,local_1e);
            lVar16 = FUN_1000_0764((uint)lVar16,(int)((ulong)lVar16 >> 0x10),uVar17,iVar18);
            bVar7 = (byte)iVar3;
            local_6 = lVar16;
            if (lVar16 < 0) {
              uVar4 = local_32;
              uVar5 = FUN_1000_0836();
              uVar17 = local_32;
              uVar6 = FUN_1000_0836();
              uVar15 = FUN_1000_06ca(uVar6 - (uint)local_6,
                                     (uVar17 - local_6._2_2_) - (uint)(uVar6 < (uint)local_6),uVar5,
                                     uVar4);
              local_e2 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_e2)) {
                local_e2 = (1 << (bVar7 & 0x1f)) + -1;
              }
              local_e2 = -local_e2;
            }
            else {
              uVar4 = local_32;
              uVar5 = FUN_1000_0836();
              uVar17 = local_32;
              uVar13 = FUN_1000_0836();
              lVar16 = local_6 + CONCAT22(uVar17,uVar13);
              uVar15 = FUN_1000_06ca((uint)lVar16,(uint)((ulong)lVar16 >> 0x10),uVar5,uVar4);
              local_e2 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_e2)) {
                local_e2 = (1 << (bVar7 & 0x1f)) + -1;
              }
            }
            unaff_CS = (char *)0x1000;
          }
          (*local_60)(unaff_CS,param_1,local_38,uStack_36,&local_e6);
          local_1c = local_8;
          local_12 = local_a;
          local_1a = local_c;
          _local_44 = (int *)CONCAT22(uStack_42,local_44 + 0x40);
          local_16 = (int *)CONCAT22(local_16._2_2_,(int *)local_16 + 0x40);
          _local_3c = (int *)CONCAT22(uStack_3a,local_3c + 0x40);
          local_10 = local_10 + *(int *)(local_38 + 0x12);
          uVar15 = local_52;
        }
        local_40 = local_40 + *(int *)(local_38 + 0x12) * 4;
        iVar18 = local_4e + 1;
      }
    }
    iVar3 = iVar3 + 0x2e;
  }
  *(int *)((int)param_1 + 0x5a) = *(int *)((int)param_1 + 0x5a) + 1;
  if (*(uint *)((int)param_1 + 0x5a) < *(uint *)((int)param_1 + 0xe0)) {
    return 3;
  }
  return 4;
}



/* ==== FUN_1008_1b7c @ 1008:1b7c ==== 
 * signature: undefined __cdecl16far FUN_1008_1b7c(int param_1, undefined2 param_2, int param_3)
 * body: 1008:1b7c-1008:1d28
 */

void __cdecl16far FUN_1008_1b7c(int param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  int local_a;
  
  puVar8 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  puVar8 = (undefined2 *)(*(code *)*puVar8)();
  uVar6 = (undefined2)((ulong)puVar8 >> 0x10);
  puVar2 = (undefined2 *)puVar8;
  *(undefined2 *)(param_1 + 0x124) = puVar2;
  *(undefined2 *)(param_1 + 0x126) = uVar6;
  *puVar8 = 0xbb6;
  puVar2[1] = 0x1008;
  puVar2[4] = 0xbd4;
  puVar2[5] = 0x1008;
  puVar2[0x36] = 0;
  puVar2[0x35] = 0;
  if (param_3 == 0) {
    puVar8 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 4);
    uVar9 = (*(code *)*puVar8)();
    for (iVar7 = 0; iVar7 < 10; iVar7 = iVar7 + 1) {
      puVar2[iVar7 * 2 + 0xd] = iVar7 * 0x80 + (int)uVar9;
      puVar2[iVar7 * 2 + 0xe] = (int)((ulong)uVar9 >> 0x10);
    }
    puVar2[2] = 0xe94;
    puVar2[3] = 0x1008;
    puVar2[6] = 0xc3a;
    puVar2[7] = 0x1008;
    puVar2[9] = 0;
    puVar2[8] = 0;
  }
  else {
    local_a = 0;
    iVar7 = *(int *)(param_1 + 0x92);
    uVar1 = *(undefined2 *)(param_1 + 0x94);
    for (; local_a < *(int *)(param_1 + 0x18); local_a = local_a + 1) {
      iVar3 = *(int *)(iVar7 + 6);
      if (*(int *)(param_1 + 0x96) != 0) {
        iVar3 = iVar3 * 3;
      }
      iVar4 = FUN_1010_1e9e(*(uint *)(iVar7 + 0x10),0,*(uint *)(iVar7 + 6),
                            (int)*(uint *)(iVar7 + 6) >> 0xf);
      iVar5 = FUN_1010_1e9e(*(uint *)(iVar7 + 0xe),0,*(uint *)(iVar7 + 4),
                            (int)*(uint *)(iVar7 + 4) >> 0xf);
      puVar8 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x14);
      uVar9 = (*(code *)*puVar8)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,
                                 param_2,1,1,iVar5,iVar4,iVar3);
      puVar2[local_a * 2 + 0x21] = (int)uVar9;
      puVar2[local_a * 2 + 0x22] = (int)((ulong)uVar9 >> 0x10);
      iVar7 = iVar7 + 0x2e;
    }
    puVar2[2] = 0xe98;
    puVar2[3] = 0x1008;
    puVar2[6] = (undefined2 *)&DAT_1018_10a4;
    puVar2[7] = 0x1008;
    puVar2[8] = puVar2 + 0x21;
    puVar2[9] = uVar6;
  }
  return;
}



/* ==== FUN_1008_1d2a @ 1008:1d2a ==== 
 * signature: undefined __cdecl16far FUN_1008_1d2a(int param_1, undefined2 param_2)
 * body: 1008:1d2a-1008:1e8b
 */

void __cdecl16far FUN_1008_1d2a(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  byte bVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  bool bVar8;
  undefined4 uVar9;
  long lVar10;
  uint local_6;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x140);
  uVar2 = *(undefined2 *)(param_1 + 0x142);
  puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar9 = (*(code *)*puVar3)();
  *(undefined2 *)(iVar1 + 8) = (int)uVar9;
  *(undefined2 *)(iVar1 + 10) = (int)((ulong)uVar9 >> 0x10);
  puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar9 = (*(code *)*puVar3)();
  *(undefined2 *)(iVar1 + 0xc) = (int)uVar9;
  *(undefined2 *)(iVar1 + 0xe) = (int)((ulong)uVar9 >> 0x10);
  puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar9 = (*(code *)*puVar3)();
  *(undefined2 *)(iVar1 + 0x10) = (int)uVar9;
  *(undefined2 *)(iVar1 + 0x12) = (int)((ulong)uVar9 >> 0x10);
  puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar9 = (*(code *)*puVar3)();
  *(undefined2 *)(iVar1 + 0x14) = (int)uVar9;
  *(undefined2 *)(iVar1 + 0x16) = (int)((ulong)uVar9 >> 0x10);
  local_6 = 0xff80;
  local_4 = -1;
  for (iVar6 = 0; iVar6 < 0x100; iVar6 = iVar6 + 1) {
    lVar10 = FUN_1000_0764(local_6,local_4,0x66e9,1);
    *(int *)((int)*(undefined4 *)(iVar1 + 8) + iVar6 * 2) =
         (int)((ulong)lVar10 >> 0x10) + (uint)(0x7f < (byte)((ulong)lVar10 >> 8));
    lVar10 = FUN_1000_0764(local_6,local_4,0xc5a2,1);
    *(int *)((int)*(undefined4 *)(iVar1 + 0xc) + iVar6 * 2) =
         (int)((ulong)lVar10 >> 0x10) + (uint)(0x7f < (byte)((ulong)lVar10 >> 8));
    lVar10 = FUN_1000_0764(local_6,local_4,0x492e,-1);
    uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x10) >> 0x10);
    puVar5 = (undefined2 *)((int)*(undefined4 *)(iVar1 + 0x10) + iVar6 * 4);
    *puVar5 = (int)lVar10;
    puVar5[1] = (int)((ulong)lVar10 >> 0x10);
    lVar10 = FUN_1000_0764(local_6,local_4,0xa7e6,-1);
    bVar4 = (byte)((ulong)lVar10 >> 8);
    uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x14) >> 0x10);
    puVar5 = (undefined2 *)((int)*(undefined4 *)(iVar1 + 0x14) + iVar6 * 4);
    *puVar5 = CONCAT11(bVar4 + 0x80,(char)lVar10);
    puVar5[1] = (int)((ulong)lVar10 >> 0x10) + (uint)(0x7f < bVar4);
    bVar8 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar8;
  }
  return;
}



/* ==== FUN_1008_1e8c @ 1008:1e8c ==== 
 * signature: undefined __cdecl16far FUN_1008_1e8c(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, int param_5, undefined2 * param_6, int param_7)
 * body: 1008:1e8c-1008:200a
 */

void __cdecl16far
FUN_1008_1e8c(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,int param_5,
             undefined2 *param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined2 *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  uint *puVar22;
  uint uVar23;
  int *piVar24;
  undefined2 *puVar25;
  undefined1 *puVar26;
  undefined2 uVar27;
  undefined2 uVar28;
  
  uVar1 = *(uint *)(param_1 + 0x42);
  iVar2 = *(int *)(param_1 + 0xe2);
  uVar3 = *(undefined2 *)(param_1 + 0xe4);
  uVar27 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x140) >> 0x10);
  iVar20 = (int)*(undefined4 *)(param_1 + 0x140);
  iVar4 = *(int *)(iVar20 + 8);
  uVar5 = *(undefined2 *)(iVar20 + 10);
  iVar6 = *(int *)(iVar20 + 0xc);
  uVar7 = *(undefined2 *)(iVar20 + 0xe);
  iVar8 = *(int *)(iVar20 + 0x10);
  uVar9 = *(undefined2 *)(iVar20 + 0x12);
  iVar10 = *(int *)(iVar20 + 0x14);
  uVar27 = *(undefined2 *)(iVar20 + 0x16);
  while( true ) {
    puVar15 = param_6;
    param_7 = param_7 + -1;
    if (param_7 < 0) break;
    iVar16 = param_5 * 4;
    uVar28 = (undefined2)((ulong)*param_3 >> 0x10);
    piVar24 = (int *)((int)*param_3 + iVar16);
    iVar20 = *piVar24;
    iVar11 = piVar24[1];
    uVar28 = (undefined2)((ulong)param_3[1] >> 0x10);
    piVar24 = (int *)((int)param_3[1] + iVar16);
    iVar12 = *piVar24;
    iVar13 = piVar24[1];
    uVar28 = (undefined2)((ulong)param_3[2] >> 0x10);
    piVar24 = (int *)((int)param_3[2] + iVar16);
    iVar16 = *piVar24;
    iVar14 = piVar24[1];
    param_5 = param_5 + 1;
    uVar28 = (undefined2)((ulong)param_6 >> 0x10);
    puVar25 = (undefined2 *)param_6;
    param_6 = (undefined2 *)CONCAT22(uVar28,puVar25 + 2);
    puVar26 = (undefined1 *)*puVar15;
    uVar28 = puVar25[1];
    for (uVar23 = 0; uVar23 < uVar1; uVar23 = uVar23 + 1) {
      uVar17 = (uint)*(byte *)(iVar20 + uVar23);
      uVar18 = (uint)*(byte *)(iVar12 + uVar23);
      uVar19 = (uint)*(byte *)(iVar16 + uVar23);
      *puVar26 = *(undefined1 *)(*(int *)(uVar19 * 2 + iVar4) + uVar17 + iVar2);
      puVar21 = (uint *)(uVar18 * 4 + iVar10);
      puVar22 = (uint *)(uVar19 * 4 + iVar8);
      puVar26[1] = *(undefined1 *)
                    (puVar21[1] + puVar22[1] + (uint)CARRY2(*puVar21,*puVar22) + iVar2 + uVar17);
      puVar26[2] = *(undefined1 *)(*(int *)(uVar18 * 2 + iVar6) + iVar2 + uVar17);
      puVar26 = puVar26 + 3;
    }
  }
  return;
}



/* ==== FUN_1008_200c @ 1008:200c ==== 
 * signature: undefined __cdecl16far FUN_1008_200c(int param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5, int * param_6, int param_7)
 * body: 1008:200c-1008:20a4
 */

void __cdecl16far
FUN_1008_200c(int param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,int *param_6
             ,int param_7)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  undefined2 uVar10;
  int local_e;
  
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = *(int *)(param_1 + 0x42);
  while( true ) {
    param_7 = param_7 + -1;
    if (param_7 < 0) break;
    for (local_e = 0; local_e < iVar1; local_e = local_e + 1) {
      uVar5 = *(undefined4 *)(local_e * 4 + param_3);
      uVar10 = (undefined2)((ulong)uVar5 >> 0x10);
      puVar8 = (undefined2 *)((int)uVar5 + param_5 * 4);
      uVar3 = puVar8[1];
      iVar4 = ((int *)param_6)[1];
      puVar6 = (undefined1 *)(*param_6 + local_e);
      puVar9 = (undefined1 *)*puVar8;
      for (iVar7 = iVar2; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar6 = *puVar9;
        puVar6 = puVar6 + iVar1;
        puVar9 = puVar9 + 1;
      }
    }
    param_5 = param_5 + 1;
    param_6 = (int *)CONCAT22(param_6._2_2_,(int *)param_6 + 2);
  }
  return;
}



/* ==== FUN_1008_20a6 @ 1008:20a6 ==== 
 * signature: undefined __cdecl16far FUN_1008_20a6(undefined4 param_1, int * param_2, int param_3, undefined2 * param_4, undefined2 param_5, int param_6)
 * body: 1008:20a6-1008:20ce
 */

void __cdecl16far
FUN_1008_20a6(undefined4 param_1,int *param_2,int param_3,undefined2 *param_4,undefined2 param_5,
             int param_6)

{
  FUN_1010_1ed4(*param_2,((int *)param_2)[1],param_3,(undefined2 *)CONCAT22(param_5,param_4),0,
                param_6,*(int *)((int)param_1 + 0x42));
  return;
}



/* ==== FUN_1008_20d0 @ 1008:20d0 ==== 
 * signature: undefined __cdecl16far FUN_1008_20d0(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, int param_5, undefined2 * param_6, int param_7)
 * body: 1008:20d0-1008:2272
 */

void __cdecl16far
FUN_1008_20d0(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,int param_5,
             undefined2 *param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined2 *puVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint *puVar23;
  uint *puVar24;
  uint uVar25;
  int *piVar26;
  undefined2 *puVar27;
  undefined1 *puVar28;
  undefined2 uVar29;
  undefined2 uVar30;
  
  uVar1 = *(uint *)(param_1 + 0x42);
  iVar2 = *(int *)(param_1 + 0xe2);
  uVar3 = *(undefined2 *)(param_1 + 0xe4);
  uVar29 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x140) >> 0x10);
  iVar22 = (int)*(undefined4 *)(param_1 + 0x140);
  iVar4 = *(int *)(iVar22 + 8);
  uVar5 = *(undefined2 *)(iVar22 + 10);
  iVar6 = *(int *)(iVar22 + 0xc);
  uVar7 = *(undefined2 *)(iVar22 + 0xe);
  iVar8 = *(int *)(iVar22 + 0x10);
  uVar9 = *(undefined2 *)(iVar22 + 0x12);
  iVar10 = *(int *)(iVar22 + 0x14);
  uVar29 = *(undefined2 *)(iVar22 + 0x16);
  while (puVar17 = param_6, param_7 = param_7 + -1, -1 < param_7) {
    iVar18 = param_5 * 4;
    uVar30 = (undefined2)((ulong)*param_3 >> 0x10);
    piVar26 = (int *)((int)*param_3 + iVar18);
    iVar22 = *piVar26;
    iVar11 = piVar26[1];
    uVar30 = (undefined2)((ulong)param_3[1] >> 0x10);
    piVar26 = (int *)((int)param_3[1] + iVar18);
    iVar12 = *piVar26;
    iVar13 = piVar26[1];
    uVar30 = (undefined2)((ulong)param_3[2] >> 0x10);
    piVar26 = (int *)((int)param_3[2] + iVar18);
    iVar14 = *piVar26;
    iVar15 = piVar26[1];
    uVar30 = (undefined2)((ulong)param_3[3] >> 0x10);
    piVar26 = (int *)((int)param_3[3] + iVar18);
    iVar18 = *piVar26;
    iVar16 = piVar26[1];
    param_5 = param_5 + 1;
    uVar30 = (undefined2)((ulong)param_6 >> 0x10);
    puVar27 = (undefined2 *)param_6;
    param_6 = (undefined2 *)CONCAT22(uVar30,puVar27 + 2);
    puVar28 = (undefined1 *)*puVar17;
    uVar30 = puVar27[1];
    for (uVar25 = 0; uVar25 < uVar1; uVar25 = uVar25 + 1) {
      uVar19 = (uint)*(byte *)(iVar22 + uVar25);
      uVar20 = (uint)*(byte *)(iVar12 + uVar25);
      uVar21 = (uint)*(byte *)(iVar14 + uVar25);
      *puVar28 = *(undefined1 *)(((iVar2 - *(int *)(uVar21 * 2 + iVar4)) - uVar19) + 0xff);
      puVar23 = (uint *)(uVar20 * 4 + iVar10);
      puVar24 = (uint *)(uVar21 * 4 + iVar8);
      puVar28[1] = *(undefined1 *)
                    (((iVar2 - (puVar23[1] + puVar24[1] + (uint)CARRY2(*puVar23,*puVar24))) - uVar19
                     ) + 0xff);
      puVar28[2] = *(undefined1 *)(((iVar2 - *(int *)(uVar20 * 2 + iVar6)) - uVar19) + 0xff);
      puVar28[3] = *(undefined1 *)(iVar18 + uVar25);
      puVar28 = puVar28 + 4;
    }
  }
  return;
}



/* ==== FUN_1008_2276 @ 1008:2276 ==== 
 * signature: undefined __cdecl16far FUN_1008_2276(undefined4 * param_1, undefined2 param_2)
 * body: 1008:2276-1008:2421
 */

void __cdecl16far FUN_1008_2276(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  bool bVar4;
  undefined2 *puVar5;
  
  puVar5 = (undefined2 *)(*(code *)*(undefined2 *)(undefined2 *)param_1[1])();
  uVar2 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar1 = (undefined2 *)puVar5;
  *(undefined2 **)(param_1 + 0x50) = puVar1;
  *(undefined2 *)((int)param_1 + 0x142) = uVar2;
  *puVar5 = 0x2274;
  puVar1[1] = 0x1008;
  iVar3 = *(int *)((int)param_1 + 0x1a);
  if (iVar3 == 1) {
    bVar4 = *(int *)(param_1 + 6) == 1;
LAB_1008_22e9:
    if (!bVar4) {
LAB_1008_22eb:
      *(undefined2 *)((int)*param_1 + 0x14) = 8;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
  }
  else {
    if ((0 < iVar3 + -1) && (!SBORROW2(iVar3 + -1,1))) {
      if (iVar3 == 3 || iVar3 + -2 < 1) {
        bVar4 = *(int *)(param_1 + 6) == 3;
      }
      else {
        if ((iVar3 + -3 < 1) || (1 < iVar3 + -4)) goto LAB_1008_22cd;
        bVar4 = *(int *)(param_1 + 6) == 4;
      }
      goto LAB_1008_22e9;
    }
LAB_1008_22cd:
    if (*(int *)(param_1 + 6) < 1) goto LAB_1008_22eb;
  }
  iVar3 = *(int *)(param_1 + 7);
  if (iVar3 == 1) {
    *(undefined2 *)((int)param_1 + 0x46) = 1;
    if ((*(int *)((int)param_1 + 0x1a) == 1) || (*(int *)((int)param_1 + 0x1a) == 3)) {
      puVar1[2] = 0x20a6;
      puVar1[3] = 0x1008;
      for (iVar3 = 1; iVar3 < *(int *)(param_1 + 6); iVar3 = iVar3 + 1) {
        *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x92) + iVar3 * 0x2e + 0x18) = 0;
      }
      goto LAB_1008_2404;
    }
LAB_1008_23eb:
    *(undefined2 *)((int)*param_1 + 0x14) = 0x17;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  else {
    if (iVar3 == 2) {
      *(undefined2 *)((int)param_1 + 0x46) = 3;
      if (*(int *)((int)param_1 + 0x1a) != 3) {
        bVar4 = *(int *)((int)param_1 + 0x1a) == 2;
LAB_1008_23e6:
        if (bVar4) {
LAB_1008_2330:
          puVar1[2] = 0x200c;
          puVar1[3] = 0x1008;
          goto LAB_1008_2404;
        }
        goto LAB_1008_23eb;
      }
      puVar1[2] = 0x1e8c;
      puVar1[3] = 0x1008;
    }
    else {
      if (iVar3 != 4) {
        if (*(int *)((int)param_1 + 0x1a) == *(int *)(param_1 + 7)) {
          *(undefined2 *)((int)param_1 + 0x46) = *(undefined2 *)(param_1 + 6);
          goto LAB_1008_2330;
        }
        goto LAB_1008_23eb;
      }
      *(undefined2 *)((int)param_1 + 0x46) = 4;
      if (*(int *)((int)param_1 + 0x1a) != 5) {
        bVar4 = *(int *)((int)param_1 + 0x1a) == 4;
        goto LAB_1008_23e6;
      }
      puVar1[2] = 0x20d0;
      puVar1[3] = 0x1008;
    }
    FUN_1008_1d2a((int)param_1,param_2);
  }
LAB_1008_2404:
  if (*(int *)(param_1 + 0xd) == 0) {
    *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)((int)param_1 + 0x46);
  }
  else {
    *(undefined2 *)(param_1 + 0x12) = 1;
  }
  return;
}



/* ==== FUN_1008_2422 @ 1008:2422 ==== 
 * signature: undefined __cdecl16far FUN_1008_2422(undefined4 * param_1, undefined2 param_2)
 * body: 1008:2422-1008:26d3
 */

void __cdecl16far FUN_1008_2422(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  undefined2 unaff_CS;
  int local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  int local_16;
  int local_10;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x4e);
  uVar2 = *(undefined2 *)((int)param_1 + 0x13a);
  local_18 = 0;
  local_1a = 0;
  local_16 = 0;
  local_1c = 0;
  local_10 = *(int *)((int)param_1 + 0x92);
  uVar3 = *(undefined2 *)(param_1 + 0x25);
  do {
    if (*(int *)(param_1 + 6) <= local_1c) {
      return;
    }
    iVar4 = *(int *)(local_10 + 0x12);
    if (iVar4 == 1) {
      local_1a = 0xcf12;
LAB_1008_24ba:
      local_18 = 0x1008;
      local_16 = 0;
    }
    else {
      if (iVar4 == 2) {
        local_1a = 0xcc68;
        goto LAB_1008_24ba;
      }
      if (iVar4 == 4) {
        local_1a = 0xc67e;
        goto LAB_1008_24ba;
      }
      if (iVar4 == 8) {
        iVar4 = *(int *)((int)param_1 + 0x2e);
        if (iVar4 == 0) {
          local_1a = 0xbe16;
          goto LAB_1008_24ba;
        }
        if (iVar4 == 1) {
          local_1a = 0xb8f6;
          local_18 = 0x1008;
          local_16 = 1;
        }
        else {
          if (iVar4 != 2) {
            *(undefined2 *)((int)*param_1 + 0x14) = 0x2d;
            goto LAB_1008_249e;
          }
          local_1a = 0xb216;
          local_18 = 0x1008;
          local_16 = 2;
        }
      }
      else {
        *(undefined2 *)((int)*param_1 + 0x14) = 6;
        *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)(local_10 + 0x12);
LAB_1008_249e:
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1,param_2);
      }
    }
    *(undefined2 *)(iVar1 + local_1c * 4 + 4) = local_1a;
    *(undefined2 *)(iVar1 + local_1c * 4 + 6) = local_18;
    if ((*(int *)(local_10 + 0x18) != 0) && (*(int *)(iVar1 + 0x2c + local_1c * 2) != local_16)) {
      iVar4 = *(int *)(local_10 + 0x26);
      iVar5 = *(int *)(local_10 + 0x28);
      if (iVar5 != 0 || iVar4 != 0) {
        *(int *)(iVar1 + local_1c * 2 + 0x2c) = local_16;
        if (local_16 == 0) {
          iVar6 = *(int *)(local_10 + 0x2a);
          uVar7 = *(undefined2 *)(local_10 + 0x2c);
          for (iVar10 = 0; iVar10 < 0x40; iVar10 = iVar10 + 1) {
            *(undefined2 *)(iVar6 + iVar10 * 2) =
                 *(undefined2 *)(*(int *)(iVar10 * 2 + 0x43a) * 2 + iVar4);
          }
        }
        else if (local_16 == 1) {
          iVar6 = *(int *)(local_10 + 0x2a);
          uVar7 = *(undefined2 *)(local_10 + 0x2c);
          for (iVar10 = 0; iVar10 < 0x40; iVar10 = iVar10 + 1) {
            iVar8 = iVar10 * 2;
            FUN_1000_0764(*(uint *)(*(int *)(iVar8 + 0x43a) * 2 + iVar4),0,*(uint *)(iVar8 + 0x10),
                          (int)*(uint *)(iVar8 + 0x10) >> 0xf);
            unaff_CS = 0x1000;
            uVar9 = FUN_1000_0842();
            *(undefined2 *)(iVar8 + iVar6) = uVar9;
          }
        }
        else if (local_16 == 2) {
          iVar6 = *(int *)(local_10 + 0x2a);
          uVar7 = *(undefined2 *)(local_10 + 0x2c);
          local_8 = 0;
          for (local_4 = 0; local_4 < 8; local_4 = local_4 + 1) {
            for (iVar10 = 0; iVar10 < 8; iVar10 = iVar10 + 1) {
              *(float *)(local_8 * 4 + iVar6) =
                   (float)*(uint *)(*(int *)(local_8 * 2 + 0x43a) * 2 + iVar4) *
                   (float)*(double *)(local_4 * 8 + 0x90) * (float)*(double *)(iVar10 * 8 + 0x90);
              local_8 = local_8 + 1;
            }
          }
        }
        else {
          *(undefined2 *)((int)*param_1 + 0x14) = 0x2d;
          (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1,param_2);
        }
      }
    }
    local_1c = local_1c + 1;
    local_10 = local_10 + 0x2e;
  } while( true );
}



/* ==== FUN_1008_26d4 @ 1008:26d4 ==== 
 * signature: undefined __cdecl16far FUN_1008_26d4(undefined4 param_1)
 * body: 1008:26d4-1008:2780
 */

void __cdecl16far FUN_1008_26d4(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_CS;
  undefined2 *puVar7;
  undefined4 uVar8;
  
  puVar7 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 4);
  puVar7 = (undefined2 *)(*(code *)*puVar7)();
  uVar3 = (undefined2)((ulong)puVar7 >> 0x10);
  puVar2 = (undefined2 *)puVar7;
  *(undefined2 *)((int)param_1 + 0x138) = puVar2;
  *(undefined2 *)((int)param_1 + 0x13a) = uVar3;
  *puVar7 = 0x2422;
  puVar2[1] = 0x1008;
  iVar6 = *(int *)((int)param_1 + 0x92);
  uVar1 = *(undefined2 *)((int)param_1 + 0x94);
  iVar5 = 0;
  while( true ) {
    if (*(int *)((int)param_1 + 0x18) <= iVar5) break;
    puVar7 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 4);
    uVar8 = (*(code *)*puVar7)(unaff_CS,param_1,1,0x100);
    uVar4 = (undefined2)((ulong)uVar8 >> 0x10);
    *(undefined2 *)(iVar6 + 0x2a) = (int)uVar8;
    *(undefined2 *)(iVar6 + 0x2c) = uVar4;
    unaff_CS = 0x1000;
    FUN_1000_0660((undefined2 *)CONCAT22(uVar4,(undefined2 *)*(undefined2 *)(iVar6 + 0x2a)),0,0x100)
    ;
    puVar2[iVar5 + 0x16] = 0xffff;
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x2e;
  }
  return;
}



/* ==== FUN_1008_2782 @ 1008:2782 ==== 
 * signature: undefined __cdecl16far FUN_1008_2782(undefined4 * param_1, undefined2 param_2)
 * body: 1008:2782-1008:292a
 */

void __cdecl16far FUN_1008_2782(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  int local_6;
  
  iVar1 = *(int *)(param_1 + 0x4d);
  uVar2 = *(undefined2 *)((int)param_1 + 0x136);
  if ((((*(int *)((int)param_1 + 0x112) != 0) || (*(int *)(param_1 + 0x45) != 0x3f)) ||
      (*(int *)((int)param_1 + 0x116) != 0)) || (*(int *)(param_1 + 0x46) != 0)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x74;
    puVar4 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar4)();
  }
  local_6 = 0;
  while( true ) {
    if (*(int *)((int)param_1 + 0xe6) <= local_6) break;
    uVar6 = (undefined2)((ulong)param_1[local_6 + 0x3a] >> 0x10);
    iVar5 = (int)param_1[local_6 + 0x3a];
    iVar3 = *(int *)(iVar5 + 10);
    iVar5 = *(int *)(iVar5 + 0xc);
    if (((iVar3 < 0) || (3 < iVar3)) ||
       (*(int *)((int)param_1 + iVar3 * 4 + 0x72) == 0 && *(int *)(param_1 + iVar3 + 0x1c) == 0)) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x2f;
      *(int *)((int)*param_1 + 0x16) = iVar3;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    if (((iVar5 < 0) || (3 < iVar5)) ||
       (*(int *)((int)param_1 + iVar5 * 4 + 0x82) == 0 && *(int *)(param_1 + iVar5 + 0x20) == 0)) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x2f;
      *(int *)((int)*param_1 + 0x16) = iVar5;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    FUN_1008_292c((int)param_1,param_2,
                  CONCAT22(*(undefined2 *)((int)(param_1 + iVar3 + 0x1c) + 2),
                           *(undefined2 *)(param_1 + iVar3 + 0x1c)),
                  (int *)(iVar3 * 4 + iVar1 + 0x1a),uVar2);
    FUN_1008_292c((int)param_1,param_2,
                  CONCAT22(*(undefined2 *)((int)param_1 + iVar5 * 4 + 0x82),
                           *(undefined2 *)(param_1 + iVar5 + 0x20)),
                  (int *)(iVar1 + iVar5 * 4 + 0x2a),uVar2);
    *(undefined2 *)(iVar1 + local_6 * 2 + 0x10) = 0;
    local_6 = local_6 + 1;
  }
  *(undefined2 *)(iVar1 + 0xc) = 0;
  *(undefined2 *)(iVar1 + 10) = 0;
  *(undefined2 *)(iVar1 + 8) = 0;
  *(undefined2 *)(iVar1 + 0xe) = 0;
  *(undefined2 *)(iVar1 + 0x18) = *(undefined2 *)((int)param_1 + 0xca);
  return;
}



/* ==== FUN_1008_292c @ 1008:292c ==== 
 * signature: undefined __cdecl16far FUN_1008_292c(int param_1, undefined2 param_2, undefined4 param_3, int * param_4, undefined2 param_5)
 * body: 1008:292c-1008:2b35
 */

void __cdecl16far
FUN_1008_292c(int param_1,undefined2 param_2,undefined4 param_3,int *param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  int aiStack_316 [258];
  char local_112 [258];
  int local_10;
  undefined2 local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (param_4[1] == 0 && *param_4 == 0) {
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
    uVar7 = (*(code *)*puVar1)();
    *param_4 = (int)uVar7;
    param_4[1] = (int)((ulong)uVar7 >> 0x10);
  }
  local_e = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
  local_10 = (int)*(undefined4 *)param_4;
  *(int *)(local_10 + 0xae) = (int)param_3;
  *(undefined2 *)(local_10 + 0xb0) = param_3._2_2_;
  iVar4 = 0;
  local_8 = 1;
  for (iVar6 = 1; iVar6 < 0x11; iVar6 = iVar6 + 1) {
    local_8 = iVar6;
    for (iVar5 = 1; iVar5 <= (int)(uint)*(byte *)(iVar6 + (int)param_3); iVar5 = iVar5 + 1) {
      local_112[iVar4] = (char)iVar6;
      iVar4 = iVar4 + 1;
    }
  }
  iVar6 = 0;
  local_112[iVar4] = '\0';
  iVar4 = (int)local_112[0];
  iVar5 = 0;
  while (local_112[iVar5] != '\0') {
    local_4 = iVar4;
    while (local_112[iVar5] == iVar4) {
      aiStack_316[iVar5 + 1] = iVar6;
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 1;
    }
    local_c = iVar5;
    iVar6 = iVar6 * 2;
    iVar4 = local_4 + 1;
    local_4 = iVar4;
  }
  iVar6 = 0;
  for (iVar4 = 1; iVar4 < 0x11; iVar4 = iVar4 + 1) {
    if (*(char *)((int)param_3 + iVar4) == '\0') {
      iVar5 = iVar4 * 4 + local_10;
      *(undefined2 *)(iVar5 + 0x44) = 0xffff;
      *(undefined2 *)(iVar5 + 0x46) = 0xffff;
    }
    else {
      *(int *)(local_10 + iVar4 * 2 + 0x8c) = iVar6;
      piVar3 = (int *)(local_10 + iVar4 * 4);
      *piVar3 = aiStack_316[iVar6 + 1];
      piVar3[1] = 0;
      iVar6 = iVar6 + (uint)*(byte *)((int)param_3 + iVar4);
      piVar3[0x22] = aiStack_316[iVar6];
      piVar3[0x23] = 0;
    }
  }
  *(undefined2 *)(local_10 + 0x88) = 0xffff;
  *(undefined2 *)(local_10 + 0x8a) = 0xf;
  FUN_1000_0660((undefined2 *)CONCAT22(local_e,(undefined2 *)(local_10 + 0xb2)),0,0x200);
  local_c = 0;
  local_8 = 1;
  for (local_8 = 1; local_8 < 9; local_8 = local_8 + 1) {
    for (local_a = 1; local_a <= (int)(uint)*(byte *)(local_8 + (int)param_3); local_a = local_a + 1
        ) {
      bVar2 = 8 - (char)local_8;
      local_4 = aiStack_316[local_c + 1] << (bVar2 & 0x1f);
      local_6 = 1 << (bVar2 & 0x1f);
      for (; 0 < local_6; local_6 = local_6 + -1) {
        *(int *)(local_10 + local_4 * 2 + 0xb2) = local_8;
        *(undefined1 *)(local_10 + local_4 + 0x2b2) = *(undefined1 *)((int)param_3 + 0x11 + local_c)
        ;
        local_4 = local_4 + 1;
      }
      local_c = local_c + 1;
    }
  }
  return;
}



/* ==== FUN_1008_2b36 @ 1008:2b36 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_2b36(undefined2 * param_1, undefined2 param_2, uint param_3, undefined2 param_4, int param_5, int param_6)
 * body: 1008:2b36-1008:2ce3
 */

undefined2 __cdecl16far
FUN_1008_2b36(undefined2 *param_1,undefined2 param_2,uint param_3,undefined2 param_4,int param_5,
             int param_6)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  byte *local_a;
  undefined2 local_8;
  int local_6;
  
  local_a = (byte *)*param_1;
  local_8 = param_1[1];
  local_6 = param_1[2];
  for (; param_5 < 0x19; param_5 = param_5 + 8) {
    if (param_1[3] == 0) {
      if (local_6 == 0) {
        puVar1 = (undefined2 *)((int)*(undefined4 *)((int)*(undefined4 *)(param_1 + 7) + 0x10) + 10)
        ;
        iVar2 = (*(code *)*puVar1)(unaff_CS,param_1[7],param_1[8]);
        if (iVar2 == 0) {
          return 0;
        }
        puVar1 = (undefined2 *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 7) + 0x10);
        uVar6 = (undefined2)((ulong)puVar1 >> 0x10);
        local_a = (byte *)*puVar1;
        local_8 = ((undefined2 *)puVar1)[1];
        local_6 = ((undefined2 *)puVar1)[2];
      }
      local_6 = local_6 + -1;
      uVar5 = (uint)*local_a;
      pbVar4 = local_a + 1;
      local_a = local_a + 1;
      if (uVar5 == 0xff) {
        do {
          if (local_6 == 0) {
            puVar1 = (undefined2 *)
                     ((int)*(undefined4 *)((int)*(undefined4 *)(param_1 + 7) + 0x10) + 10);
            iVar2 = (*(code *)*puVar1)(unaff_CS,param_1[7],param_1[8]);
            if (iVar2 == 0) {
              return 0;
            }
            puVar1 = (undefined2 *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 7) + 0x10);
            uVar6 = (undefined2)((ulong)puVar1 >> 0x10);
            pbVar4 = (byte *)*puVar1;
            local_8 = ((undefined2 *)puVar1)[1];
            local_6 = ((undefined2 *)puVar1)[2];
          }
          local_6 = local_6 + -1;
          local_a = pbVar4 + 1;
          uVar5 = (uint)*pbVar4;
          pbVar4 = local_a;
        } while (uVar5 == 0xff);
        if (uVar5 != 0) {
          param_1[3] = uVar5;
          goto LAB_1008_2c35;
        }
        uVar5 = 0xff;
      }
    }
    else {
LAB_1008_2c35:
      if (param_6 <= param_5) break;
      if (**(int **)(param_1 + 9) == 0) {
        *(undefined2 *)((int)**(undefined4 **)(param_1 + 7) + 0x14) = 0x6f;
        puVar1 = (undefined2 *)((int)**(undefined4 **)(param_1 + 7) + 4);
        (*(code *)*puVar1)(unaff_CS,param_1[7],param_1[8],0xffff);
        **(undefined2 **)(param_1 + 9) = 1;
      }
      uVar5 = 0;
    }
    unaff_CS = 0x1000;
    uVar3 = FUN_1000_0836();
    param_3 = uVar3 | uVar5;
  }
  *param_1 = local_a;
  param_1[1] = local_8;
  param_1[2] = local_6;
  param_1[4] = param_3;
  param_1[5] = param_4;
  param_1[6] = param_5;
  return 1;
}



/* ==== FUN_1008_2ce4 @ 1008:2ce4 ==== 
 * signature: uint __cdecl16far FUN_1008_2ce4(undefined2 * param_1, uint param_2, undefined2 param_3, int param_4, undefined4 param_5, int param_6)
 * body: 1008:2ce4-1008:2e61
 */

uint __cdecl16far
FUN_1008_2ce4(undefined2 *param_1,uint param_2,undefined2 param_3,int param_4,undefined4 param_5,
             int param_6)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  uint local_6;
  uint local_4;
  
  if (param_4 < param_6) {
    iVar2 = FUN_1008_2b36((undefined2 *)param_1,param_1._2_2_,param_2,param_3,param_4,param_6);
    if (iVar2 == 0) {
      return 0xffff;
    }
    param_2 = ((undefined2 *)param_1)[4];
    param_3 = ((undefined2 *)param_1)[5];
    param_4 = ((undefined2 *)param_1)[6];
  }
  param_4 = param_4 - param_6;
  local_6 = FUN_1000_0842();
  local_6 = local_6 & (1 << ((byte)param_6 & 0x1f)) - 1U;
  local_4 = (int)local_6 >> 0xf;
  while( true ) {
    uVar5 = (undefined2)((ulong)param_5 >> 0x10);
    iVar4 = (int)param_5;
    iVar2 = *(int *)(iVar4 + 0x44 + param_6 * 4 + 2);
    if (((int)local_4 < iVar2) ||
       (((int)local_4 <= iVar2 && (local_6 <= *(uint *)(iVar4 + 0x44 + param_6 * 4))))) break;
    local_4 = local_4 << 1 | (uint)((int)local_6 < 0);
    if (param_4 < 1) {
      iVar2 = FUN_1008_2b36((undefined2 *)param_1,param_1._2_2_,param_2,param_3,param_4,1);
      if (iVar2 == 0) {
        return 0xffff;
      }
      param_2 = ((undefined2 *)param_1)[4];
      param_3 = ((undefined2 *)param_1)[5];
      param_4 = ((undefined2 *)param_1)[6];
    }
    param_4 = param_4 + -1;
    uVar3 = FUN_1000_0842();
    local_6 = local_6 << 1 | uVar3 & 1;
    param_6 = param_6 + 1;
  }
  ((undefined2 *)param_1)[4] = param_2;
  ((undefined2 *)param_1)[5] = param_3;
  ((undefined2 *)param_1)[6] = param_4;
  if (param_6 < 0x11) {
    uVar3 = (uint)*(byte *)(local_6 + (*(int *)(iVar4 + 0x8c + param_6 * 2) -
                                      *(int *)(iVar4 + param_6 * 4)) + *(int *)(iVar4 + 0xae) + 0x11
                           );
  }
  else {
    *(undefined2 *)((int)**(undefined4 **)((undefined2 *)param_1 + 7) + 0x14) = 0x70;
    puVar1 = (undefined2 *)((int)**(undefined4 **)((undefined2 *)param_1 + 7) + 4);
    (*(code *)*puVar1)(0x1000,((undefined2 *)param_1)[7],((undefined2 *)param_1)[8],0xffff);
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_1008_2e62 @ 1008:2e62 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_2e62(int param_1, undefined2 param_2)
 * body: 1008:2e62-1008:2ef4
 */

undefined2 __cdecl16far FUN_1008_2e62(int param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  
  iVar2 = *(int *)(param_1 + 0x134);
  uVar3 = *(undefined2 *)(param_1 + 0x136);
  piVar1 = (int *)((int)*(undefined4 *)(param_1 + 0x130) + 0x56);
  *piVar1 = *piVar1 + ((int)(*(int *)(iVar2 + 0xc) + (*(int *)(iVar2 + 0xc) >> 0xf & 7U)) >> 3);
  *(undefined2 *)(iVar2 + 0xc) = 0;
  puVar4 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x130) + 8);
  iVar5 = (*(code *)*puVar4)();
  uVar6 = 0;
  if (iVar5 != 0) {
    for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0xe6); iVar5 = iVar5 + 1) {
      *(undefined2 *)(iVar5 * 2 + iVar2 + 0x10) = 0;
    }
    *(undefined2 *)(iVar2 + 0x18) = *(undefined2 *)(param_1 + 0xca);
    *(undefined2 *)(iVar2 + 0xe) = 0;
    uVar6 = 1;
  }
  return uVar6;
}



/* ==== FUN_1008_2ef6 @ 1008:2ef6 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_2ef6(undefined4 param_1, undefined4 param_2)
 * body: 1008:2ef6-1008:3466
 */

undefined2 __cdecl16far FUN_1008_2ef6(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  uint local_3a;
  undefined2 local_38;
  int local_36;
  undefined4 local_34;
  int local_30;
  undefined2 local_2e;
  int local_2c [4];
  int local_24;
  undefined2 uStack_22;
  int local_20;
  int local_1e;
  int local_1c;
  undefined2 local_1a;
  uint local_18;
  undefined2 local_16;
  int local_14;
  int local_12;
  undefined2 uStack_10;
  undefined4 local_e;
  int local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  local_24 = *(int *)((int)param_1 + 0x134);
  uStack_22 = *(undefined2 *)((int)param_1 + 0x136);
  if (((*(int *)((int)param_1 + 0xca) == 0) || (*(int *)(local_24 + 0x18) != 0)) ||
     (iVar2 = FUN_1008_2e62((int)param_1,param_1._2_2_), iVar2 != 0)) {
    puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x10);
    local_42 = *puVar1;
    local_40 = ((undefined2 *)puVar1)[1];
    local_3e = *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 4);
    local_3c = *(undefined2 *)((int)param_1 + 0x11a);
    local_18 = *(uint *)(local_24 + 8);
    local_16 = *(undefined2 *)(local_24 + 10);
    local_1e = *(int *)(local_24 + 0xc);
    local_30 = local_24 + 0xe;
    local_2e = uStack_22;
    local_2c[0] = *(int *)(local_24 + 0x10);
    local_2c[1] = *(undefined2 *)(local_24 + 0x12);
    local_2c[2] = *(undefined2 *)(local_24 + 0x14);
    local_2c[3] = *(undefined2 *)(local_24 + 0x16);
    local_34 = param_1;
    for (local_20 = 0; local_20 < *(int *)((int)param_1 + 0xfc); local_20 = local_20 + 1) {
      uVar3 = (undefined2)((ulong)param_2 >> 0x10);
      local_e = (int *)CONCAT22(*(undefined2 *)(local_20 * 4 + (int)param_2 + 2),
                                (int *)*(undefined2 *)(local_20 * 4 + (int)param_2));
      local_14 = *(int *)((int)param_1 + 0xfe + local_20 * 2);
      iVar2 = *(int *)((int)param_1 + local_14 * 4 + 0xe8);
      uVar3 = *(undefined2 *)((int)param_1 + local_14 * 4 + 0xea);
      _local_12 = CONCAT22(uVar3,iVar2);
      iVar6 = *(int *)(iVar2 + 10) * 4;
      local_a = *(int *)(local_24 + iVar6 + 0x1a);
      local_8 = *(undefined2 *)(local_24 + iVar6 + 0x1c);
      iVar2 = *(int *)(iVar2 + 0xc) * 4;
      local_1c = *(int *)(local_24 + iVar2 + 0x2a);
      local_1a = *(undefined2 *)(local_24 + iVar2 + 0x2c);
      if (local_1e < 8) {
        iVar2 = FUN_1008_2b36(&local_42,unaff_SS,local_18,local_16,local_1e,0);
        if (iVar2 == 0) goto LAB_1008_2f34;
        local_18 = local_3a;
        local_16 = local_38;
        local_1e = local_36;
        if (7 < local_36) goto LAB_1008_3068;
        local_4 = 1;
LAB_1008_30ad:
        uVar4 = FUN_1008_2ce4((undefined2 *)CONCAT22(unaff_SS,&local_42),local_18,local_16,local_1e,
                              CONCAT22(local_8,local_a),local_4);
        if ((int)uVar4 < 0) goto LAB_1008_2f34;
        local_18 = local_3a;
        local_16 = local_38;
        local_1e = local_36;
      }
      else {
LAB_1008_3068:
        uVar4 = FUN_1000_0842();
        iVar2 = *(int *)((uVar4 & 0xff) * 2 + local_a + 0xb2);
        if (iVar2 == 0) {
          local_4 = 9;
          goto LAB_1008_30ad;
        }
        local_1e = local_1e - iVar2;
        uVar4 = (uint)*(byte *)(local_a + 0x2b2 + (uVar4 & 0xff));
        local_6 = uVar4;
      }
      uVar5 = 0;
      if (uVar4 != 0) {
        if (local_1e < (int)uVar4) {
          iVar2 = FUN_1008_2b36(&local_42,unaff_SS,local_18,local_16,local_1e,uVar4);
          if (iVar2 == 0) goto LAB_1008_2f34;
          local_18 = local_3a;
          local_16 = local_38;
          local_1e = local_36;
        }
        local_1e = local_1e - uVar4;
        uVar5 = FUN_1000_0842();
        uVar5 = uVar5 & (1 << ((byte)uVar4 & 0x1f)) - 1U;
        if ((int)uVar5 < *(int *)(uVar4 * 2 + 0xd0)) {
          uVar5 = uVar5 + *(int *)(uVar4 * 2 + 0xf0);
        }
      }
      if (*(int *)((int)_local_12 + 0x18) == 0) {
LAB_1008_3170:
        for (local_8 = 1; local_8 < 0x40; local_8 = local_8 + 1) {
          if (local_1e < 8) {
            iVar2 = FUN_1008_2b36(&local_42,unaff_SS,local_18,local_16,local_1e,0);
            if (iVar2 == 0) goto LAB_1008_2f34;
            local_18 = local_3a;
            local_16 = local_38;
            local_1e = local_36;
            if (7 < local_36) goto LAB_1008_3322;
            local_4 = 1;
LAB_1008_3367:
            uVar4 = FUN_1008_2ce4((undefined2 *)CONCAT22(unaff_SS,&local_42),local_18,local_16,
                                  local_1e,CONCAT22(local_1a,local_1c),local_4);
            if ((int)uVar4 < 0) goto LAB_1008_2f34;
            local_18 = local_3a;
            local_16 = local_38;
            local_1e = local_36;
          }
          else {
LAB_1008_3322:
            uVar4 = FUN_1000_0842();
            iVar2 = *(int *)((uVar4 & 0xff) * 2 + local_1c + 0xb2);
            if (iVar2 == 0) {
              local_4 = 9;
              goto LAB_1008_3367;
            }
            local_1e = local_1e - iVar2;
            uVar4 = (uint)*(byte *)(local_1c + 0x2b2 + (uVar4 & 0xff));
            local_6 = uVar4;
          }
          uVar5 = uVar4 & 0xf;
          if (uVar5 == 0) {
            if ((int)uVar4 >> 4 != 0xf) break;
            local_8 = local_8 + 0xf;
          }
          else {
            local_8 = local_8 + ((int)uVar4 >> 4);
            if (local_1e < (int)uVar5) {
              iVar2 = FUN_1008_2b36(&local_42,unaff_SS,local_18,local_16,local_1e,uVar5);
              if (iVar2 == 0) goto LAB_1008_2f34;
              local_18 = local_3a;
              local_16 = local_38;
              local_1e = local_36;
            }
            local_1e = local_1e - uVar5;
          }
        }
      }
      else {
        iVar2 = local_2c[local_14];
        local_2c[local_14] = uVar5 + iVar2;
        *local_e = uVar5 + iVar2;
        if (*(int *)((int)_local_12 + 0x12) < 2) goto LAB_1008_3170;
        for (local_8 = 1; local_8 < 0x40; local_8 = local_8 + 1) {
          if (local_1e < 8) {
            iVar2 = FUN_1008_2b36(&local_42,unaff_SS,local_18,local_16,local_1e,0);
            if (iVar2 == 0) goto LAB_1008_2f34;
            local_18 = local_3a;
            local_16 = local_38;
            local_1e = local_36;
            if (7 < local_36) goto LAB_1008_31c4;
            local_4 = 1;
LAB_1008_3209:
            uVar4 = FUN_1008_2ce4((undefined2 *)CONCAT22(unaff_SS,&local_42),local_18,local_16,
                                  local_1e,CONCAT22(local_1a,local_1c),local_4);
            if ((int)uVar4 < 0) goto LAB_1008_2f34;
            local_18 = local_3a;
            local_16 = local_38;
            local_1e = local_36;
          }
          else {
LAB_1008_31c4:
            uVar4 = FUN_1000_0842();
            iVar2 = *(int *)((uVar4 & 0xff) * 2 + local_1c + 0xb2);
            if (iVar2 == 0) {
              local_4 = 9;
              goto LAB_1008_3209;
            }
            local_1e = local_1e - iVar2;
            uVar4 = (uint)*(byte *)(local_1c + 0x2b2 + (uVar4 & 0xff));
            local_6 = uVar4;
          }
          uVar5 = uVar4 & 0xf;
          if (uVar5 == 0) {
            if ((int)uVar4 >> 4 != 0xf) break;
            local_8 = local_8 + 0xf;
          }
          else {
            local_8 = local_8 + ((int)uVar4 >> 4);
            if (local_1e < (int)uVar5) {
              iVar2 = FUN_1008_2b36(&local_42,unaff_SS,local_18,local_16,local_1e,uVar5);
              if (iVar2 == 0) goto LAB_1008_2f34;
              local_18 = local_3a;
              local_16 = local_38;
              local_1e = local_36;
            }
            local_1e = local_1e - uVar5;
            uVar4 = FUN_1000_0842();
            uVar4 = uVar4 & (1 << (sbyte)uVar5) - 1U;
            if ((int)uVar4 < *(int *)(uVar5 * 2 + 0xd0)) {
              uVar4 = uVar4 + *(int *)(uVar5 * 2 + 0xf0);
            }
            ((int *)local_e)[*(int *)(local_8 * 2 + 0x4ba)] = uVar4;
          }
        }
      }
    }
    puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x10);
    *puVar1 = local_42;
    ((undefined2 *)puVar1)[1] = local_40;
    *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 4) = local_3e;
    *(undefined2 *)((int)param_1 + 0x11a) = local_3c;
    *(uint *)(local_24 + 8) = local_18;
    *(undefined2 *)(local_24 + 10) = local_16;
    *(int *)(local_24 + 0xc) = local_1e;
    *(int *)(local_24 + 0x10) = local_2c[0];
    *(undefined2 *)(local_24 + 0x12) = local_2c[1];
    *(undefined2 *)(local_24 + 0x14) = local_2c[2];
    *(undefined2 *)(local_24 + 0x16) = local_2c[3];
    uVar3 = 1;
    *(int *)(local_24 + 0x18) = *(int *)(local_24 + 0x18) + -1;
  }
  else {
LAB_1008_2f34:
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_1008_3468 @ 1008:3468 ==== 
 * signature: undefined __cdecl16far FUN_1008_3468(int param_1, undefined2 param_2)
 * body: 1008:3468-1008:3508
 */

void __cdecl16far FUN_1008_3468(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  
  puVar5 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  puVar5 = (undefined2 *)(*(code *)*puVar5)();
  uVar3 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar2 = (undefined2 *)puVar5;
  *(undefined2 *)(param_1 + 0x134) = puVar2;
  *(undefined2 *)(param_1 + 0x136) = uVar3;
  *puVar5 = 0x2782;
  puVar2[1] = 0x1008;
  puVar2[2] = 0x2ef6;
  puVar2[3] = 0x1008;
  for (iVar4 = 0; iVar4 < 4; iVar4 = iVar4 + 1) {
    puVar2[iVar4 * 2 + 0x16] = 0;
    puVar2[iVar4 * 2 + 0x15] = 0;
    uVar1 = (puVar2 + iVar4 * 2 + 0x15)[1];
    puVar2[iVar4 * 2 + 0xd] = puVar2[iVar4 * 2 + 0x15];
    puVar2[iVar4 * 2 + 0xe] = uVar1;
  }
  return;
}



/* ==== FUN_1008_350a @ 1008:350a ==== 
 * signature: undefined __cdecl16far FUN_1008_350a(undefined4 * param_1, undefined2 param_2)
 * body: 1008:350a-1008:37d0
 */

void __cdecl16far FUN_1008_350a(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  int local_4;
  
  if ((0xffdc < *(uint *)((int)param_1 + 0x16)) || (0xffdc < *(uint *)(param_1 + 5))) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x26;
    *(undefined2 *)((int)*param_1 + 0x16) = 0xffdc;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (*(int *)(param_1 + 0x24) != 8) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0xc;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)(param_1 + 0x24);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (10 < *(int *)(param_1 + 6)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x16;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)(param_1 + 6);
    *(undefined2 *)((int)*param_1 + 0x18) = 10;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  *(undefined2 *)((int)param_1 + 0xda) = 1;
  *(undefined2 *)(param_1 + 0x37) = 1;
  local_4 = 0;
  iVar6 = *(int *)((int)param_1 + 0x92);
  uVar4 = *(undefined2 *)(param_1 + 0x25);
  for (; local_4 < *(int *)(param_1 + 6); local_4 = local_4 + 1) {
    if ((((*(int *)(iVar6 + 4) < 1) || (4 < *(int *)(iVar6 + 4))) || (*(int *)(iVar6 + 6) < 1)) ||
       (4 < *(int *)(iVar6 + 6))) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0xf;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    iVar1 = *(int *)(iVar6 + 4);
    if (iVar1 < *(int *)((int)param_1 + 0xda)) {
      iVar1 = *(int *)((int)param_1 + 0xda);
    }
    *(int *)((int)param_1 + 0xda) = iVar1;
    iVar1 = *(int *)(iVar6 + 6);
    if (iVar1 < *(int *)(param_1 + 0x37)) {
      iVar1 = *(int *)(param_1 + 0x37);
    }
    *(int *)(param_1 + 0x37) = iVar1;
    iVar6 = iVar6 + 0x2e;
  }
  *(undefined2 *)((int)param_1 + 0xde) = 8;
  local_4 = 0;
  iVar6 = *(int *)((int)param_1 + 0x92);
  uVar4 = *(undefined2 *)(param_1 + 0x25);
  for (; local_4 < *(int *)(param_1 + 6); local_4 = local_4 + 1) {
    *(undefined2 *)(iVar6 + 0x12) = 8;
    uVar2 = *(int *)((int)param_1 + 0xda) << 3;
    uVar5 = (int)uVar2 >> 0xf;
    lVar7 = FUN_1000_0764(*(uint *)(iVar6 + 4),(int)*(uint *)(iVar6 + 4) >> 0xf,
                          *(uint *)(param_1 + 5),0);
    uVar3 = FUN_1010_1e7c((uint)lVar7,(int)((ulong)lVar7 >> 0x10),uVar2,uVar5);
    *(undefined2 *)(iVar6 + 0xe) = uVar3;
    uVar2 = *(int *)(param_1 + 0x37) << 3;
    uVar5 = (int)uVar2 >> 0xf;
    lVar7 = FUN_1000_0764(*(uint *)(iVar6 + 6),(int)*(uint *)(iVar6 + 6) >> 0xf,
                          *(uint *)((int)param_1 + 0x16),0);
    uVar3 = FUN_1010_1e7c((uint)lVar7,(int)((ulong)lVar7 >> 0x10),uVar2,uVar5);
    *(undefined2 *)(iVar6 + 0x10) = uVar3;
    uVar2 = *(uint *)((int)param_1 + 0xda);
    uVar5 = (int)uVar2 >> 0xf;
    lVar7 = FUN_1000_0764(*(uint *)(iVar6 + 4),(int)*(uint *)(iVar6 + 4) >> 0xf,
                          *(uint *)(param_1 + 5),0);
    uVar3 = FUN_1010_1e7c((uint)lVar7,(int)((ulong)lVar7 >> 0x10),uVar2,uVar5);
    *(undefined2 *)(iVar6 + 0x14) = uVar3;
    uVar2 = *(uint *)(param_1 + 0x37);
    uVar5 = (int)uVar2 >> 0xf;
    lVar7 = FUN_1000_0764(*(uint *)(iVar6 + 6),(int)*(uint *)(iVar6 + 6) >> 0xf,
                          *(uint *)((int)param_1 + 0x16),0);
    uVar3 = FUN_1010_1e7c((uint)lVar7,(int)((ulong)lVar7 >> 0x10),uVar2,uVar5);
    *(undefined2 *)(iVar6 + 0x16) = uVar3;
    *(undefined2 *)(iVar6 + 0x18) = 1;
    *(undefined2 *)(iVar6 + 0x28) = 0;
    *(undefined2 *)(iVar6 + 0x26) = 0;
    iVar6 = iVar6 + 0x2e;
  }
  uVar4 = FUN_1010_1e7c(*(uint *)((int)param_1 + 0x16),0,*(int *)(param_1 + 0x37) << 3,
                        (*(int *)(param_1 + 0x37) << 3) >> 0xf);
  *(undefined2 *)(param_1 + 0x38) = uVar4;
  if ((*(int *)((int)param_1 + 0xe6) < *(int *)(param_1 + 6)) ||
     (*(int *)((int)param_1 + 0x96) != 0)) {
    *(undefined2 *)((int)param_1[0x4b] + 0x10) = 1;
  }
  else {
    *(undefined2 *)((int)param_1[0x4b] + 0x10) = 0;
  }
  return;
}



/* ==== FUN_1008_37d2 @ 1008:37d2 ==== 
 * signature: uint __cdecl16far FUN_1008_37d2(undefined4 * param_1, undefined2 param_2)
 * body: 1008:37d2-1008:39e3
 */

uint __cdecl16far FUN_1008_37d2(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  uint local_c;
  uint local_a;
  
  if (*(int *)((int)param_1 + 0xe6) == 1) {
    uVar3 = (undefined2)((ulong)param_1[0x3a] >> 0x10);
    iVar2 = (int)param_1[0x3a];
    *(undefined2 *)(param_1 + 0x3e) = *(undefined2 *)(iVar2 + 0xe);
    *(undefined2 *)((int)param_1 + 0xfa) = *(undefined2 *)(iVar2 + 0x10);
    *(undefined2 *)(iVar2 + 0x1a) = 1;
    *(undefined2 *)(iVar2 + 0x1c) = 1;
    *(undefined2 *)(iVar2 + 0x1e) = 1;
    *(undefined2 *)(iVar2 + 0x20) = *(undefined2 *)(iVar2 + 0x12);
    *(undefined2 *)(iVar2 + 0x22) = 1;
    local_a = *(uint *)(iVar2 + 0x10) / *(uint *)(iVar2 + 6);
    uVar1 = *(uint *)(iVar2 + 0x10) % *(uint *)(iVar2 + 6);
    if (uVar1 == 0) {
      uVar1 = *(uint *)(iVar2 + 6);
    }
    *(uint *)(iVar2 + 0x24) = uVar1;
    *(undefined2 *)(param_1 + 0x3f) = 1;
    *(undefined2 *)((int)param_1 + 0xfe) = 0;
  }
  else {
    if ((*(int *)((int)param_1 + 0xe6) < 1) || (4 < *(int *)((int)param_1 + 0xe6))) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x16;
      *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)param_1 + 0xe6);
      *(undefined2 *)((int)*param_1 + 0x18) = 4;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    uVar1 = *(int *)((int)param_1 + 0xda) << 3;
    uVar3 = FUN_1010_1e7c(*(uint *)(param_1 + 5),0,uVar1,(int)uVar1 >> 0xf);
    *(undefined2 *)(param_1 + 0x3e) = uVar3;
    uVar3 = FUN_1010_1e7c(*(uint *)((int)param_1 + 0x16),0,*(int *)(param_1 + 0x37) << 3,
                          (*(int *)(param_1 + 0x37) << 3) >> 0xf);
    *(undefined2 *)((int)param_1 + 0xfa) = uVar3;
    *(undefined2 *)(param_1 + 0x3f) = 0;
    for (local_a = 0; (int)local_a < *(int *)((int)param_1 + 0xe6); local_a = local_a + 1) {
      uVar3 = (undefined2)((ulong)param_1[local_a + 0x3a] >> 0x10);
      iVar2 = (int)param_1[local_a + 0x3a];
      *(undefined2 *)(iVar2 + 0x1a) = *(undefined2 *)(iVar2 + 4);
      *(undefined2 *)(iVar2 + 0x1c) = *(undefined2 *)(iVar2 + 6);
      *(int *)(iVar2 + 0x1e) = *(int *)(iVar2 + 0x1a) * *(int *)(iVar2 + 0x1c);
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x12) * *(int *)(iVar2 + 0x1a);
      local_c = *(uint *)(iVar2 + 0xe) % *(uint *)(iVar2 + 0x1a);
      if (local_c == 0) {
        local_c = *(uint *)(iVar2 + 0x1a);
      }
      *(uint *)(iVar2 + 0x22) = local_c;
      uVar1 = *(uint *)(iVar2 + 0x10) % *(uint *)(iVar2 + 0x1c);
      if (uVar1 == 0) {
        uVar1 = *(uint *)(iVar2 + 0x1c);
      }
      *(uint *)(iVar2 + 0x24) = uVar1;
      iVar2 = *(int *)(iVar2 + 0x1e);
      if (10 < iVar2 + *(int *)(param_1 + 0x3f)) {
        *(undefined2 *)((int)*param_1 + 0x14) = 10;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)
                  ((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,param_2);
      }
      while (0 < iVar2) {
        *(uint *)((int)param_1 + *(int *)(param_1 + 0x3f) * 2 + 0xfe) = local_a;
        *(int *)(param_1 + 0x3f) = *(int *)(param_1 + 0x3f) + 1;
        iVar2 = iVar2 + -1;
      }
    }
  }
  return local_a;
}



/* ==== FUN_1008_39e4 @ 1008:39e4 ==== 
 * signature: undefined __cdecl16far FUN_1008_39e4(undefined4 * param_1, undefined2 param_2)
 * body: 1008:39e4-1008:3abd
 */

void __cdecl16far FUN_1008_39e4(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 *puVar4;
  int local_c;
  
  for (local_c = 0; local_c < *(int *)((int)param_1 + 0xe6); local_c = local_c + 1) {
    uVar3 = (undefined2)((ulong)param_1[local_c + 0x3a] >> 0x10);
    iVar2 = (int)param_1[local_c + 0x3a];
    if (*(int *)(iVar2 + 0x28) == 0 && *(int *)(iVar2 + 0x26) == 0) {
      iVar1 = *(int *)(iVar2 + 8);
      if (((iVar1 < 0) || (3 < iVar1)) ||
         (*(int *)((int)param_1 + iVar1 * 4 + 0x62) == 0 && *(int *)(param_1 + iVar1 + 0x18) == 0))
      {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x31;
        *(int *)((int)*param_1 + 0x16) = iVar1;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1,param_2);
      }
      puVar4 = (undefined2 *)
               (*(code *)*(undefined2 *)(undefined2 *)param_1[1])(unaff_CS,param_1,param_2,1,0x82);
      unaff_CS = 0x1000;
      FUN_1000_0602(puVar4,(undefined2 *)
                           CONCAT22(*(undefined2 *)((int)param_1 + iVar1 * 4 + 0x62),
                                    *(undefined2 **)(param_1 + iVar1 + 0x18)),0x82);
      *(undefined2 *)(iVar2 + 0x26) = (undefined2 *)puVar4;
      *(undefined2 *)(iVar2 + 0x28) = (int)((ulong)puVar4 >> 0x10);
    }
  }
  return;
}



/* ==== FUN_1008_3abe @ 1008:3abe ==== 
 * signature: undefined __cdecl16far FUN_1008_3abe(undefined4 * param_1, undefined2 param_2)
 * body: 1008:3abe-1008:3b1d
 */

void __cdecl16far FUN_1008_3abe(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_1008_37d2(param_1,param_2);
  FUN_1008_39e4(param_1,param_2);
  (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4d])(0x1008,param_1,param_2);
  (*(code *)*(undefined2 *)(undefined2 *)param_1[0x49])(0x1008,param_1,param_2);
  uVar4 = (undefined2)((ulong)param_1[0x49] >> 0x10);
  iVar3 = (int)param_1[0x49];
  uVar1 = *(undefined2 *)(iVar3 + 6);
  puVar2 = (undefined2 *)param_1[0x4b];
  *puVar2 = *(undefined2 *)(iVar3 + 4);
  ((undefined2 *)puVar2)[1] = uVar1;
  return;
}



/* ==== FUN_1008_3b1e @ 1008:3b1e ==== 
 * signature: undefined __cdecl16far FUN_1008_3b1e(undefined4 param_1)
 * body: 1008:3b1e-1008:3b35
 */

void __cdecl16far FUN_1008_3b1e(undefined4 param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 300);
  *puVar1 = 0x3b36;
  ((undefined2 *)puVar1)[1] = 0x1008;
  return;
}



/* ==== FUN_1008_3b36 @ 1008:3b36 ==== 
 * signature: int __cdecl16far FUN_1008_3b36(undefined4 * param_1, undefined2 param_2)
 * body: 1008:3b36-1008:3c20
 */

int __cdecl16far FUN_1008_3b36(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1[0x4b] >> 0x10);
  iVar3 = (int)param_1[0x4b];
  if (*(int *)(iVar3 + 0x12) == 0) {
    puVar1 = (undefined2 *)((int)param_1[0x4c] + 4);
    iVar2 = (*(code *)*puVar1)();
    if (iVar2 == 1) {
      if (*(int *)(iVar3 + 0x14) == 0) {
        if (*(int *)(iVar3 + 0x10) == 0) {
          *(undefined2 *)((int)*param_1 + 0x14) = 0x20;
          (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
        }
        FUN_1008_3abe(param_1,param_2);
      }
      else {
        FUN_1008_350a(param_1,param_2);
        *(undefined2 *)(iVar3 + 0x14) = 0;
      }
    }
    else if (iVar2 == 2) {
      *(undefined2 *)(iVar3 + 0x12) = 1;
      if (*(int *)(iVar3 + 0x14) == 0) {
        if (*(int *)(param_1 + 0x15) < *(int *)(param_1 + 0x16)) {
          *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_1 + 0x15);
        }
      }
      else if (*(int *)((int)param_1[0x4c] + 0x52) != 0) {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x38;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
      }
    }
  }
  else {
    iVar2 = 2;
  }
  return iVar2;
}



/* ==== FUN_1008_3c22 @ 1008:3c22 ==== 
 * signature: undefined __cdecl16far FUN_1008_3c22(undefined4 * param_1, undefined2 param_2)
 * body: 1008:3c22-1008:3c86
 */

void __cdecl16far FUN_1008_3c22(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  puVar1 = (undefined2 *)param_1[0x4b];
  uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar2 = (undefined2 *)puVar1;
  *puVar1 = 0x3b36;
  puVar2[1] = 0x1008;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4c])();
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  *(undefined2 *)(param_1 + 0x17) = 0;
  return;
}



/* ==== FUN_1008_3c88 @ 1008:3c88 ==== 
 * signature: undefined __cdecl16far FUN_1008_3c88(int param_1, undefined2 param_2)
 * body: 1008:3c88-1008:3cff
 */

void __cdecl16far FUN_1008_3c88(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  puVar3 = (undefined2 *)(*(code *)*puVar3)();
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)puVar3;
  *(undefined2 *)(param_1 + 300) = puVar1;
  *(undefined2 *)(param_1 + 0x12e) = uVar2;
  *puVar3 = 0x3b36;
  puVar1[1] = 0x1008;
  puVar1[2] = 0x3c22;
  puVar1[3] = 0x1008;
  puVar1[4] = 0x3abe;
  puVar1[5] = 0x1008;
  puVar1[6] = 0x3b1e;
  puVar1[7] = 0x1008;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 1;
  return;
}



/* ==== FUN_1008_3d00 @ 1008:3d00 ==== 
 * signature: undefined __cdecl16far FUN_1008_3d00(undefined4 param_1)
 * body: 1008:3d00-1008:3e02
 */

void __cdecl16far FUN_1008_3d00(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  int local_a;
  
  iVar1 = *(int *)((int)param_1 + 0x120);
  uVar2 = *(undefined2 *)((int)param_1 + 0x122);
  iVar3 = *(int *)((int)param_1 + 0xde);
  puVar5 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 4);
  uVar12 = (*(code *)*puVar5)();
  *(undefined2 *)(iVar1 + 0x34) = (int)uVar12;
  *(undefined2 *)(iVar1 + 0x36) = (int)((ulong)uVar12 >> 0x10);
  uVar4 = *(undefined2 *)(iVar1 + 0x36);
  *(int *)(iVar1 + 0x38) = *(int *)((int)param_1 + 0x18) * 4 + *(int *)(iVar1 + 0x34);
  *(undefined2 *)(iVar1 + 0x3a) = uVar4;
  local_a = *(int *)((int)param_1 + 0x92);
  uVar4 = *(undefined2 *)((int)param_1 + 0x94);
  for (iVar10 = 0; iVar10 < *(int *)((int)param_1 + 0x18); iVar10 = iVar10 + 1) {
    iVar6 = (*(int *)(local_a + 6) * *(int *)(local_a + 0x12)) / *(int *)((int)param_1 + 0xde);
    puVar5 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 4);
    uVar12 = (*(code *)*puVar5)();
    iVar7 = (int)((ulong)uVar12 >> 0x10);
    iVar9 = (int)uVar12 + iVar6 * 4;
    uVar11 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x34) >> 0x10);
    piVar8 = (int *)((int)*(undefined4 *)(iVar1 + 0x34) + iVar10 * 4);
    *piVar8 = iVar9;
    piVar8[1] = iVar7;
    uVar11 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x38) >> 0x10);
    piVar8 = (int *)((int)*(undefined4 *)(iVar1 + 0x38) + iVar10 * 4);
    *piVar8 = (iVar3 + 4) * iVar6 * 4 + iVar9;
    piVar8[1] = iVar7;
    local_a = local_a + 0x2e;
  }
  return;
}



/* ==== FUN_1008_3e04 @ 1008:3e04 ==== 
 * signature: undefined __cdecl16far FUN_1008_3e04(int param_1, undefined2 param_2)
 * body: 1008:3e04-1008:3fa0
 */

void __cdecl16far FUN_1008_3e04(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined2 *puVar16;
  int iVar17;
  undefined2 *puVar18;
  int *piVar19;
  undefined2 uVar20;
  int local_18;
  
  iVar1 = *(int *)(param_1 + 0x120);
  uVar2 = *(undefined2 *)(param_1 + 0x122);
  iVar3 = *(int *)(param_1 + 0xde);
  local_18 = *(int *)(param_1 + 0x92);
  uVar4 = *(undefined2 *)(param_1 + 0x94);
  for (iVar13 = 0; iVar13 < *(int *)(param_1 + 0x18); iVar13 = iVar13 + 1) {
    iVar10 = (*(int *)(local_18 + 6) * *(int *)(local_18 + 0x12)) / *(int *)(param_1 + 0xde);
    iVar11 = iVar13 * 4;
    uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x34) >> 0x10);
    piVar19 = (int *)((int)*(undefined4 *)(iVar1 + 0x34) + iVar11);
    puVar5 = (undefined2 *)*piVar19;
    iVar6 = piVar19[1];
    uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x38) >> 0x10);
    piVar19 = (int *)((int)*(undefined4 *)(iVar1 + 0x38) + iVar11);
    iVar15 = *piVar19;
    iVar7 = piVar19[1];
    piVar19 = (int *)(iVar1 + 8 + iVar11);
    iVar11 = *piVar19;
    iVar8 = piVar19[1];
    for (iVar14 = 0; iVar12 = (iVar3 + 2) * iVar10, iVar12 - iVar14 != 0 && iVar14 <= iVar12;
        iVar14 = iVar14 + 1) {
      puVar16 = (undefined2 *)(iVar14 * 4 + iVar11);
      uVar20 = *puVar16;
      uVar9 = puVar16[1];
      puVar16 = (undefined2 *)(iVar15 + iVar14 * 4);
      *puVar16 = uVar20;
      puVar16[1] = uVar9;
      puVar5[iVar14 * 2] = uVar20;
      (puVar5 + iVar14 * 2)[1] = uVar9;
    }
    for (iVar14 = 0; iVar14 < iVar10 * 2; iVar14 = iVar14 + 1) {
      iVar12 = (iVar3 * iVar10 + iVar14) * 4;
      puVar16 = (undefined2 *)(iVar12 + iVar11);
      uVar20 = puVar16[1];
      iVar17 = ((iVar3 + -2) * iVar10 + iVar14) * 4;
      puVar18 = (undefined2 *)(iVar17 + iVar15);
      *puVar18 = *puVar16;
      puVar18[1] = uVar20;
      puVar16 = (undefined2 *)(iVar17 + iVar11);
      uVar20 = puVar16[1];
      puVar18 = (undefined2 *)(iVar15 + iVar12);
      *puVar18 = *puVar16;
      puVar18[1] = uVar20;
    }
    for (iVar15 = 0; iVar15 < iVar10; iVar15 = iVar15 + 1) {
      uVar20 = puVar5[1];
      puVar5[(iVar15 - iVar10) * 2] = *puVar5;
      (puVar5 + (iVar15 - iVar10) * 2)[1] = uVar20;
    }
    local_18 = local_18 + 0x2e;
  }
  return;
}



/* ==== FUN_1008_3fa2 @ 1008:3fa2 ==== 
 * signature: undefined __cdecl16far FUN_1008_3fa2(int param_1, undefined2 param_2)
 * body: 1008:3fa2-1008:40fc
 */

void __cdecl16far FUN_1008_3fa2(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 *puVar14;
  int iVar15;
  undefined2 *puVar16;
  int *piVar17;
  undefined2 uVar18;
  int local_12;
  
  iVar1 = *(int *)(param_1 + 0x120);
  uVar2 = *(undefined2 *)(param_1 + 0x122);
  iVar3 = *(int *)(param_1 + 0xde);
  local_12 = *(int *)(param_1 + 0x92);
  uVar4 = *(undefined2 *)(param_1 + 0x94);
  for (iVar11 = 0; iVar11 < *(int *)(param_1 + 0x18); iVar11 = iVar11 + 1) {
    iVar10 = (*(int *)(local_12 + 6) * *(int *)(local_12 + 0x12)) / *(int *)(param_1 + 0xde);
    uVar9 = *(undefined4 *)(iVar1 + 0x34);
    uVar18 = (undefined2)((ulong)uVar9 >> 0x10);
    piVar17 = (int *)((int)uVar9 + iVar11 * 4);
    iVar5 = *piVar17;
    iVar6 = piVar17[1];
    uVar9 = *(undefined4 *)(iVar1 + 0x38);
    uVar18 = (undefined2)((ulong)uVar9 >> 0x10);
    piVar17 = (int *)((int)uVar9 + iVar11 * 4);
    iVar7 = *piVar17;
    iVar8 = piVar17[1];
    for (iVar12 = 0; iVar12 < iVar10; iVar12 = iVar12 + 1) {
      iVar13 = ((iVar3 + 1) * iVar10 + iVar12) * 4;
      puVar14 = (undefined2 *)(iVar13 + iVar5);
      uVar18 = puVar14[1];
      iVar15 = (iVar12 - iVar10) * 4;
      puVar16 = (undefined2 *)(iVar15 + iVar5);
      *puVar16 = *puVar14;
      puVar16[1] = uVar18;
      puVar14 = (undefined2 *)(iVar7 + iVar13);
      uVar18 = puVar14[1];
      puVar16 = (undefined2 *)(iVar7 + iVar15);
      *puVar16 = *puVar14;
      puVar16[1] = uVar18;
      puVar14 = (undefined2 *)(iVar12 * 4 + iVar5);
      uVar18 = puVar14[1];
      iVar13 = ((iVar3 + 2) * iVar10 + iVar12) * 4;
      puVar16 = (undefined2 *)(iVar13 + iVar5);
      *puVar16 = *puVar14;
      puVar16[1] = uVar18;
      puVar14 = (undefined2 *)(iVar12 * 4 + iVar7);
      uVar18 = puVar14[1];
      puVar16 = (undefined2 *)(iVar13 + iVar7);
      *puVar16 = *puVar14;
      puVar16[1] = uVar18;
    }
    local_12 = local_12 + 0x2e;
  }
  return;
}



/* ==== FUN_1008_40fe @ 1008:40fe ==== 
 * signature: undefined __cdecl16far FUN_1008_40fe(undefined4 param_1)
 * body: 1008:40fe-1008:41f4
 */

void __cdecl16far FUN_1008_40fe(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  int iVar13;
  undefined2 uVar14;
  uint local_a;
  
  iVar1 = *(int *)((int)param_1 + 0x120);
  uVar2 = *(undefined2 *)((int)param_1 + 0x122);
  iVar10 = *(int *)((int)param_1 + 0x92);
  uVar3 = *(undefined2 *)((int)param_1 + 0x94);
  for (iVar13 = 0; iVar13 < *(int *)((int)param_1 + 0x18); iVar13 = iVar13 + 1) {
    uVar7 = *(int *)(iVar10 + 6) * *(int *)(iVar10 + 0x12);
    iVar8 = (int)uVar7 / *(int *)((int)param_1 + 0xde);
    local_a = *(uint *)(iVar10 + 0x16) % uVar7;
    if (local_a == 0) {
      local_a = uVar7;
    }
    if (iVar13 == 0) {
      *(int *)(iVar1 + 0x40) = (int)(local_a - 1) / iVar8 + 1;
    }
    uVar6 = *(undefined4 *)(iVar1 + *(int *)(iVar1 + 0x3c) * 4 + 0x34);
    uVar14 = (undefined2)((ulong)uVar6 >> 0x10);
    iVar9 = (int)uVar6;
    iVar4 = *(int *)(iVar9 + iVar13 * 4);
    uVar14 = *(undefined2 *)(iVar9 + iVar13 * 4 + 2);
    for (iVar9 = 0; iVar9 < iVar8 * 2; iVar9 = iVar9 + 1) {
      iVar11 = iVar4 + local_a * 4;
      uVar5 = *(undefined2 *)(iVar11 + -2);
      puVar12 = (undefined2 *)((iVar9 + local_a) * 4 + iVar4);
      *puVar12 = *(undefined2 *)(iVar11 + -4);
      puVar12[1] = uVar5;
    }
    iVar10 = iVar10 + 0x2e;
  }
  return;
}



/* ==== FUN_1008_41f6 @ 1008:41f6 ==== 
 * signature: undefined __cdecl16far FUN_1008_41f6(undefined4 * param_1, int param_2)
 * body: 1008:41f6-1008:429d
 */

void __cdecl16far FUN_1008_41f6(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  iVar1 = *(int *)(puVar3 + 0x48);
  uVar2 = *(undefined2 *)((int)puVar3 + 0x122);
  if (param_2 == 0) {
    if (*(int *)((int)puVar3[0x4f] + 8) == 0) {
      *(undefined2 *)(iVar1 + 4) = 0x429e;
      *(undefined2 *)(iVar1 + 6) = 0x1008;
    }
    else {
      *(undefined2 *)(iVar1 + 4) = 0x433c;
      *(undefined2 *)(iVar1 + 6) = 0x1008;
      FUN_1008_3e04((int)puVar3,uVar4);
      *(undefined2 *)(iVar1 + 0x3c) = 0;
      *(undefined2 *)(iVar1 + 0x3e) = 0;
      *(undefined2 *)(iVar1 + 0x42) = 0;
    }
    *(undefined2 *)(iVar1 + 0x30) = 0;
    *(undefined2 *)(iVar1 + 0x32) = 0;
    return;
  }
  if (param_2 != 2) {
    *(undefined2 *)((int)*param_1 + 0x14) = 4;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    return;
  }
  *(undefined2 *)(iVar1 + 4) = 0x44ee;
  *(undefined2 *)(iVar1 + 6) = 0x1008;
  return;
}



/* ==== FUN_1008_429e @ 1008:429e ==== 
 * signature: undefined __cdecl16far FUN_1008_429e(int param_1, undefined2 param_2)
 * body: 1008:429e-1008:433b
 */

void __cdecl16far FUN_1008_429e(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_c;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x120) >> 0x10);
  iVar4 = (int)*(undefined4 *)(param_1 + 0x120);
  if (*(int *)(iVar4 + 0x30) == 0) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x124) + 0xc);
    iVar3 = (*(code *)*puVar2)();
    if (iVar3 == 0) {
      return;
    }
    *(undefined2 *)(iVar4 + 0x30) = 1;
  }
  uVar1 = *(uint *)(param_1 + 0xde);
  local_c = (uint *)CONCAT22(uVar5,(uint *)(iVar4 + 0x32));
  puVar2 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x128) + 4);
  (*(code *)*puVar2)();
  if (uVar1 <= *local_c) {
    *(undefined2 *)(iVar4 + 0x30) = 0;
    *(undefined2 *)(iVar4 + 0x32) = 0;
  }
  return;
}



/* ==== FUN_1008_433c @ 1008:433c ==== 
 * signature: undefined __cdecl16far FUN_1008_433c(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint * param_5, uint param_6)
 * body: 1008:433c-1008:44ec
 */

void __cdecl16far
FUN_1008_433c(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,uint *param_5,
             uint param_6)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 local_e;
  undefined4 local_a;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x120) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 0x120);
  if (*(int *)(iVar3 + 0x30) == 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x124) + 0xc);
    iVar2 = (*(code *)*puVar1)();
    if (iVar2 == 0) {
      return;
    }
    *(undefined2 *)(iVar3 + 0x30) = 1;
    *(int *)(iVar3 + 0x42) = *(int *)(iVar3 + 0x42) + 1;
  }
  iVar2 = *(int *)(iVar3 + 0x3e);
  if (iVar2 != 0) {
    if (iVar2 == 1) goto LAB_1008_444a;
    if (iVar2 != 2) {
      return;
    }
    local_a = (uint *)CONCAT22(uVar4,(uint *)(iVar3 + 0x32));
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x128) + 4);
    (*(code *)*puVar1)();
    if (*local_a < *(uint *)(iVar3 + 0x40)) {
      return;
    }
    *(undefined2 *)(iVar3 + 0x3e) = 0;
    if (param_6 <= *param_5) {
      return;
    }
  }
  *(undefined2 *)(iVar3 + 0x32) = 0;
  *(int *)(iVar3 + 0x40) = *(int *)(param_1 + 0xde) + -1;
  if (*(int *)(iVar3 + 0x42) == *(int *)(param_1 + 0xe0)) {
    unaff_CS = 0x1008;
    FUN_1008_40fe(CONCAT22(param_2,param_1));
  }
  *(undefined2 *)(iVar3 + 0x3e) = 1;
LAB_1008_444a:
  iVar2 = *(int *)(iVar3 + 0x3c) * 4;
  local_e = (uint *)CONCAT22(uVar4,(uint *)(iVar3 + 0x32));
  puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x128) + 4);
  (*(code *)*puVar1)(unaff_CS,param_1,param_2,*(undefined2 *)(iVar2 + iVar3 + 0x34),
                     *(undefined2 *)(iVar2 + iVar3 + 0x36),(uint *)(iVar3 + 0x32),uVar4,
                     *(undefined2 *)(iVar3 + 0x40),param_3,param_4,param_5);
  if (*(uint *)(iVar3 + 0x40) <= *local_e) {
    if (*(int *)(iVar3 + 0x42) == 1) {
      FUN_1008_3fa2(param_1,param_2);
    }
    *(byte *)(iVar3 + 0x3c) = *(byte *)(iVar3 + 0x3c) ^ 1;
    *(undefined2 *)(iVar3 + 0x30) = 0;
    *(int *)(iVar3 + 0x32) = *(int *)(param_1 + 0xde) + 1;
    *(int *)(iVar3 + 0x40) = *(int *)(param_1 + 0xde) + 2;
    *(undefined2 *)(iVar3 + 0x3e) = 2;
  }
  return;
}



/* ==== FUN_1008_44ee @ 1008:44ee ==== 
 * signature: undefined __cdecl16far FUN_1008_44ee(int param_1, undefined2 param_2)
 * body: 1008:44ee-1008:4523
 */

void __cdecl16far FUN_1008_44ee(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x128) + 4);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_4524 @ 1008:4524 ==== 
 * signature: undefined __cdecl16far FUN_1008_4524(undefined4 * param_1, int param_2)
 * body: 1008:4524-1008:4650
 */

void __cdecl16far FUN_1008_4524(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_CS;
  undefined2 *puVar7;
  undefined4 uVar8;
  
  puVar7 = (undefined2 *)(*(code *)*(undefined2 *)(undefined2 *)((undefined4 *)param_1)[1])();
  uVar4 = (undefined2)((ulong)puVar7 >> 0x10);
  puVar2 = (undefined2 *)puVar7;
  *(undefined2 **)((undefined4 *)param_1 + 0x48) = puVar2;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x122) = uVar4;
  *puVar7 = 0x41f6;
  puVar2[1] = 0x1008;
  if (param_2 != 0) {
    *(undefined2 *)((int)*param_1 + 0x14) = 4;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (*(int *)((int)((undefined4 *)param_1)[0x4f] + 8) == 0) {
    iVar3 = *(int *)((int)(undefined4 *)param_1 + 0xde);
  }
  else {
    if (*(int *)((int)(undefined4 *)param_1 + 0xde) < 2) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x2c;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    unaff_CS = 0x1008;
    FUN_1008_3d00(param_1);
    iVar3 = *(int *)((int)(undefined4 *)param_1 + 0xde) + 2;
  }
  iVar5 = *(int *)((int)(undefined4 *)param_1 + 0x92);
  uVar1 = *(undefined2 *)((undefined4 *)param_1 + 0x25);
  for (iVar6 = 0; iVar6 < *(int *)((undefined4 *)param_1 + 6); iVar6 = iVar6 + 1) {
    puVar7 = (undefined2 *)((int)((undefined4 *)param_1)[1] + 8);
    uVar8 = (*(code *)*puVar7)(unaff_CS,param_1,1,*(int *)(iVar5 + 0xe) * *(int *)(iVar5 + 0x12),
                               iVar3 * ((*(int *)(iVar5 + 6) * *(int *)(iVar5 + 0x12)) /
                                       *(int *)((int)(undefined4 *)param_1 + 0xde)));
    puVar2[iVar6 * 2 + 4] = (int)uVar8;
    puVar2[iVar6 * 2 + 5] = (int)((ulong)uVar8 >> 0x10);
    iVar5 = iVar5 + 0x2e;
  }
  return;
}



/* ==== FUN_1008_4652 @ 1008:4652 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_4652(undefined4 * param_1, undefined2 param_2)
 * body: 1008:4652-1008:4707
 */

undefined2 __cdecl16far FUN_1008_4652(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  *(undefined2 *)((int)*param_1 + 0x14) = 99;
  puVar1 = (undefined2 *)((int)*param_1 + 4);
  (*(code *)*puVar1)();
  if (*(int *)((int)param_1[0x4c] + 0x50) != 0) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3a;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  iVar2 = 0;
  do {
    *(undefined1 *)((int)param_1 + iVar2 + 0x9a) = 0;
    *(undefined1 *)((int)param_1 + iVar2 + 0xaa) = 1;
    *(undefined1 *)((int)param_1 + iVar2 + 0xba) = 5;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  *(undefined2 *)((int)param_1 + 0xca) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined2 *)(param_1 + 0x33) = 0;
  *(undefined1 *)((int)param_1 + 0xce) = 0;
  *(undefined2 *)(param_1 + 0x34) = 1;
  *(undefined2 *)((int)param_1 + 0xd2) = 1;
  *(undefined2 *)(param_1 + 0x35) = 0;
  *(undefined1 *)((int)param_1 + 0xd6) = 0;
  *(undefined2 *)((int)param_1[0x4c] + 0x50) = 1;
  return 1;
}



/* ==== FUN_1008_4708 @ 1008:4708 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_4708(int * param_1, int param_2, int param_3)
 * body: 1008:4708-1008:4c2e
 */

undefined2 __cdecl16far FUN_1008_4708(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint *puVar13;
  undefined2 uVar14;
  undefined4 uVar15;
  undefined4 local_12;
  uint local_e;
  int local_8;
  
  puVar6 = *(undefined2 **)((int *)param_1 + 8);
  uVar14 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar10 = (undefined2 *)puVar6;
  pbVar12 = (byte *)*puVar6;
  local_12._2_2_ = puVar10[1];
  local_8 = puVar10[2];
  ((int *)param_1)[0x4b] = param_2;
  ((int *)param_1)[0x4c] = param_3;
  if (local_8 == 0) {
    iVar8 = (*(code *)puVar10[5])();
    if (iVar8 != 0) {
      pbVar12 = (byte *)*puVar6;
      local_12._2_2_ = puVar10[1];
      local_8 = puVar10[2];
      goto LAB_1008_4771;
    }
LAB_1008_479a:
    uVar14 = 0;
  }
  else {
LAB_1008_4771:
    pbVar11 = pbVar12 + 1;
    bVar2 = *pbVar12;
    local_8 = local_8 + -1;
    if (local_8 == 0) {
      iVar8 = (*(code *)puVar10[5])();
      if (iVar8 == 0) goto LAB_1008_479a;
      pbVar11 = (byte *)*puVar6;
      local_12._2_2_ = puVar10[1];
      local_8 = puVar10[2];
    }
    local_8 = local_8 + -1;
    pbVar12 = pbVar11 + 1;
    bVar3 = *pbVar11;
    uVar1 = (uint)bVar2 * 0x100 + (uint)bVar3;
    if (local_8 == 0) {
      iVar8 = (*(code *)puVar10[5])();
      if (iVar8 == 0) goto LAB_1008_479a;
      pbVar12 = (byte *)*puVar6;
      local_12._2_2_ = puVar10[1];
      local_8 = puVar10[2];
    }
    local_8 = local_8 + -1;
    pbVar11 = pbVar12 + 1;
    ((int *)param_1)[0x48] = (uint)*pbVar12;
    if (local_8 == 0) {
      iVar8 = (*(code *)puVar10[5])();
      if (iVar8 == 0) goto LAB_1008_479a;
      pbVar11 = (byte *)*puVar6;
      local_12._2_2_ = puVar10[1];
      local_8 = puVar10[2];
    }
    pbVar12 = pbVar11 + 1;
    local_8 = local_8 + -1;
    ((int *)param_1)[0xb] = (uint)*pbVar11 << 8;
    if (local_8 == 0) {
      iVar8 = (*(code *)puVar10[5])();
      if (iVar8 == 0) goto LAB_1008_479a;
      pbVar12 = (byte *)*puVar6;
      local_12._2_2_ = puVar10[1];
      local_8 = puVar10[2];
    }
    local_8 = local_8 + -1;
    pbVar11 = pbVar12 + 1;
    ((int *)param_1)[0xb] = ((int *)param_1)[0xb] + (uint)*pbVar12;
    if (local_8 == 0) {
      iVar8 = (*(code *)puVar10[5])();
      if (iVar8 == 0) goto LAB_1008_479a;
      pbVar11 = (byte *)*puVar6;
      local_12._2_2_ = puVar10[1];
      local_8 = puVar10[2];
    }
    pbVar12 = pbVar11 + 1;
    local_8 = local_8 + -1;
    ((int *)param_1)[10] = (uint)*pbVar11 << 8;
    if (local_8 == 0) {
      iVar8 = (*(code *)puVar10[5])();
      if (iVar8 == 0) goto LAB_1008_479a;
      pbVar12 = (byte *)*puVar6;
      local_12._2_2_ = puVar10[1];
      local_8 = puVar10[2];
    }
    local_8 = local_8 + -1;
    ((int *)param_1)[10] = ((int *)param_1)[10] + (uint)*pbVar12;
    local_12 = (byte *)CONCAT22(local_12._2_2_,pbVar12 + 1);
    if (local_8 == 0) {
      iVar8 = (*(code *)puVar10[5])();
      if (iVar8 == 0) goto LAB_1008_479a;
      local_12 = (byte *)CONCAT22(puVar10[1],(byte *)*puVar6);
      local_8 = puVar10[2];
    }
    pbVar7 = local_12;
    local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
    ((int *)param_1)[0xc] = (uint)*pbVar7;
    iVar8 = *param_1;
    iVar9 = ((int *)param_1)[1];
    *(int *)(iVar8 + 0x16) = ((int *)param_1)[0x8d];
    *(int *)(iVar8 + 0x18) = ((int *)param_1)[10];
    *(int *)(iVar8 + 0x1a) = ((int *)param_1)[0xb];
    *(int *)(iVar8 + 0x1c) = ((int *)param_1)[0xc];
    *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x61;
    puVar5 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
    (*(code *)*puVar5)();
    if (*(int *)((int)*(undefined4 *)((int *)param_1 + 0x98) + 0x52) != 0) {
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x37;
      (*(code *)*(undefined2 *)*(undefined2 **)param_1)();
    }
    if (((((int *)param_1)[0xb] == 0) || (((int *)param_1)[10] == 0)) || (((int *)param_1)[0xc] < 1)
       ) {
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x1d;
      (*(code *)*(undefined2 *)*(undefined2 **)param_1)();
    }
    if ((((int *)param_1)[0xc] * 3 - (uVar1 - 8) != 0) ||
       (((int *)param_1)[0xc] * 3 >> 0xf !=
        (uint)CARRY2((uint)bVar2 * 0x100,(uint)bVar3) - (uint)(uVar1 < 8))) {
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 9;
      (*(code *)*(undefined2 *)*(undefined2 **)param_1)();
    }
    if (((int *)param_1)[0x4a] == 0 && ((int *)param_1)[0x49] == 0) {
      uVar15 = (*(code *)*(undefined2 *)*(undefined2 **)((int *)param_1 + 2))();
      ((int *)param_1)[0x49] = (int)uVar15;
      ((int *)param_1)[0x4a] = (int)((ulong)uVar15 >> 0x10);
    }
    local_e = 0;
    puVar13 = (uint *)((int *)param_1)[0x49];
    iVar8 = ((int *)param_1)[0x4a];
    for (; local_8 = local_8 + -1, (int)local_e < ((int *)param_1)[0xc]; local_e = local_e + 1) {
      puVar13[1] = local_e;
      if (local_8 == 0) {
        iVar9 = (*(code *)puVar10[5])();
        if (iVar9 == 0) goto LAB_1008_479a;
        local_12 = (byte *)CONCAT22(puVar10[1],(byte *)*puVar6);
        local_8 = puVar10[2];
      }
      pbVar7 = local_12;
      local_8 = local_8 + -1;
      local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
      *puVar13 = (uint)*pbVar7;
      if (local_8 == 0) {
        iVar9 = (*(code *)puVar10[5])();
        if (iVar9 == 0) goto LAB_1008_479a;
        local_12 = (byte *)CONCAT22(puVar10[1],(byte *)*puVar6);
        local_8 = puVar10[2];
      }
      pbVar7 = local_12;
      local_8 = local_8 + -1;
      local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
      bVar2 = *pbVar7;
      puVar13[2] = (int)(bVar2 & 0xf0) >> 4;
      puVar13[3] = bVar2 & 0xf;
      if (local_8 == 0) {
        iVar9 = (*(code *)puVar10[5])();
        if (iVar9 == 0) goto LAB_1008_479a;
        local_12 = (byte *)CONCAT22(puVar10[1],(byte *)*puVar6);
        local_8 = puVar10[2];
      }
      pbVar7 = local_12;
      local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
      puVar13[4] = (uint)*pbVar7;
      iVar9 = *param_1;
      iVar4 = ((int *)param_1)[1];
      *(uint *)(iVar9 + 0x16) = *puVar13;
      *(uint *)(iVar9 + 0x18) = puVar13[2];
      *(uint *)(iVar9 + 0x1a) = puVar13[3];
      *(uint *)(iVar9 + 0x1c) = puVar13[4];
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x62;
      puVar5 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
      (*(code *)*puVar5)();
      puVar13 = puVar13 + 0x17;
    }
    *(undefined2 *)((int)*(undefined4 *)((int *)param_1 + 0x98) + 0x52) = 1;
    *puVar6 = (byte *)local_12;
    puVar10[1] = local_12._2_2_;
    puVar10[2] = local_8;
    uVar14 = 1;
  }
  return uVar14;
}



/* ==== FUN_1008_4c30 @ 1008:4c30 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_4c30(int * param_1)
 * body: 1008:4c30-1008:50f1
 */

undefined2 __cdecl16far FUN_1008_4c30(int *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined2 *puVar10;
  uint *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined2 uVar14;
  undefined4 local_1c;
  int local_12;
  int local_10;
  uint local_6;
  int iStack_4;
  
  puVar6 = *(undefined2 **)((int *)param_1 + 8);
  uVar14 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar10 = (undefined2 *)puVar6;
  pbVar13 = (byte *)*puVar6;
  local_1c._2_2_ = puVar10[1];
  local_10 = puVar10[2];
  if (*(int *)((int)*(undefined4 *)((int *)param_1 + 0x98) + 0x52) == 0) {
    *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x3b;
    (*(code *)*(undefined2 *)*(undefined2 **)param_1)();
  }
  if (local_10 == 0) {
    iVar7 = (*(code *)puVar10[5])();
    if (iVar7 != 0) {
      pbVar13 = (byte *)*puVar6;
      local_1c._2_2_ = puVar10[1];
      local_10 = puVar10[2];
      goto LAB_1008_4cc4;
    }
LAB_1008_4ced:
    uVar14 = 0;
  }
  else {
LAB_1008_4cc4:
    pbVar12 = pbVar13 + 1;
    local_6 = (uint)*pbVar13 * 0x100;
    local_10 = local_10 + -1;
    if (local_10 == 0) {
      iVar7 = (*(code *)puVar10[5])();
      if (iVar7 == 0) goto LAB_1008_4ced;
      pbVar12 = (byte *)*puVar6;
      local_1c._2_2_ = puVar10[1];
      local_10 = puVar10[2];
    }
    local_10 = local_10 + -1;
    bVar1 = *pbVar12;
    local_1c = (byte *)CONCAT22(local_1c._2_2_,pbVar12 + 1);
    if (local_10 == 0) {
      iVar7 = (*(code *)puVar10[5])();
      if (iVar7 == 0) goto LAB_1008_4ced;
      local_1c = (byte *)CONCAT22(puVar10[1],(byte *)*puVar6);
      local_10 = puVar10[2];
    }
    bVar2 = *local_1c;
    uVar8 = (uint)bVar2;
    if (((((uVar8 + 3) * 2 != local_6 + bVar1) || (CARRY2(local_6,(uint)bVar1))) || (bVar2 == 0)) ||
       (4 < bVar2)) {
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 9;
      (*(code *)*(undefined2 *)*(undefined2 **)param_1)();
    }
    *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 100;
    *(uint *)((int)*(undefined4 *)param_1 + 0x16) = uVar8;
    puVar5 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
    (*(code *)*puVar5)();
    ((int *)param_1)[0x73] = uVar8;
    local_12 = 0;
    pbVar13 = (byte *)local_1c;
    while( true ) {
      local_1c._0_2_ = pbVar13 + 1;
      local_10 = local_10 + -1;
      if ((int)uVar8 <= local_12) break;
      if (local_10 == 0) {
        iVar7 = (*(code *)puVar10[5])();
        if (iVar7 == 0) goto LAB_1008_4ced;
        local_1c._0_2_ = (byte *)*puVar6;
        local_1c._2_2_ = puVar10[1];
        local_10 = puVar10[2];
      }
      local_10 = local_10 + -1;
      pbVar13 = (byte *)local_1c + 1;
      uVar9 = (uint)*(byte *)local_1c;
      if (local_10 == 0) {
        iVar7 = (*(code *)puVar10[5])();
        if (iVar7 == 0) goto LAB_1008_4ced;
        pbVar13 = (byte *)*puVar6;
        local_1c._2_2_ = puVar10[1];
        local_10 = puVar10[2];
      }
      bVar1 = *pbVar13;
      puVar11 = (uint *)((int *)param_1)[0x49];
      iVar7 = ((int *)param_1)[0x4a];
      for (iStack_4 = 0; iStack_4 < ((int *)param_1)[0xc]; iStack_4 = iStack_4 + 1) {
        if (*puVar11 == uVar9) goto LAB_1008_4ecf;
        puVar11 = puVar11 + 0x17;
      }
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 5;
      *(uint *)((int)*(undefined4 *)param_1 + 0x16) = uVar9;
      (*(code *)*(undefined2 *)*(undefined2 **)param_1)();
LAB_1008_4ecf:
      ((int *)param_1)[local_12 * 2 + 0x74] = (int)puVar11;
      ((int *)param_1)[local_12 * 2 + 0x75] = iVar7;
      puVar11[5] = (int)(bVar1 & 0xf0) >> 4;
      puVar11[6] = bVar1 & 0xf;
      iVar4 = *param_1;
      iVar3 = ((int *)param_1)[1];
      *(uint *)(iVar4 + 0x16) = uVar9;
      *(uint *)(iVar4 + 0x18) = puVar11[5];
      *(uint *)(iVar4 + 0x1a) = puVar11[6];
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x65;
      puVar5 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
      (*(code *)*puVar5)();
      local_12 = local_12 + 1;
    }
    if (local_10 == 0) {
      iVar7 = (*(code *)puVar10[5])();
      if (iVar7 == 0) goto LAB_1008_4ced;
      local_1c._0_2_ = (byte *)*puVar6;
      local_1c._2_2_ = puVar10[1];
      local_10 = puVar10[2];
    }
    local_10 = local_10 + -1;
    pbVar13 = (byte *)local_1c + 1;
    ((int *)param_1)[0x89] = (uint)*(byte *)local_1c;
    if (local_10 == 0) {
      iVar7 = (*(code *)puVar10[5])();
      if (iVar7 == 0) goto LAB_1008_4ced;
      pbVar13 = (byte *)*puVar6;
      local_1c._2_2_ = puVar10[1];
      local_10 = puVar10[2];
    }
    local_10 = local_10 + -1;
    pbVar12 = pbVar13 + 1;
    ((int *)param_1)[0x8a] = (uint)*pbVar13;
    if (local_10 == 0) {
      iVar7 = (*(code *)puVar10[5])();
      if (iVar7 == 0) goto LAB_1008_4ced;
      pbVar12 = (byte *)*puVar6;
      local_1c._2_2_ = puVar10[1];
      local_10 = puVar10[2];
    }
    bVar1 = *pbVar12;
    ((int *)param_1)[0x8b] = (int)(bVar1 & 0xf0) >> 4;
    ((int *)param_1)[0x8c] = bVar1 & 0xf;
    iVar7 = *param_1;
    iVar4 = ((int *)param_1)[1];
    *(int *)(iVar7 + 0x16) = ((int *)param_1)[0x89];
    *(int *)(iVar7 + 0x18) = ((int *)param_1)[0x8a];
    *(int *)(iVar7 + 0x1a) = ((int *)param_1)[0x8b];
    *(int *)(iVar7 + 0x1c) = ((int *)param_1)[0x8c];
    *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x66;
    puVar5 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
    (*(code *)*puVar5)();
    *(undefined2 *)((int)*(undefined4 *)((int *)param_1 + 0x98) + 0x54) = 0;
    ((int *)param_1)[0x2a] = ((int *)param_1)[0x2a] + 1;
    *puVar6 = pbVar12 + 1;
    puVar10[1] = local_1c._2_2_;
    puVar10[2] = local_10 + -1;
    uVar14 = 1;
  }
  return uVar14;
}



/* ==== FUN_1008_50f2 @ 1008:50f2 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_50f2(int * param_1, undefined2 param_2)
 * body: 1008:50f2-1008:542f
 */

undefined2 __cdecl16far FUN_1008_50f2(int *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar10;
  long lVar11;
  byte local_22 [4];
  char local_1e;
  byte local_1d;
  byte local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  byte local_16;
  byte local_15;
  undefined4 local_14;
  byte *local_10;
  undefined2 local_e;
  int local_c;
  uint local_a;
  int local_8;
  int local_4;
  
  puVar2 = *(undefined2 **)(param_1 + 8);
  local_14._2_2_ = (undefined2)((ulong)puVar2 >> 0x10);
  puVar7 = (undefined2 *)puVar2;
  pbVar4 = (byte *)*puVar2;
  local_e = puVar7[1];
  iVar3 = puVar7[2];
  local_c = iVar3;
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar7[5])();
    if (iVar3 == 0) {
      return 0;
    }
    pbVar4 = (byte *)*puVar7;
    local_e = puVar7[1];
    iVar3 = puVar7[2];
  }
  pbVar5 = pbVar4 + 1;
  local_a = (uint)*pbVar4 << 8;
  local_8 = 0;
  iVar3 = iVar3 + -1;
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar7[5])();
    if (iVar3 == 0) {
      return 0;
    }
    pbVar5 = (byte *)*puVar7;
    local_e = puVar7[1];
    iVar3 = puVar7[2];
  }
  iVar3 = iVar3 + -1;
  local_10 = pbVar5 + 1;
  uVar6 = 2 - *pbVar5;
  bVar10 = local_a < uVar6;
  local_a = local_a - uVar6;
  local_8 = (local_8 + (uint)(2 < *pbVar5)) - (uint)bVar10;
  if ((local_8 < 0) || ((local_8 < 1 && (local_a < 0xe)))) {
    local_14 = (undefined2 *)CONCAT22(local_14._2_2_,puVar7);
    *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x4a;
    uVar6 = local_a;
    local_c = iVar3;
  }
  else {
    local_14 = (undefined2 *)CONCAT22(local_14._2_2_,puVar7);
    local_4 = 0;
    for (iVar8 = 0; iVar8 < 0xe; iVar8 = iVar8 + 1) {
      if (iVar3 == 0) {
        iVar3 = (*(code *)((undefined2 *)local_14)[5])();
        if (iVar3 == 0) {
          return 0;
        }
        uVar9 = (undefined2)((ulong)local_14 >> 0x10);
        local_10 = (byte *)*local_14;
        local_e = ((undefined2 *)local_14)[1];
        iVar3 = ((undefined2 *)local_14)[2];
      }
      iVar3 = iVar3 + -1;
      local_22[iVar8] = *local_10;
      local_10 = local_10 + 1;
    }
    uVar1 = local_a - 0xe;
    local_8 = local_8 - (uint)(local_a < 0xe);
    local_c = iVar3;
    if ((((local_22[0] == 0x4a) && (local_22[1] == 'F')) && (local_22[2] == 'I')) &&
       ((local_22[3] == 'F' && (local_1e == '\0')))) {
      if (local_1d == 1) {
        local_a = uVar1;
        if (2 < local_1c) {
          *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x56;
          *(undefined2 *)((int)*(undefined4 *)param_1 + 0x16) = 1;
          *(uint *)((int)*(undefined4 *)param_1 + 0x18) = (uint)local_1c;
          goto LAB_1008_5297;
        }
      }
      else {
        *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x71;
        *(uint *)((int)*(undefined4 *)param_1 + 0x16) = (uint)local_1d;
        *(uint *)((int)*(undefined4 *)param_1 + 0x18) = (uint)local_1c;
LAB_1008_5297:
        puVar2 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
        local_a = uVar1;
        (*(code *)*puVar2)();
      }
      param_1[0x66] = 1;
      *(undefined1 *)(param_1 + 0x67) = local_1b;
      param_1[0x68] = CONCAT11(local_1a,local_19);
      param_1[0x69] = CONCAT11(local_18,local_17);
      iVar3 = *param_1;
      local_4 = param_1[1];
      *(int *)(iVar3 + 0x16) = param_1[0x68];
      *(int *)(iVar3 + 0x18) = param_1[0x69];
      *(uint *)(iVar3 + 0x1a) = (uint)*(byte *)(param_1 + 0x67);
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x54;
      puVar2 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
      (*(code *)*puVar2)();
      if (local_16 != 0 || local_15 != 0) {
        *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x57;
        *(uint *)((int)*(undefined4 *)param_1 + 0x16) = (uint)local_16;
        *(uint *)((int)*(undefined4 *)param_1 + 0x18) = (uint)local_15;
        puVar2 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
        (*(code *)*puVar2)();
      }
      unaff_CS = 0x1000;
      lVar11 = FUN_1000_0764((uint)local_16 * (uint)local_15,0,3,0);
      if (lVar11 == CONCAT22(local_8,local_a)) goto LAB_1008_53ec;
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x55;
      uVar6 = local_a;
    }
    else {
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x4a;
      uVar6 = local_a;
      local_a = uVar1;
    }
  }
  *(uint *)((int)*(undefined4 *)param_1 + 0x16) = uVar6;
  puVar2 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
  (*(code *)*puVar2)(unaff_CS,param_1,param_2,1);
LAB_1008_53ec:
  uVar9 = (undefined2)((ulong)local_14 >> 0x10);
  *local_14 = local_10;
  ((undefined2 *)local_14)[1] = local_e;
  ((undefined2 *)local_14)[2] = local_c;
  if ((-1 < local_8) && ((0 < local_8 || (local_a != 0)))) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)(param_1 + 8) + 0xe);
    (*(code *)*puVar2)(unaff_CS,param_1,param_2,local_a,local_8);
  }
  return 1;
}



/* ==== FUN_1008_5430 @ 1008:5430 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_5430(undefined4 * param_1, undefined2 param_2)
 * body: 1008:5430-1008:568d
 */

undefined2 __cdecl16far FUN_1008_5430(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  byte local_20 [4];
  char local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  byte local_15;
  undefined4 local_14;
  byte *local_10;
  undefined2 local_e;
  int local_c;
  uint local_a;
  int local_8;
  undefined2 local_4;
  
  puVar1 = (undefined2 *)param_1[4];
  uVar8 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar6 = (undefined2 *)puVar1;
  local_14 = (undefined2 *)CONCAT22(uVar8,(undefined2 *)local_14);
  pbVar3 = (byte *)*puVar1;
  local_e = puVar6[1];
  iVar2 = puVar6[2];
  local_c = iVar2;
  if (iVar2 == 0) {
    iVar2 = (*(code *)puVar6[5])();
    if (iVar2 != 0) {
      pbVar3 = (byte *)*puVar6;
      local_e = puVar6[1];
      iVar2 = puVar6[2];
      goto LAB_1008_5484;
    }
LAB_1008_54ad:
    uVar8 = 0;
  }
  else {
LAB_1008_5484:
    pbVar4 = pbVar3 + 1;
    local_a = (uint)*pbVar3 << 8;
    local_8 = 0;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      iVar2 = (*(code *)puVar6[5])();
      if (iVar2 == 0) goto LAB_1008_54ad;
      pbVar4 = (byte *)*puVar6;
      local_e = puVar6[1];
      iVar2 = puVar6[2];
    }
    iVar2 = iVar2 + -1;
    local_10 = pbVar4 + 1;
    uVar5 = 2 - *pbVar4;
    bVar9 = local_a < uVar5;
    local_a = local_a - uVar5;
    local_8 = (local_8 + (uint)(2 < *pbVar4)) - (uint)bVar9;
    if ((local_8 < 0) || ((local_8 < 1 && (local_a < 0xc)))) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x4b;
      *(uint *)((int)*param_1 + 0x16) = local_a;
      puVar1 = (undefined2 *)((int)*param_1 + 4);
      local_c = iVar2;
      (*(code *)*puVar1)();
    }
    else {
      local_14 = (undefined2 *)CONCAT22(local_14._2_2_,puVar6);
      local_4 = 0;
      for (iVar7 = 0; iVar7 < 0xc; iVar7 = iVar7 + 1) {
        if (iVar2 == 0) {
          iVar2 = (*(code *)((undefined2 *)local_14)[5])();
          if (iVar2 == 0) goto LAB_1008_54ad;
          uVar8 = (undefined2)((ulong)local_14 >> 0x10);
          local_10 = (byte *)*local_14;
          local_e = ((undefined2 *)local_14)[1];
          iVar2 = ((undefined2 *)local_14)[2];
        }
        iVar2 = iVar2 + -1;
        local_20[iVar7] = *local_10;
        local_10 = local_10 + 1;
      }
      local_8 = local_8 - (uint)(local_a < 0xc);
      local_c = iVar2;
      if ((((local_20[0] == 0x41) && (local_20[1] == 'd')) && (local_20[2] == 'o')) &&
         ((local_20[3] == 'b' && (local_1c == 'e')))) {
        local_4 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar2 = (int)*param_1;
        *(undefined2 *)(iVar2 + 0x16) = CONCAT11(local_1b,local_1a);
        *(undefined2 *)(iVar2 + 0x18) = CONCAT11(local_19,local_18);
        *(undefined2 *)(iVar2 + 0x1a) = CONCAT11(local_17,local_16);
        *(uint *)(iVar2 + 0x1c) = (uint)local_15;
        *(undefined2 *)((int)*param_1 + 0x14) = 0x49;
        puVar1 = (undefined2 *)((int)*param_1 + 4);
        local_a = local_a - 0xc;
        (*(code *)*puVar1)();
        *(undefined2 *)(param_1 + 0x35) = 1;
        *(byte *)((int)param_1 + 0xd6) = local_15;
      }
      else {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x4b;
        *(uint *)((int)*param_1 + 0x16) = local_a;
        puVar1 = (undefined2 *)((int)*param_1 + 4);
        local_a = local_a - 0xc;
        (*(code *)*puVar1)();
      }
      puVar6 = (undefined2 *)local_14;
    }
    *puVar6 = local_10;
    puVar6[1] = local_e;
    puVar6[2] = local_c;
    if ((-1 < local_8) && ((0 < local_8 || (local_a != 0)))) {
      puVar1 = (undefined2 *)((int)param_1[4] + 0xe);
      (*(code *)*puVar1)();
    }
    uVar8 = 1;
  }
  return uVar8;
}



/* ==== FUN_1008_568e @ 1008:568e ==== 
 * signature: undefined2 __cdecl16far FUN_1008_568e(undefined4 * param_1, undefined2 param_2)
 * body: 1008:568e-1008:58f4
 */

undefined2 __cdecl16far FUN_1008_568e(undefined4 *param_1,undefined2 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  byte *pbVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  undefined2 *puVar12;
  undefined2 uVar13;
  bool bVar14;
  undefined4 local_12;
  int local_a;
  uint local_8;
  int local_6;
  
  puVar4 = (undefined2 *)param_1[4];
  uVar13 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar12 = (undefined2 *)puVar4;
  pbVar9 = (byte *)*puVar4;
  uVar7 = puVar12[1];
  local_a = puVar12[2];
  if (local_a == 0) {
    iVar6 = (*(code *)puVar12[5])();
    if (iVar6 != 0) {
      pbVar9 = (byte *)*puVar4;
      uVar7 = puVar12[1];
      local_a = puVar12[2];
      goto LAB_1008_56e5;
    }
LAB_1008_56c9:
    uVar7 = 0;
  }
  else {
LAB_1008_56e5:
    pbVar10 = pbVar9 + 1;
    bVar1 = *pbVar9;
    local_a = local_a + -1;
    if (local_a == 0) {
      iVar6 = (*(code *)puVar12[5])();
      if (iVar6 == 0) goto LAB_1008_56c9;
      pbVar10 = (byte *)*puVar4;
      uVar7 = puVar12[1];
      local_a = puVar12[2];
    }
    local_a = local_a + -1;
    uVar11 = 2 - *pbVar10;
    local_8 = (uint)bVar1 * 0x100 - uVar11;
    local_6 = (uint)(2 < *pbVar10) - (uint)((uint)bVar1 * 0x100 < uVar11);
    local_12 = (byte *)CONCAT22(uVar7,pbVar10 + 1);
    while ((-1 < local_6 && ((0 < local_6 || (local_8 != 0))))) {
      if (local_a == 0) {
        iVar6 = (*(code *)puVar12[5])();
        if (iVar6 == 0) goto LAB_1008_56c9;
        local_12 = (byte *)CONCAT22(puVar12[1],(byte *)*puVar4);
        local_a = puVar12[2];
      }
      pbVar5 = local_12;
      local_a = local_a + -1;
      local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
      bVar1 = *pbVar5;
      uVar11 = (uint)bVar1;
      if (local_a == 0) {
        iVar6 = (*(code *)puVar12[5])();
        if (iVar6 == 0) goto LAB_1008_56c9;
        local_12 = (byte *)CONCAT22(puVar12[1],(byte *)*puVar4);
        local_a = puVar12[2];
      }
      pbVar5 = local_12;
      local_a = local_a + -1;
      local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
      bVar2 = *pbVar5;
      uVar8 = (uint)bVar2;
      bVar14 = local_8 < 2;
      local_8 = local_8 - 2;
      local_6 = local_6 - (uint)bVar14;
      *(undefined2 *)((int)*param_1 + 0x14) = 0x4c;
      *(uint *)((int)*param_1 + 0x16) = uVar11;
      *(uint *)((int)*param_1 + 0x18) = uVar8;
      puVar3 = (undefined2 *)((int)*param_1 + 4);
      (*(code *)*puVar3)();
      if (0x1f < bVar1) {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x18;
        *(uint *)((int)*param_1 + 0x16) = uVar11;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
      }
      if (bVar1 < 0x10) {
        *(byte *)((int)param_1 + uVar11 + 0x9a) = bVar2 & 0xf;
        *(undefined1 *)((int)param_1 + uVar11 + 0xaa) = (char)((int)uVar8 >> 4);
        if (*(byte *)((int)param_1 + uVar11 + 0xaa) < *(byte *)((int)param_1 + uVar11 + 0x9a)) {
          *(undefined2 *)((int)*param_1 + 0x14) = 0x19;
          *(uint *)((int)*param_1 + 0x16) = uVar8;
          (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
        }
      }
      else {
        *(byte *)((int)param_1 + uVar11 + 0xaa) = bVar2;
      }
    }
    *puVar4 = (byte *)local_12;
    puVar12[1] = local_12._2_2_;
    puVar12[2] = local_a;
    uVar7 = 1;
  }
  return uVar7;
}



/* ==== FUN_1008_58f6 @ 1008:58f6 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_58f6(int * param_1, undefined2 param_2)
 * body: 1008:58f6-1008:5cff
 */

undefined2 __cdecl16far FUN_1008_58f6(int *param_1,undefined2 param_2)

{
  byte bVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int *piVar6;
  uint uVar7;
  int extraout_DX;
  undefined2 *puVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar12;
  byte local_12a [256];
  byte local_2a [4];
  byte local_26;
  byte local_25;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  byte local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  uint local_18;
  byte *local_16;
  undefined2 local_14;
  undefined4 local_12;
  int local_e;
  uint local_c;
  int local_a;
  uint local_8;
  int local_4;
  
  puVar2 = *(undefined2 **)(param_1 + 8);
  local_12._2_2_ = (undefined2)((ulong)puVar2 >> 0x10);
  puVar8 = (undefined2 *)puVar2;
  pbVar9 = (byte *)*puVar2;
  local_14 = puVar8[1];
  iVar4 = puVar8[2];
  local_16 = pbVar9;
  local_e = iVar4;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar8[5])();
    if (iVar4 != 0) {
      pbVar9 = (byte *)*puVar8;
      local_14 = puVar8[1];
      iVar4 = puVar8[2];
      goto LAB_1008_594f;
    }
LAB_1008_5977:
    uVar5 = 0;
  }
  else {
LAB_1008_594f:
    pbVar11 = pbVar9 + 1;
    local_c = (uint)*pbVar9 << 8;
    local_a = 0;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      iVar4 = (*(code *)puVar8[5])();
      if (iVar4 == 0) goto LAB_1008_5977;
      pbVar11 = (byte *)*puVar8;
      local_14 = puVar8[1];
      iVar4 = puVar8[2];
    }
    local_e = iVar4 + -1;
    local_16 = pbVar11 + 1;
    uVar7 = 2 - *pbVar11;
    bVar12 = local_c < uVar7;
    local_c = local_c - uVar7;
    local_a = (local_a + (uint)(2 < *pbVar11)) - (uint)bVar12;
    local_12 = (undefined2 *)CONCAT22(local_12._2_2_,puVar8);
    while ((-1 < local_a && ((0 < local_a || (local_c != 0))))) {
      pbVar9 = local_16;
      if (local_e == 0) {
        iVar4 = (*(code *)((undefined2 *)local_12)[5])(unaff_CS,param_1,param_2);
        if (iVar4 == 0) goto LAB_1008_5977;
        uVar5 = (undefined2)((ulong)local_12 >> 0x10);
        local_14 = ((undefined2 *)local_12)[1];
        local_e = ((undefined2 *)local_12)[2];
        pbVar9 = (byte *)*local_12;
      }
      local_e = local_e + -1;
      local_18 = (uint)*pbVar9;
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x4d;
      *(uint *)((int)*(undefined4 *)param_1 + 0x16) = local_18;
      puVar2 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
      (*(code *)*puVar2)();
      local_2a[0] = 0;
      local_8 = 0;
      local_4 = 1;
      iVar10 = local_e;
      pbVar11 = pbVar9 + 1;
      local_16 = pbVar9 + 1;
      for (iVar4 = 1; iVar4 < 0x11; iVar4 = iVar4 + 1) {
        if (iVar10 == 0) {
          iVar10 = (*(code *)((undefined2 *)local_12)[5])(unaff_CS,param_1,param_2);
          if (iVar10 == 0) goto LAB_1008_5977;
          uVar5 = (undefined2)((ulong)local_12 >> 0x10);
          pbVar11 = (byte *)*local_12;
          local_14 = ((undefined2 *)local_12)[1];
          iVar10 = ((undefined2 *)local_12)[2];
        }
        iVar10 = iVar10 + -1;
        bVar1 = *pbVar11;
        local_2a[iVar4] = bVar1;
        local_8 = local_8 + bVar1;
        pbVar11 = pbVar11 + 1;
      }
      bVar12 = local_c < 0x11;
      local_c = local_c - 0x11;
      local_a = local_a - (uint)bVar12;
      iVar4 = *param_1;
      local_4 = param_1[1];
      *(uint *)(iVar4 + 0x16) = (uint)local_2a[1];
      *(uint *)(iVar4 + 0x18) = (uint)local_2a[2];
      *(uint *)(iVar4 + 0x1a) = (uint)local_2a[3];
      *(uint *)(iVar4 + 0x1c) = (uint)local_26;
      *(uint *)(iVar4 + 0x1e) = (uint)local_25;
      *(uint *)(iVar4 + 0x20) = (uint)local_24;
      *(uint *)(iVar4 + 0x22) = (uint)local_23;
      *(uint *)(iVar4 + 0x24) = (uint)local_22;
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x53;
      puVar2 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
      local_16 = pbVar11;
      local_e = iVar10;
      (*(code *)*puVar2)();
      iVar4 = *param_1;
      local_4 = param_1[1];
      *(uint *)(iVar4 + 0x16) = (uint)local_21;
      *(uint *)(iVar4 + 0x18) = (uint)local_20;
      *(uint *)(iVar4 + 0x1a) = (uint)local_1f;
      *(uint *)(iVar4 + 0x1c) = (uint)local_1e;
      *(uint *)(iVar4 + 0x1e) = (uint)local_1d;
      *(uint *)(iVar4 + 0x20) = (uint)local_1c;
      *(uint *)(iVar4 + 0x22) = (uint)local_1b;
      *(uint *)(iVar4 + 0x24) = (uint)local_1a;
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x53;
      puVar2 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
      (*(code *)*puVar2)();
      if ((0x100 < (int)local_8) ||
         ((local_a <= (int)local_8 >> 0xf &&
          ((local_a < (int)local_8 >> 0xf || (local_c < local_8)))))) {
        *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x1a;
        (*(code *)*(undefined2 *)*(undefined2 **)param_1)(unaff_CS,param_1,param_2);
      }
      iVar4 = local_e;
      pbVar9 = local_16;
      for (iVar10 = 0; iVar10 < (int)local_8; iVar10 = iVar10 + 1) {
        if (iVar4 == 0) {
          iVar4 = (*(code *)((undefined2 *)local_12)[5])(unaff_CS,param_1,param_2);
          if (iVar4 == 0) goto LAB_1008_5977;
          uVar5 = (undefined2)((ulong)local_12 >> 0x10);
          pbVar9 = (byte *)*local_12;
          local_14 = ((undefined2 *)local_12)[1];
          iVar4 = ((undefined2 *)local_12)[2];
        }
        iVar4 = iVar4 + -1;
        local_12a[iVar10] = *pbVar9;
        pbVar9 = pbVar9 + 1;
      }
      iVar10 = (int)local_8 >> 0xf;
      bVar12 = local_c < local_8;
      local_c = local_c - local_8;
      local_a = (local_a - iVar10) - (uint)bVar12;
      if ((local_18 & 0x10) == 0) {
        iVar3 = local_18 * 2 + 0x38;
      }
      else {
        local_18 = local_18 - 0x10;
        iVar3 = local_18 * 2 + 0x40;
      }
      piVar6 = param_1 + iVar3;
      local_4 = param_2;
      local_16 = pbVar9;
      local_e = iVar4;
      if (((int)local_18 < 0) || (3 < (int)local_18)) {
        *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x1b;
        *(uint *)((int)*(undefined4 *)param_1 + 0x16) = local_18;
        (*(code *)*(undefined2 *)*(undefined2 **)param_1)(unaff_CS,param_1,param_2);
        iVar10 = extraout_DX;
      }
      if (piVar6[1] == 0 && *piVar6 == 0) {
        iVar4 = FUN_1008_00a6((int)param_1,param_2);
        *piVar6 = iVar4;
        piVar6[1] = iVar10;
      }
      FUN_1000_0602((undefined2 *)CONCAT22(piVar6[1],(undefined2 *)*piVar6),
                    (undefined2 *)CONCAT22(unaff_SS,local_2a),0x11);
      unaff_CS = 0x1000;
      FUN_1000_0602((undefined2 *)CONCAT22(piVar6[1],(undefined2 *)(*piVar6 + 0x11)),
                    (undefined2 *)CONCAT22(unaff_SS,local_12a),0x100);
    }
    *local_12 = local_16;
    ((undefined2 *)local_12)[1] = local_14;
    ((undefined2 *)local_12)[2] = local_e;
    uVar5 = 1;
  }
  return uVar5;
}



/* ==== FUN_1008_5d00 @ 1008:5d00 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_5d00(int * param_1)
 * body: 1008:5d00-1008:60a7
 */

undefined2 __cdecl16far FUN_1008_5d00(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  int extraout_DX;
  int extraout_DX_00;
  undefined2 *puVar14;
  undefined2 *puVar15;
  undefined2 uVar16;
  undefined2 unaff_CS;
  undefined4 local_1c;
  int local_12;
  uint local_c;
  int local_a;
  int local_8;
  uint local_4;
  
  puVar5 = *(undefined2 **)((int *)param_1 + 8);
  uVar16 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar14 = (undefined2 *)puVar5;
  pbVar12 = (byte *)*puVar5;
  uVar7 = puVar14[1];
  local_12 = puVar14[2];
  if (local_12 == 0) {
    iVar6 = (*(code *)puVar14[5])();
    if (iVar6 != 0) {
      pbVar12 = (byte *)*puVar5;
      uVar7 = puVar14[1];
      local_12 = puVar14[2];
      goto LAB_1008_5d54;
    }
LAB_1008_5d7d:
    uVar7 = 0;
  }
  else {
LAB_1008_5d54:
    pbVar11 = pbVar12 + 1;
    bVar1 = *pbVar12;
    local_12 = local_12 + -1;
    if (local_12 == 0) {
      iVar6 = (*(code *)puVar14[5])();
      if (iVar6 == 0) goto LAB_1008_5d7d;
      pbVar11 = (byte *)*puVar5;
      uVar7 = puVar14[1];
      local_12 = puVar14[2];
    }
    local_12 = local_12 + -1;
    uVar13 = 2 - *pbVar11;
    local_a = (uint)(2 < *pbVar11) - (uint)((uint)bVar1 * 0x100 < uVar13);
    local_1c = (byte *)CONCAT22(uVar7,pbVar11 + 1);
    uVar13 = (uint)bVar1 * 0x100 - uVar13;
    while ((local_c = uVar13, -1 < local_a && ((0 < local_a || (local_c != 0))))) {
      if (local_12 == 0) {
        iVar6 = (*(code *)puVar14[5])(unaff_CS,param_1);
        if (iVar6 == 0) goto LAB_1008_5d7d;
        local_1c = (byte *)CONCAT22(puVar14[1],(byte *)*puVar5);
        local_12 = puVar14[2];
      }
      iVar8 = (int)(uint)*local_1c >> 4;
      uVar13 = *local_1c & 0xf;
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x4e;
      *(uint *)((int)*(undefined4 *)param_1 + 0x16) = uVar13;
      *(int *)((int)*(undefined4 *)param_1 + 0x18) = iVar8;
      puVar4 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
      (*(code *)*puVar4)(unaff_CS,param_1,1);
      iVar6 = extraout_DX;
      if (3 < uVar13) {
        *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x1c;
        *(uint *)((int)*(undefined4 *)param_1 + 0x16) = uVar13;
        (*(code *)*(undefined2 *)*(undefined2 **)param_1)(unaff_CS,param_1);
        iVar6 = extraout_DX_00;
      }
      if (((int *)param_1)[uVar13 * 2 + 0x31] == 0 && ((int *)param_1)[uVar13 * 2 + 0x30] == 0) {
        unaff_CS = 0x1008;
        iVar9 = FUN_1008_007a((int)(int *)param_1,param_1._2_2_);
        ((int *)param_1)[uVar13 * 2 + 0x30] = iVar9;
        ((int *)param_1)[uVar13 * 2 + 0x31] = iVar6;
      }
      iVar6 = ((int *)param_1)[uVar13 * 2 + 0x30];
      iVar9 = ((int *)param_1)[uVar13 * 2 + 0x31];
      local_8 = 0;
      while( true ) {
        local_1c._0_2_ = (byte *)local_1c + 1;
        local_12 = local_12 + -1;
        if (0x3f < local_8) break;
        if (iVar8 == 0) {
          if (local_12 == 0) {
            iVar10 = (*(code *)puVar14[5])(unaff_CS,param_1);
            if (iVar10 == 0) goto LAB_1008_5d7d;
            local_1c._0_2_ = (byte *)*puVar5;
            local_1c._2_2_ = puVar14[1];
            local_12 = puVar14[2];
          }
          local_4 = (uint)*(byte *)local_1c;
        }
        else {
          if (local_12 == 0) {
            iVar10 = (*(code *)puVar14[5])(unaff_CS,param_1);
            if (iVar10 == 0) goto LAB_1008_5d7d;
            local_1c._0_2_ = (byte *)*puVar5;
            local_1c._2_2_ = puVar14[1];
            local_12 = puVar14[2];
          }
          pbVar12 = (byte *)local_1c + 1;
          bVar1 = *(byte *)local_1c;
          local_12 = local_12 + -1;
          if (local_12 == 0) {
            iVar10 = (*(code *)puVar14[5])(unaff_CS,param_1);
            if (iVar10 == 0) goto LAB_1008_5d7d;
            pbVar12 = (byte *)*puVar5;
            local_1c._2_2_ = puVar14[1];
            local_12 = puVar14[2];
          }
          local_4 = (uint)bVar1 * 0x100 + (uint)*pbVar12;
          local_1c._0_2_ = pbVar12;
        }
        *(uint *)(local_8 * 2 + iVar6) = local_4;
        local_8 = local_8 + 1;
      }
      iVar10 = 0;
      do {
        iVar2 = *param_1;
        iVar3 = ((int *)param_1)[1];
        puVar15 = (undefined2 *)(iVar10 * 2 + iVar6);
        *(undefined2 *)(iVar2 + 0x16) = *puVar15;
        *(undefined2 *)(iVar2 + 0x18) = puVar15[1];
        *(undefined2 *)(iVar2 + 0x1a) = puVar15[2];
        *(undefined2 *)(iVar2 + 0x1c) = puVar15[3];
        *(undefined2 *)(iVar2 + 0x1e) = puVar15[4];
        *(undefined2 *)(iVar2 + 0x20) = puVar15[5];
        *(undefined2 *)(iVar2 + 0x22) = puVar15[6];
        *(undefined2 *)(iVar2 + 0x24) = puVar15[7];
        *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x5a;
        puVar4 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
        (*(code *)*puVar4)(unaff_CS,param_1,2);
        iVar10 = iVar10 + 8;
      } while (iVar10 < 0x40);
      local_a = local_a - (uint)(local_c < 0x41);
      uVar13 = local_c - 0x41;
      if (iVar8 != 0) {
        local_a = local_a - (uint)(local_c - 0x41 < 0x40);
        uVar13 = local_c - 0x81;
      }
    }
    *puVar5 = (byte *)local_1c;
    puVar14[1] = local_1c._2_2_;
    puVar14[2] = local_12;
    uVar7 = 1;
  }
  return uVar7;
}



/* ==== FUN_1008_60a8 @ 1008:60a8 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_60a8(undefined4 * param_1)
 * body: 1008:60a8-1008:626b
 */

undefined2 __cdecl16far FUN_1008_60a8(undefined4 *param_1)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 uVar9;
  int local_c;
  undefined4 local_a;
  
  puVar3 = (undefined2 *)((undefined4 *)param_1)[4];
  uVar9 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar6 = (undefined2 *)puVar3;
  pbVar7 = (byte *)*puVar3;
  uVar5 = puVar6[1];
  local_c = puVar6[2];
  if (local_c == 0) {
    iVar4 = (*(code *)puVar6[5])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar3;
    uVar5 = puVar6[1];
    local_c = puVar6[2];
  }
  bVar1 = *pbVar7;
  local_a = (byte *)CONCAT22(uVar5,pbVar7 + 1);
  local_c = local_c + -1;
  if (local_c == 0) {
    iVar4 = (*(code *)puVar6[5])();
    if (iVar4 == 0) {
      return 0;
    }
    local_a = (byte *)CONCAT22(puVar6[1],(byte *)*puVar3);
    local_c = puVar6[2];
  }
  local_c = local_c + -1;
  pbVar7 = (byte *)local_a + 1;
  if (((uint)*local_a + (uint)bVar1 * 0x100 != 4) || (CARRY2((uint)*local_a,(uint)bVar1 * 0x100))) {
    *(undefined2 *)((int)*param_1 + 0x14) = 9;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (local_c == 0) {
    iVar4 = (*(code *)puVar6[5])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar3;
    local_a._2_2_ = puVar6[1];
    local_c = puVar6[2];
  }
  pbVar8 = pbVar7 + 1;
  bVar1 = *pbVar7;
  local_c = local_c + -1;
  if (local_c == 0) {
    iVar4 = (*(code *)puVar6[5])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar8 = (byte *)*puVar3;
    local_a._2_2_ = puVar6[1];
    local_c = puVar6[2];
  }
  iVar4 = (uint)bVar1 * 0x100 + (uint)*pbVar8;
  *(undefined2 *)((int)*param_1 + 0x14) = 0x4f;
  *(int *)((int)*param_1 + 0x16) = iVar4;
  puVar2 = (undefined2 *)((int)*param_1 + 4);
  (*(code *)*puVar2)();
  *(int *)((int)(undefined4 *)param_1 + 0xca) = iVar4;
  *puVar3 = pbVar8 + 1;
  puVar6[1] = local_a._2_2_;
  puVar6[2] = local_c + -1;
  return 1;
}



/* ==== FUN_1008_626c @ 1008:626c ==== 
 * signature: undefined2 __cdecl16far FUN_1008_626c(undefined4 * param_1, undefined2 param_2)
 * body: 1008:626c-1008:639f
 */

undefined2 __cdecl16far FUN_1008_626c(undefined4 *param_1,undefined2 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 uVar9;
  int local_10;
  undefined2 local_8;
  
  puVar4 = (undefined2 *)param_1[4];
  uVar9 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar6 = (undefined2 *)puVar4;
  pbVar7 = (byte *)*puVar4;
  local_8 = puVar6[1];
  local_10 = puVar6[2];
  if (local_10 == 0) {
    iVar5 = (*(code *)puVar6[5])();
    if (iVar5 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar4;
    local_8 = puVar6[1];
    local_10 = puVar6[2];
  }
  pbVar8 = pbVar7 + 1;
  bVar1 = *pbVar7;
  local_10 = local_10 + -1;
  if (local_10 == 0) {
    iVar5 = (*(code *)puVar6[5])();
    if (iVar5 == 0) {
      return 0;
    }
    pbVar8 = (byte *)*puVar4;
    local_8 = puVar6[1];
    local_10 = puVar6[2];
  }
  bVar2 = *pbVar8;
  *(undefined2 *)((int)*param_1 + 0x14) = 0x58;
  *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)param_1 + 0x11a);
  *(int *)((int)*param_1 + 0x18) = (uint)bVar1 * 0x100 + (uint)bVar2;
  puVar3 = (undefined2 *)((int)*param_1 + 4);
  (*(code *)*puVar3)();
  *puVar4 = pbVar8 + 1;
  puVar6[1] = local_8;
  puVar6[2] = local_10 + -1;
  puVar4 = (undefined2 *)((int)param_1[4] + 0xe);
  (*(code *)*puVar4)();
  return 1;
}



/* ==== FUN_1008_63a0 @ 1008:63a0 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_63a0(undefined4 * param_1)
 * body: 1008:63a0-1008:651c
 */

undefined2 __cdecl16far FUN_1008_63a0(undefined4 *param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 local_c;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  puVar9 = (undefined4 *)param_1;
  puVar3 = (undefined2 *)puVar9[4];
  uVar12 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar10 = (undefined2 *)puVar3;
  pbVar7 = (byte *)*puVar3;
  local_c = puVar10[1];
  iVar4 = puVar10[2];
  while( true ) {
    while( true ) {
      pbVar6 = pbVar7;
      if (iVar4 == 0) {
        iVar4 = (*(code *)puVar10[5])();
        if (iVar4 == 0) {
          return 0;
        }
        pbVar6 = (byte *)*puVar3;
        local_c = puVar10[1];
        iVar4 = puVar10[2];
      }
      iVar4 = iVar4 + -1;
      pbVar7 = pbVar6 + 1;
      pbVar8 = pbVar7;
      if (*pbVar6 == 0xff) break;
      piVar1 = (int *)((int)puVar9[0x4c] + 0x56);
      *piVar1 = *piVar1 + 1;
      *puVar3 = pbVar7;
      puVar10[1] = local_c;
      puVar10[2] = iVar4;
    }
    do {
      if (iVar4 == 0) {
        iVar4 = (*(code *)puVar10[5])();
        if (iVar4 == 0) {
          return 0;
        }
        pbVar8 = (byte *)*puVar3;
        local_c = puVar10[1];
        iVar4 = puVar10[2];
      }
      iVar4 = iVar4 + -1;
      pbVar7 = pbVar8 + 1;
      uVar5 = (uint)*pbVar8;
      pbVar8 = pbVar7;
    } while (uVar5 == 0xff);
    if (uVar5 != 0) break;
    piVar1 = (int *)((int)puVar9[0x4c] + 0x56);
    *piVar1 = *piVar1 + 2;
    *puVar3 = pbVar7;
    puVar10[1] = local_c;
    puVar10[2] = iVar4;
  }
  if (*(int *)((int)puVar9[0x4c] + 0x56) != 0) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x6e;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)puVar9[0x4c] + 0x56);
    *(uint *)((int)*param_1 + 0x18) = uVar5;
    puVar2 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar2)();
    *(undefined2 *)((int)puVar9[0x4c] + 0x56) = 0;
  }
  *(uint *)((int)puVar9 + 0x11a) = uVar5;
  *puVar3 = pbVar7;
  puVar10[1] = local_c;
  puVar10[2] = iVar4;
  return 1;
}



/* ==== FUN_1008_651e @ 1008:651e ==== 
 * signature: undefined2 __cdecl16far FUN_1008_651e(undefined4 * param_1, undefined2 param_2)
 * body: 1008:651e-1008:6642
 */

undefined2 __cdecl16far FUN_1008_651e(undefined4 *param_1,undefined2 param_2)

{
  byte bVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined2 uVar8;
  undefined2 local_c;
  int local_a;
  
  puVar2 = (undefined2 *)param_1[4];
  uVar8 = (undefined2)((ulong)puVar2 >> 0x10);
  puVar5 = (undefined2 *)puVar2;
  pbVar6 = (byte *)*puVar2;
  local_c = puVar5[1];
  local_a = puVar5[2];
  if (local_a == 0) {
    iVar3 = (*(code *)puVar5[5])();
    if (iVar3 == 0) {
      return 0;
    }
    pbVar6 = (byte *)*puVar2;
    local_c = puVar5[1];
    local_a = puVar5[2];
  }
  local_a = local_a + -1;
  pbVar7 = pbVar6 + 1;
  bVar1 = *pbVar6;
  if (local_a == 0) {
    iVar3 = (*(code *)puVar5[5])();
    if (iVar3 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar2;
    local_c = puVar5[1];
    local_a = puVar5[2];
  }
  uVar4 = (uint)*pbVar7;
  if ((bVar1 != 0xff) || (uVar4 != 0xd8)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x32;
    *(uint *)((int)*param_1 + 0x16) = (uint)bVar1;
    *(uint *)((int)*param_1 + 0x18) = uVar4;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  *(uint *)((int)param_1 + 0x11a) = uVar4;
  *puVar2 = pbVar7 + 1;
  puVar5[1] = local_c;
  puVar5[2] = local_a + -1;
  return 1;
}



/* ==== FUN_1008_6644 @ 1008:6644 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_6644(int * param_1, undefined2 param_2)
 * body: 1008:6644-1008:6891
 */

undefined2 __cdecl16far FUN_1008_6644(int *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  int iVar3;
  
  do {
    if (param_1[0x8d] == 0) {
      if (*(int *)((int)*(undefined4 *)(param_1 + 0x98) + 0x50) == 0) {
        unaff_CS = 0x1008;
        iVar2 = FUN_1008_651e((undefined4 *)param_1,param_2);
        if (iVar2 == 0) {
          return 0;
        }
      }
      else {
        unaff_CS = 0x1008;
        iVar2 = FUN_1008_63a0((undefined4 *)CONCAT22(param_2,param_1));
        if (iVar2 == 0) {
          return 0;
        }
      }
    }
    iVar2 = param_1[0x8d];
    if (iVar2 == 1) {
LAB_1008_6757:
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x59;
      *(int *)((int)*(undefined4 *)param_1 + 0x16) = param_1[0x8d];
      puVar1 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
      (*(code *)*puVar1)();
    }
    else {
      if ((iVar2 + -1 < 0xbf) || (SBORROW2(iVar2 + -1,0xbf))) goto LAB_1008_672a;
      if (iVar2 == 0xc1 || iVar2 + -0xc0 < 1) {
        iVar2 = 0;
LAB_1008_6787:
        iVar3 = 0;
LAB_1008_6789:
        unaff_CS = 0x1008;
        iVar2 = FUN_1008_4708((int *)CONCAT22(param_2,param_1),iVar3,iVar2);
      }
      else {
        if (iVar2 == 0xc2) {
          iVar2 = 0;
LAB_1008_67dd:
          iVar3 = 1;
          goto LAB_1008_6789;
        }
        if (iVar2 == 0xc3) {
LAB_1008_67a1:
          *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x39;
          *(int *)((int)*(undefined4 *)param_1 + 0x16) = param_1[0x8d];
          (*(code *)*(undefined2 *)*(undefined2 **)param_1)();
          goto LAB_1008_6836;
        }
        if (iVar2 == 0xc4) {
          unaff_CS = 0x1008;
          iVar2 = FUN_1008_58f6(param_1,param_2);
          goto LAB_1008_6793;
        }
        if (iVar2 + -0xc4 < 1) goto LAB_1008_672a;
        if (iVar2 == 200 || iVar2 + -0xc5 < 3) goto LAB_1008_67a1;
        if (iVar2 == 0xc9) {
          iVar2 = 1;
          goto LAB_1008_6787;
        }
        if (iVar2 == 0xca) {
          iVar2 = 1;
          goto LAB_1008_67dd;
        }
        if (iVar2 == 0xcb) goto LAB_1008_67a1;
        if (iVar2 == 0xcc) {
          unaff_CS = 0x1008;
          iVar2 = FUN_1008_568e((undefined4 *)param_1,param_2);
        }
        else {
          if (iVar2 + -0xcc < 1) {
LAB_1008_672a:
            *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x41;
            *(int *)((int)*(undefined4 *)param_1 + 0x16) = param_1[0x8d];
            (*(code *)*(undefined2 *)*(undefined2 **)param_1)();
            return 0x41;
          }
          if (iVar2 == 0xcf || iVar2 + -0xce < 1) goto LAB_1008_67a1;
          if (iVar2 + -0xcf < 1) goto LAB_1008_672a;
          if (iVar2 == 0xd7 || iVar2 + -0xd0 < 7) goto LAB_1008_6757;
          if (iVar2 == 0xd8) {
            unaff_CS = 0x1008;
            iVar2 = FUN_1008_4652((undefined4 *)param_1,param_2);
          }
          else {
            if (iVar2 == 0xd9) {
              *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x52;
              puVar1 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
              (*(code *)*puVar1)(unaff_CS,param_1,param_2,1);
              param_1[0x8d] = 0;
              return 2;
            }
            if (iVar2 == 0xda) {
              iVar2 = FUN_1008_4c30((int *)CONCAT22(param_2,param_1));
              if (iVar2 == 0) {
                return 0;
              }
              param_1[0x8d] = 0;
              return 1;
            }
            if (iVar2 == 0xdb) {
              unaff_CS = 0x1008;
              iVar2 = FUN_1008_5d00((int *)CONCAT22(param_2,param_1));
            }
            else if (iVar2 == 0xdc) {
              unaff_CS = 0x1008;
              iVar2 = FUN_1008_626c((undefined4 *)param_1,param_2);
            }
            else if (iVar2 == 0xdd) {
              unaff_CS = 0x1008;
              iVar2 = FUN_1008_60a8((undefined4 *)CONCAT22(param_2,param_1));
            }
            else {
              if (iVar2 + -0xdd < 3) goto LAB_1008_672a;
              if (iVar2 != 0xef && 0xe < iVar2 + -0xe0) {
                if (iVar2 != 0xfe) goto LAB_1008_672a;
                puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x98) + 0xc);
                iVar2 = (*(code *)*puVar1)();
                if (iVar2 == 0) {
                  return 0;
                }
                goto LAB_1008_6836;
              }
              puVar1 = (undefined2 *)
                       ((int)*(undefined4 *)(param_1 + 0x98) + param_1[0x8d] * 4 + -0x370);
              iVar2 = (*(code *)*puVar1)();
            }
          }
        }
      }
LAB_1008_6793:
      if (iVar2 == 0) {
        return 0;
      }
    }
LAB_1008_6836:
    param_1[0x8d] = 0;
  } while( true );
}



/* ==== FUN_1008_6892 @ 1008:6892 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_6892(undefined4 * param_1, undefined2 param_2)
 * body: 1008:6892-1008:6947
 */

undefined2 __cdecl16far FUN_1008_6892(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  if (*(int *)((int)param_1 + 0x11a) == 0) {
    unaff_CS = 0x1008;
    iVar2 = FUN_1008_63a0((undefined4 *)CONCAT22(param_2,param_1));
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (*(int *)((int)param_1[0x4c] + 0x54) - *(int *)((int)param_1 + 0x11a) == -0xd0) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x5f;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)param_1[0x4c] + 0x54);
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)(unaff_CS,param_1,param_2,2);
    *(undefined2 *)((int)param_1 + 0x11a) = 0;
  }
  else {
    puVar1 = (undefined2 *)((int)param_1[4] + 0x12);
    iVar2 = (*(code *)*puVar1)(unaff_CS,param_1,param_2,*(undefined2 *)((int)param_1[0x4c] + 0x54));
    if (iVar2 == 0) {
      return 0;
    }
  }
  uVar3 = (undefined2)((ulong)param_1[0x4c] >> 0x10);
  iVar2 = (int)param_1[0x4c];
  *(uint *)(iVar2 + 0x54) = (byte)(*(char *)(iVar2 + 0x54) + 1) & 7;
  return 1;
}



/* ==== FUN_1008_6948 @ 1008:6948 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_6948(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:6948-1008:6a63
 */

undefined2 __cdecl16far FUN_1008_6948(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  int local_4;
  
  iVar2 = *(int *)((int)param_1 + 0x11a);
  *(undefined2 *)((int)*param_1 + 0x14) = 0x73;
  *(int *)((int)*param_1 + 0x16) = iVar2;
  *(undefined2 *)((int)*param_1 + 0x18) = param_3;
  puVar1 = (undefined2 *)((int)*param_1 + 4);
  (*(code *)*puVar1)();
  do {
    if (iVar2 < 0xc0) {
LAB_1008_6992:
      local_4 = 2;
    }
    else if ((((iVar2 < 0xd0) || (0xd7 < iVar2)) ||
             (((byte)((char)param_3 + 1) & 7) - iVar2 == -0xd0)) ||
            (((byte)((char)param_3 + 2) & 7) - iVar2 == -0xd0)) {
      local_4 = 3;
    }
    else {
      if ((((byte)((char)param_3 - 1) & 7) - iVar2 == -0xd0) ||
         (((byte)((char)param_3 - 2) & 7) - iVar2 == -0xd0)) goto LAB_1008_6992;
      local_4 = 1;
    }
    *(undefined2 *)((int)*param_1 + 0x14) = 0x5e;
    *(int *)((int)*param_1 + 0x16) = iVar2;
    *(int *)((int)*param_1 + 0x18) = local_4;
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)(unaff_CS,param_1,param_2);
    if (local_4 == 1) {
      *(undefined2 *)((int)param_1 + 0x11a) = 0;
      return 1;
    }
    if (local_4 == 2) {
      unaff_CS = 0x1008;
      iVar2 = FUN_1008_63a0((undefined4 *)CONCAT22(param_2,param_1));
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = *(int *)((int)param_1 + 0x11a);
    }
    else if (local_4 == 3) {
      return 1;
    }
  } while( true );
}



/* ==== FUN_1008_6a64 @ 1008:6a64 ==== 
 * signature: undefined __cdecl16far FUN_1008_6a64(int param_1, undefined2 param_2)
 * body: 1008:6a64-1008:6aa6
 */

void __cdecl16far FUN_1008_6a64(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x94) = 0;
  *(undefined2 *)(param_1 + 0x92) = 0;
  *(undefined2 *)(param_1 + 0x54) = 0;
  *(undefined2 *)(param_1 + 0x11a) = 0;
  *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x130) + 0x50) = 0;
  *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x130) + 0x52) = 0;
  *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x130) + 0x56) = 0;
  return;
}



/* ==== FUN_1008_6aa8 @ 1008:6aa8 ==== 
 * signature: undefined __cdecl16far FUN_1008_6aa8(int param_1, undefined2 param_2)
 * body: 1008:6aa8-1008:6b77
 */

void __cdecl16far FUN_1008_6aa8(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar5 = (*(code *)*puVar1)();
  *(undefined2 *)(param_1 + 0x130) = (int)uVar5;
  *(undefined2 *)(param_1 + 0x132) = (int)((ulong)uVar5 >> 0x10);
  puVar1 = (undefined2 *)*(undefined4 *)(param_1 + 0x130);
  *puVar1 = 0x6a64;
  ((undefined2 *)puVar1)[1] = 0x1008;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x130) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 0x130);
  *(undefined2 *)(iVar2 + 4) = 0x6644;
  *(undefined2 *)(iVar2 + 6) = 0x1008;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x130) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 0x130);
  *(undefined2 *)(iVar2 + 8) = 0x6892;
  *(undefined2 *)(iVar2 + 10) = 0x1008;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x130) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 0x130);
  *(undefined2 *)(iVar2 + 0xc) = 0x626c;
  *(undefined2 *)(iVar2 + 0xe) = 0x1008;
  iVar2 = 0;
  do {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x130) >> 0x10);
    iVar3 = (int)*(undefined4 *)(param_1 + 0x130) + iVar2 * 4;
    *(undefined2 *)(iVar3 + 0x10) = 0x626c;
    *(undefined2 *)(iVar3 + 0x12) = 0x1008;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x130) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 0x130);
  *(undefined2 *)(iVar2 + 0x10) = 0x50f2;
  *(undefined2 *)(iVar2 + 0x12) = 0x1008;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x130) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 0x130);
  *(undefined2 *)(iVar2 + 0x48) = 0x5430;
  *(undefined2 *)(iVar2 + 0x4a) = 0x1008;
  FUN_1008_6a64(param_1,param_2);
  return;
}



/* ==== FUN_1008_6b78 @ 1008:6b78 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_6b78(int param_1, undefined2 param_2)
 * body: 1008:6b78-1008:6c52
 */

undefined2 __cdecl16far FUN_1008_6b78(int param_1,undefined2 param_2)

{
  int iVar1;
  
  if (((((*(int *)(param_1 + 0x30) == 0) && (*(int *)(param_1 + 0xd8) == 0)) &&
       (*(int *)(param_1 + 0x1a) == 3)) &&
      (((*(int *)(param_1 + 0x18) == 3 && (*(int *)(param_1 + 0x1c) == 2)) &&
       ((*(int *)(param_1 + 0x46) == 3 &&
        ((*(int *)((int)*(undefined4 *)(param_1 + 0x92) + 4) == 2 &&
         (*(int *)((int)*(undefined4 *)(param_1 + 0x92) + 0x32) == 1)))))))) &&
     ((*(int *)((int)*(undefined4 *)(param_1 + 0x92) + 0x60) == 1 &&
      (((((*(int *)((int)*(undefined4 *)(param_1 + 0x92) + 6) < 3 &&
          (*(int *)((int)*(undefined4 *)(param_1 + 0x92) + 0x34) == 1)) &&
         (*(int *)((int)*(undefined4 *)(param_1 + 0x92) + 0x62) == 1)) &&
        ((iVar1 = *(int *)(param_1 + 0xde),
         *(int *)((int)*(undefined4 *)(param_1 + 0x92) + 0x12) == iVar1 &&
         (*(int *)((int)*(undefined4 *)(param_1 + 0x92) + 0x40) == iVar1)))) &&
       (*(int *)((int)*(undefined4 *)(param_1 + 0x92) + 0x6e) == iVar1)))))) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1008_6c54 @ 1008:6c54 ==== 
 * signature: undefined __cdecl16far FUN_1008_6c54(undefined4 * param_1, undefined2 param_2)
 * body: 1008:6c54-1008:6f10
 */

void __cdecl16far FUN_1008_6c54(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  int local_a;
  int local_8;
  
  if (*(int *)((int)param_1 + 0xe) != 0xca) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x11;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)param_1 + 0xe);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (*(uint *)(param_1 + 8) < (uint)(*(int *)((int)param_1 + 0x1e) << 3)) {
    if (*(uint *)(param_1 + 8) < (uint)(*(int *)((int)param_1 + 0x1e) << 2)) {
      if (*(uint *)(param_1 + 8) < (uint)(*(int *)((int)param_1 + 0x1e) * 2)) {
        *(undefined2 *)((int)param_1 + 0x42) = *(undefined2 *)(param_1 + 5);
        *(undefined2 *)(param_1 + 0x11) = *(undefined2 *)((int)param_1 + 0x16);
        *(undefined2 *)((int)param_1 + 0xde) = 8;
      }
      else {
        uVar1 = FUN_1010_1e7c(*(uint *)(param_1 + 5),0,2,0);
        *(undefined2 *)((int)param_1 + 0x42) = uVar1;
        uVar1 = FUN_1010_1e7c(*(uint *)((int)param_1 + 0x16),0,2,0);
        *(undefined2 *)(param_1 + 0x11) = uVar1;
        *(undefined2 *)((int)param_1 + 0xde) = 4;
      }
    }
    else {
      uVar1 = FUN_1010_1e7c(*(uint *)(param_1 + 5),0,4,0);
      *(undefined2 *)((int)param_1 + 0x42) = uVar1;
      uVar1 = FUN_1010_1e7c(*(uint *)((int)param_1 + 0x16),0,4,0);
      *(undefined2 *)(param_1 + 0x11) = uVar1;
      *(undefined2 *)((int)param_1 + 0xde) = 2;
    }
  }
  else {
    uVar1 = FUN_1010_1e7c(*(uint *)(param_1 + 5),0,8,0);
    *(undefined2 *)((int)param_1 + 0x42) = uVar1;
    uVar1 = FUN_1010_1e7c(*(uint *)((int)param_1 + 0x16),0,8,0);
    *(undefined2 *)(param_1 + 0x11) = uVar1;
    *(undefined2 *)((int)param_1 + 0xde) = 1;
  }
  local_a = 0;
  local_8 = *(int *)((int)param_1 + 0x92);
  uVar1 = *(undefined2 *)(param_1 + 0x25);
  for (; local_a < *(int *)(param_1 + 6); local_a = local_a + 1) {
    for (iVar5 = *(int *)((int)param_1 + 0xde);
        ((iVar5 < 8 &&
         (*(int *)(local_8 + 4) * iVar5 * 2 <=
          *(int *)((int)param_1 + 0xda) * *(int *)((int)param_1 + 0xde))) &&
        (*(int *)(local_8 + 6) * iVar5 * 2 <=
         *(int *)(param_1 + 0x37) * *(int *)((int)param_1 + 0xde))); iVar5 = iVar5 * 2) {
    }
    *(int *)(local_8 + 0x12) = iVar5;
    local_8 = local_8 + 0x2e;
  }
  local_a = 0;
  iVar5 = *(int *)((int)param_1 + 0x92);
  uVar1 = *(undefined2 *)(param_1 + 0x25);
  for (; local_a < *(int *)(param_1 + 6); local_a = local_a + 1) {
    uVar2 = *(int *)((int)param_1 + 0xda) << 3;
    uVar6 = (int)uVar2 >> 0xf;
    uVar3 = *(int *)(iVar5 + 4) * *(int *)(iVar5 + 0x12);
    lVar7 = FUN_1000_0764(uVar3,(int)uVar3 >> 0xf,*(uint *)(param_1 + 5),0);
    uVar4 = FUN_1010_1e7c((uint)lVar7,(int)((ulong)lVar7 >> 0x10),uVar2,uVar6);
    *(undefined2 *)(iVar5 + 0x14) = uVar4;
    uVar2 = *(int *)(param_1 + 0x37) << 3;
    uVar6 = (int)uVar2 >> 0xf;
    uVar3 = *(int *)(iVar5 + 6) * *(int *)(iVar5 + 0x12);
    lVar7 = FUN_1000_0764(uVar3,(int)uVar3 >> 0xf,*(uint *)((int)param_1 + 0x16),0);
    uVar4 = FUN_1010_1e7c((uint)lVar7,(int)((ulong)lVar7 >> 0x10),uVar2,uVar6);
    *(undefined2 *)(iVar5 + 0x16) = uVar4;
    iVar5 = iVar5 + 0x2e;
  }
  iVar5 = *(int *)(param_1 + 7);
  if (iVar5 == 1) {
    *(undefined2 *)((int)param_1 + 0x46) = 1;
    goto LAB_1008_6ecc;
  }
  if ((0 < iVar5 + -1) && (!SBORROW2(iVar5 + -1,1))) {
    if (iVar5 == 3 || iVar5 + -2 < 1) {
      *(undefined2 *)((int)param_1 + 0x46) = 3;
      goto LAB_1008_6ecc;
    }
    if ((0 < iVar5 + -3) && (iVar5 + -4 < 2)) {
      *(undefined2 *)((int)param_1 + 0x46) = 4;
      goto LAB_1008_6ecc;
    }
  }
  *(undefined2 *)((int)param_1 + 0x46) = *(undefined2 *)(param_1 + 6);
LAB_1008_6ecc:
  if (*(int *)(param_1 + 0xd) == 0) {
    *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)((int)param_1 + 0x46);
  }
  else {
    *(undefined2 *)(param_1 + 0x12) = 1;
  }
  iVar5 = FUN_1008_6b78((int)param_1,param_2);
  if (iVar5 == 0) {
    *(undefined2 *)((int)param_1 + 0x4a) = 1;
  }
  else {
    *(undefined2 *)((int)param_1 + 0x4a) = *(undefined2 *)(param_1 + 0x37);
  }
  return;
}



/* ==== FUN_1008_6f12 @ 1008:6f12 ==== 
 * signature: undefined __cdecl16far FUN_1008_6f12(undefined4 param_1)
 * body: 1008:6f12-1008:6fd0
 */

void __cdecl16far FUN_1008_6f12(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  
  puVar4 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 4);
  puVar4 = (undefined2 *)(*(code *)*puVar4)();
  uVar2 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar1 = (undefined2 *)puVar4;
  *(int *)((int)param_1 + 0xe2) = (int)(puVar1 + 0x80);
  *(undefined2 *)((int)param_1 + 0xe4) = uVar2;
  FUN_1000_0660(puVar4,0,0x100);
  for (iVar3 = 0; iVar3 < 0x100; iVar3 = iVar3 + 1) {
    *(undefined1 *)((int)(puVar1 + 0x80) + iVar3) = (char)iVar3;
  }
  for (iVar3 = 0x80; iVar3 < 0x200; iVar3 = iVar3 + 1) {
    *(undefined1 *)((int)puVar1 + iVar3 + 0x180) = 0xff;
  }
  FUN_1000_0660((undefined2 *)CONCAT22(uVar2,puVar1 + 0x1c0),0,0x180);
  FUN_1000_0602((undefined2 *)CONCAT22(uVar2,puVar1 + 0x280),
                (undefined2 *)
                CONCAT13((char)((uint)*(undefined2 *)((int)param_1 + 0xe4) >> 8),
                         CONCAT12((char)*(undefined2 *)((int)param_1 + 0xe4),
                                  *(undefined2 *)((int)param_1 + 0xe2))),0x80);
  return;
}



/* ==== FUN_1008_6fd2 @ 1008:6fd2 ==== 
 * signature: undefined __cdecl16far FUN_1008_6fd2(undefined4 * param_1, undefined2 param_2)
 * body: 1008:6fd2-1008:72ed
 */

void __cdecl16far FUN_1008_6fd2(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  
  iVar1 = *(int *)(param_1 + 0x47);
  uVar2 = *(undefined2 *)((int)param_1 + 0x11e);
  FUN_1008_6c54(param_1,param_2);
  FUN_1008_6f12((undefined4 *)CONCAT22(param_2,param_1));
  lVar7 = FUN_1000_0764(*(uint *)((int)param_1 + 0x42),0,*(uint *)((int)param_1 + 0x46),
                        (int)*(uint *)((int)param_1 + 0x46) >> 0xf);
  if ((int)((ulong)lVar7 >> 0x10) != 0) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x43;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)(0x1000,param_1,param_2);
  }
  *(undefined2 *)(iVar1 + 10) = 0;
  uVar4 = FUN_1008_6b78((int)param_1,param_2);
  *(undefined2 *)(iVar1 + 0xc) = uVar4;
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined2 *)(iVar1 + 0xe) = 0;
  *(undefined2 *)(iVar1 + 0x14) = 0;
  *(undefined2 *)(iVar1 + 0x12) = 0;
  if ((*(int *)(param_1 + 0xd) == 0) || (*(int *)((int)param_1 + 0x2a) == 0)) {
    *(undefined2 *)(param_1 + 0xf) = 0;
    *(undefined2 *)((int)param_1 + 0x3e) = 0;
    *(undefined2 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0xd) != 0) {
    if (*(int *)(param_1 + 0xb) != 0) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x2c;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)(0x1008,param_1,param_2);
    }
    if (*(int *)((int)param_1 + 0x46) == 3) {
      if (*(int *)(param_1 + 0x14) == 0 && *(int *)((int)param_1 + 0x4e) == 0) {
        if (*(int *)(param_1 + 0xe) == 0) {
          *(undefined2 *)(param_1 + 0xf) = 1;
        }
        else {
          *(undefined2 *)(param_1 + 0x10) = 1;
        }
      }
      else {
        *(undefined2 *)((int)param_1 + 0x3e) = 1;
      }
    }
    else {
      *(undefined2 *)(param_1 + 0xf) = 1;
      *(undefined2 *)((int)param_1 + 0x3e) = 0;
      *(undefined2 *)(param_1 + 0x10) = 0;
      *(undefined2 *)(param_1 + 0x14) = 0;
      *(undefined2 *)((int)param_1 + 0x4e) = 0;
    }
    if (*(int *)(param_1 + 0xf) != 0) {
      FUN_1010_040e(param_1,param_2);
      uVar4 = *(undefined2 *)((int)param_1 + 0x146);
      *(undefined2 *)(iVar1 + 0xe) = *(undefined2 *)(param_1 + 0x51);
      *(undefined2 *)(iVar1 + 0x10) = uVar4;
    }
    if ((*(int *)(param_1 + 0x10) != 0) || (*(int *)((int)param_1 + 0x3e) != 0)) {
      FUN_1010_1b58(param_1,param_2);
      uVar4 = *(undefined2 *)((int)param_1 + 0x146);
      *(undefined2 *)(iVar1 + 0x12) = *(undefined2 *)(param_1 + 0x51);
      *(undefined2 *)(iVar1 + 0x14) = uVar4;
    }
  }
  if (*(int *)(param_1 + 0xb) == 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      FUN_1008_2276(param_1,param_2);
      FUN_1008_9b3c((undefined4 *)CONCAT22(param_2,param_1));
    }
    else {
      FUN_1008_7e0c((int)param_1,param_2);
    }
    FUN_1008_939a((int)param_1,param_2,*(int *)(param_1 + 0x10));
  }
  FUN_1008_26d4((undefined4 *)CONCAT22(param_2,param_1));
  if (*(int *)(param_1 + 0x26) == 0) {
    if (*(int *)((int)param_1 + 0x96) == 0) {
      FUN_1008_3468((int)param_1,param_2);
    }
    else {
      FUN_1008_8efa((undefined4 *)CONCAT22(param_2,param_1));
    }
  }
  else {
    *(undefined2 *)((int)*param_1 + 0x14) = 1;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)(0x1008,param_1,param_2);
  }
  if ((*(int *)((int)param_1[0x4b] + 0x10) == 0) && (*(int *)((int)param_1 + 0x2a) == 0)) {
    iVar5 = 0;
  }
  else {
    iVar5 = 1;
  }
  FUN_1008_1b7c((int)param_1,param_2,iVar5);
  if (*(int *)(param_1 + 0xb) == 0) {
    FUN_1008_4524((undefined4 *)CONCAT22(param_2,param_1),0);
  }
  puVar3 = (undefined2 *)((int)param_1[1] + 0x18);
  (*(code *)*puVar3)(0x1008,param_1,param_2);
  puVar3 = (undefined2 *)((int)param_1[0x4b] + 8);
  (*(code *)*puVar3)(0x1008,param_1,param_2);
  if (((*(int *)((int)param_1 + 10) != 0 || *(int *)(param_1 + 2) != 0) &&
      (*(int *)((int)param_1 + 0x2a) == 0)) && (*(int *)((int)param_1[0x4b] + 0x10) != 0)) {
    if (*(int *)((int)param_1 + 0x96) == 0) {
      uVar6 = *(uint *)(param_1 + 6);
    }
    else {
      uVar6 = *(int *)(param_1 + 6) * 3 + 2;
    }
    uVar4 = (undefined2)((ulong)param_1[2] >> 0x10);
    iVar5 = (int)param_1[2];
    *(undefined2 *)(iVar5 + 6) = 0;
    *(undefined2 *)(iVar5 + 4) = 0;
    lVar7 = FUN_1000_0764(*(uint *)(param_1 + 0x38),0,uVar6,(int)uVar6 >> 0xf);
    uVar4 = (undefined2)((ulong)param_1[2] >> 0x10);
    iVar5 = (int)param_1[2];
    *(undefined2 *)(iVar5 + 8) = (int)lVar7;
    *(undefined2 *)(iVar5 + 10) = (int)((ulong)lVar7 >> 0x10);
    *(undefined2 *)((int)param_1[2] + 0xc) = 0;
    *(int *)((int)param_1[2] + 0xe) = 3 - (uint)(*(int *)(param_1 + 0x10) == 0);
    *(int *)(iVar1 + 10) = *(int *)(iVar1 + 10) + 1;
  }
  return;
}



/* ==== FUN_1008_72ee @ 1008:72ee ==== 
 * signature: undefined __cdecl16far FUN_1008_72ee(undefined4 * param_1, undefined2 param_2)
 * body: 1008:72ee-1008:74dc
 */

void __cdecl16far FUN_1008_72ee(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1[0x47] >> 0x10);
  iVar4 = (int)param_1[0x47];
  if (*(int *)(iVar4 + 8) == 0) {
    if ((*(int *)(param_1 + 0xd) != 0) &&
       (*(int *)(param_1 + 0x14) == 0 && *(int *)((int)param_1 + 0x4e) == 0)) {
      if ((*(int *)(param_1 + 0xe) == 0) || (*(int *)(param_1 + 0x10) == 0)) {
        if (*(int *)(param_1 + 0xf) == 0) {
          *(undefined2 *)((int)*param_1 + 0x14) = 0x2b;
          (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
        }
        else {
          uVar2 = *(undefined2 *)(iVar4 + 0x10);
          *(undefined2 *)(param_1 + 0x51) = *(undefined2 *)(iVar4 + 0xe);
          *(undefined2 *)((int)param_1 + 0x146) = uVar2;
        }
      }
      else {
        uVar2 = *(undefined2 *)(iVar4 + 0x14);
        *(undefined2 *)(param_1 + 0x51) = *(undefined2 *)(iVar4 + 0x12);
        *(undefined2 *)((int)param_1 + 0x146) = uVar2;
        *(undefined2 *)(iVar4 + 8) = 1;
      }
    }
    (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4e])();
    puVar3 = (undefined2 *)((int)param_1[0x49] + 8);
    (*(code *)*puVar3)();
    if (*(int *)(param_1 + 0xb) != 0) goto LAB_1008_7475;
    if (*(int *)(iVar4 + 0xc) == 0) {
      (*(code *)*(undefined2 *)(undefined2 *)param_1[0x50])();
    }
    (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4f])();
    if (*(int *)(param_1 + 0xd) != 0) {
      (*(code *)*(undefined2 *)(undefined2 *)param_1[0x51])();
    }
    (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4a])();
  }
  else {
    *(undefined2 *)(iVar4 + 8) = 0;
    (*(code *)*(undefined2 *)(undefined2 *)param_1[0x51])();
    (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4a])();
  }
  (*(code *)*(undefined2 *)(undefined2 *)param_1[0x48])();
LAB_1008_7475:
  if (*(int *)((int)param_1 + 10) != 0 || *(int *)(param_1 + 2) != 0) {
    *(undefined2 *)((int)param_1[2] + 0xc) = *(undefined2 *)(iVar4 + 10);
    *(int *)((int)param_1[2] + 0xe) = (2 - (uint)(*(int *)(iVar4 + 8) == 0)) + *(int *)(iVar4 + 10);
    if ((*(int *)((int)param_1 + 0x2a) != 0) && (*(int *)((int)param_1[0x4b] + 0x12) == 0)) {
      piVar1 = (int *)((int)param_1[2] + 0xe);
      *piVar1 = *piVar1 + (2 - (uint)(*(int *)(param_1 + 0x10) == 0));
    }
  }
  return;
}



/* ==== FUN_1008_74de @ 1008:74de ==== 
 * signature: undefined __cdecl16far FUN_1008_74de(int param_1, undefined2 param_2)
 * body: 1008:74de-1008:7518
 */

void __cdecl16far FUN_1008_74de(int param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  
  iVar2 = *(int *)(param_1 + 0x11c);
  uVar3 = *(undefined2 *)(param_1 + 0x11e);
  if (*(int *)(param_1 + 0x34) != 0) {
    puVar4 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x144) + 8);
    (*(code *)*puVar4)();
  }
  piVar1 = (int *)(iVar2 + 10);
  *piVar1 = *piVar1 + 1;
  return;
}



/* ==== FUN_1008_751a @ 1008:751a ==== 
 * signature: undefined __cdecl16far FUN_1008_751a(undefined4 * param_1, undefined2 param_2)
 * body: 1008:751a-1008:757b
 */

void __cdecl16far FUN_1008_751a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)(*(code *)*(undefined2 *)(undefined2 *)param_1[1])();
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)puVar3;
  *(undefined2 **)(param_1 + 0x47) = puVar1;
  *(undefined2 *)((int)param_1 + 0x11e) = uVar2;
  *puVar3 = 0x72ee;
  puVar1[1] = 0x1008;
  puVar1[2] = 0x74de;
  puVar1[3] = 0x1008;
  puVar1[4] = 0;
  FUN_1008_6fd2(param_1,param_2);
  return;
}



/* ==== FUN_1008_757c @ 1008:757c ==== 
 * signature: undefined __cdecl16far FUN_1008_757c(int param_1, undefined2 param_2)
 * body: 1008:757c-1008:76dd
 */

void __cdecl16far FUN_1008_757c(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  byte bVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  bool bVar8;
  undefined4 uVar9;
  long lVar10;
  uint local_6;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  uVar2 = *(undefined2 *)(param_1 + 0x13e);
  puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar9 = (*(code *)*puVar3)();
  *(undefined2 *)(iVar1 + 0xe) = (int)uVar9;
  *(undefined2 *)(iVar1 + 0x10) = (int)((ulong)uVar9 >> 0x10);
  puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar9 = (*(code *)*puVar3)();
  *(undefined2 *)(iVar1 + 0x12) = (int)uVar9;
  *(undefined2 *)(iVar1 + 0x14) = (int)((ulong)uVar9 >> 0x10);
  puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar9 = (*(code *)*puVar3)();
  *(undefined2 *)(iVar1 + 0x16) = (int)uVar9;
  *(undefined2 *)(iVar1 + 0x18) = (int)((ulong)uVar9 >> 0x10);
  puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar9 = (*(code *)*puVar3)();
  *(undefined2 *)(iVar1 + 0x1a) = (int)uVar9;
  *(undefined2 *)(iVar1 + 0x1c) = (int)((ulong)uVar9 >> 0x10);
  local_6 = 0xff80;
  local_4 = -1;
  for (iVar6 = 0; iVar6 < 0x100; iVar6 = iVar6 + 1) {
    lVar10 = FUN_1000_0764(local_6,local_4,0x66e9,1);
    *(int *)((int)*(undefined4 *)(iVar1 + 0xe) + iVar6 * 2) =
         (int)((ulong)lVar10 >> 0x10) + (uint)(0x7f < (byte)((ulong)lVar10 >> 8));
    lVar10 = FUN_1000_0764(local_6,local_4,0xc5a2,1);
    *(int *)((int)*(undefined4 *)(iVar1 + 0x12) + iVar6 * 2) =
         (int)((ulong)lVar10 >> 0x10) + (uint)(0x7f < (byte)((ulong)lVar10 >> 8));
    lVar10 = FUN_1000_0764(local_6,local_4,0x492e,-1);
    uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x16) >> 0x10);
    puVar5 = (undefined2 *)((int)*(undefined4 *)(iVar1 + 0x16) + iVar6 * 4);
    *puVar5 = (int)lVar10;
    puVar5[1] = (int)((ulong)lVar10 >> 0x10);
    lVar10 = FUN_1000_0764(local_6,local_4,0xa7e6,-1);
    bVar4 = (byte)((ulong)lVar10 >> 8);
    uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x1a) >> 0x10);
    puVar5 = (undefined2 *)((int)*(undefined4 *)(iVar1 + 0x1a) + iVar6 * 4);
    *puVar5 = CONCAT11(bVar4 + 0x80,(char)lVar10);
    puVar5[1] = (int)((ulong)lVar10 >> 0x10) + (uint)(0x7f < bVar4);
    bVar8 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar8;
  }
  return;
}



/* ==== FUN_1008_76de @ 1008:76de ==== 
 * signature: undefined __cdecl16far FUN_1008_76de(int param_1, undefined2 param_2)
 * body: 1008:76de-1008:770c
 */

void __cdecl16far FUN_1008_76de(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x13c) >> 0x10);
  iVar1 = (int)*(undefined4 *)(param_1 + 0x13c);
  *(undefined2 *)(iVar1 + 0x22) = 0;
  *(undefined2 *)(iVar1 + 0x26) = *(undefined2 *)(param_1 + 0x44);
  return;
}



/* ==== FUN_1008_770e @ 1008:770e ==== 
 * signature: undefined __cdecl16far FUN_1008_770e(undefined4 param_1, undefined2 param_2, undefined2 param_3, int * param_4, undefined2 param_5, int param_6, undefined2 param_7, int * param_8, undefined2 param_9, int param_10)
 * body: 1008:770e-1008:782c
 */

void __cdecl16far
FUN_1008_770e(undefined4 param_1,undefined2 param_2,undefined2 param_3,int *param_4,
             undefined2 param_5,int param_6,undefined2 param_7,int *param_8,undefined2 param_9,
             int param_10)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint local_8;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x13c);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  if (*(int *)(iVar2 + 0x22) == 0) {
    local_8 = 2;
    if (*(uint *)(iVar2 + 0x26) < 2) {
      local_8 = *(uint *)(iVar2 + 0x26);
    }
    if ((uint)(param_10 - *param_8) < local_8) {
      local_8 = param_10 - *param_8;
    }
    if (local_8 < 2) {
      *(undefined2 *)(iVar2 + 0x22) = 1;
    }
    (*(code *)*(undefined2 *)(iVar2 + 10))();
  }
  else {
    FUN_1010_1ed4(iVar2 + 0x1e,uVar3,0,
                  (undefined2 *)CONCAT22(param_7,(undefined2 *)(*param_8 * 4 + param_6)),0,1,
                  *(int *)(iVar2 + 0x24));
    local_8 = 1;
    *(undefined2 *)(iVar2 + 0x22) = 0;
  }
  *param_8 = *param_8 + local_8;
  *(int *)(iVar2 + 0x26) = *(int *)(iVar2 + 0x26) - local_8;
  if (*(int *)(iVar2 + 0x22) == 0) {
    *param_4 = *param_4 + 1;
  }
  return;
}



/* ==== FUN_1008_782e @ 1008:782e ==== 
 * signature: undefined __cdecl16far FUN_1008_782e(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int * param_5)
 * body: 1008:782e-1008:7878
 */

void __cdecl16far
FUN_1008_782e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,int *param_5)

{
  undefined2 *puVar1;
  int *in_stack_00000016;
  undefined2 in_stack_00000018;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x13c) + 10);
  (*(code *)*puVar1)();
  *in_stack_00000016 = *in_stack_00000016 + 1;
  *param_5 = *param_5 + 1;
  return;
}



/* ==== FUN_1008_787a @ 1008:787a ==== 
 * signature: undefined __cdecl16far FUN_1008_787a(undefined4 param_1, undefined4 * param_2, undefined2 param_3, int param_4, undefined2 * param_5)
 * body: 1008:787a-1008:7ad1
 */

void __cdecl16far
FUN_1008_787a(undefined4 param_1,undefined4 *param_2,undefined2 param_3,int param_4,
             undefined2 *param_5)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined2 *puVar20;
  undefined1 *puVar21;
  int iVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined4 local_22;
  undefined4 local_1e;
  uint local_16;
  undefined4 local_12;
  undefined4 local_6;
  
  iVar1 = *(int *)((int)param_1 + 0xe2);
  uVar2 = *(undefined2 *)((int)param_1 + 0xe4);
  uVar23 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x13c) >> 0x10);
  iVar22 = (int)*(undefined4 *)((int)param_1 + 0x13c);
  iVar3 = *(int *)(iVar22 + 0xe);
  uVar4 = *(undefined2 *)(iVar22 + 0x10);
  iVar5 = *(int *)(iVar22 + 0x12);
  uVar6 = *(undefined2 *)(iVar22 + 0x14);
  iVar7 = *(int *)(iVar22 + 0x16);
  uVar8 = *(undefined2 *)(iVar22 + 0x18);
  iVar9 = *(int *)(iVar22 + 0x1a);
  uVar23 = *(undefined2 *)(iVar22 + 0x1c);
  iVar22 = param_4 * 4;
  uVar24 = (undefined2)((ulong)*param_2 >> 0x10);
  puVar20 = (undefined2 *)((int)*param_2 + iVar22);
  local_12 = (byte *)CONCAT22(puVar20[1],(byte *)*puVar20);
  uVar24 = (undefined2)((ulong)param_2[1] >> 0x10);
  puVar20 = (undefined2 *)((int)param_2[1] + iVar22);
  local_1e = (byte *)CONCAT22(puVar20[1],(byte *)*puVar20);
  uVar24 = (undefined2)((ulong)param_2[2] >> 0x10);
  puVar20 = (undefined2 *)((int)param_2[2] + iVar22);
  local_22 = (byte *)CONCAT22(puVar20[1],(byte *)*puVar20);
  puVar21 = (undefined1 *)*param_5;
  uVar24 = ((undefined2 *)param_5)[1];
  for (local_16 = *(uint *)((int)param_1 + 0x42) >> 1; pbVar14 = local_12, pbVar12 = local_1e,
      pbVar11 = local_22, local_16 != 0; local_16 = local_16 - 1) {
    local_1e = (byte *)CONCAT22(local_1e._2_2_,(byte *)local_1e + 1);
    local_22 = (byte *)CONCAT22(local_22._2_2_,(byte *)local_22 + 1);
    iVar22 = *(int *)((uint)*pbVar11 * 2 + iVar3);
    iVar17 = (uint)*pbVar12 * 4;
    uVar16 = *(uint *)(iVar17 + iVar9);
    iVar17 = *(int *)(iVar17 + iVar9 + 2);
    iVar18 = (uint)*pbVar11 * 4;
    uVar10 = *(uint *)(iVar18 + iVar7);
    iVar18 = *(int *)(iVar18 + iVar7 + 2);
    iVar19 = *(int *)((uint)*pbVar12 * 2 + iVar5);
    pbVar13 = (byte *)local_12;
    local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
    pbVar11 = local_12;
    uVar15 = (uint)*pbVar14;
    *puVar21 = *(undefined1 *)(iVar1 + iVar22 + uVar15);
    iVar17 = iVar1 + iVar17 + iVar18 + (uint)CARRY2(uVar16,uVar10);
    puVar21[1] = *(undefined1 *)(iVar17 + uVar15);
    iVar19 = iVar1 + iVar19;
    puVar21[2] = *(undefined1 *)(iVar19 + uVar15);
    local_12 = (byte *)CONCAT22(local_12._2_2_,pbVar13 + 2);
    uVar16 = (uint)*pbVar11;
    puVar21[3] = *(undefined1 *)(iVar1 + iVar22 + uVar16);
    puVar21[4] = *(undefined1 *)(iVar17 + uVar16);
    puVar21[5] = *(undefined1 *)(iVar19 + uVar16);
    puVar21 = puVar21 + 6;
  }
  local_6 = (undefined1 *)CONCAT22(uVar24,puVar21);
  if ((*(byte *)((int)param_1 + 0x42) & 1) != 0) {
    iVar22 = (uint)*local_22 * 4;
    uVar16 = *(uint *)(iVar22 + iVar7);
    iVar7 = *(int *)(iVar22 + iVar7 + 2);
    iVar22 = (uint)*local_1e * 4;
    uVar10 = *(uint *)(iVar22 + iVar9);
    iVar9 = *(int *)(iVar22 + iVar9 + 2);
    iVar5 = *(int *)((uint)*local_1e * 2 + iVar5);
    uVar15 = (uint)*local_12;
    *local_6 = *(undefined1 *)(*(int *)((uint)*local_22 * 2 + iVar3) + uVar15 + iVar1);
    puVar21[1] = *(undefined1 *)(iVar7 + iVar9 + (uint)CARRY2(uVar16,uVar10) + iVar1 + uVar15);
    puVar21[2] = *(undefined1 *)(iVar1 + iVar5 + uVar15);
  }
  return;
}



/* ==== FUN_1008_7ad2 @ 1008:7ad2 ==== 
 * signature: undefined __cdecl16far FUN_1008_7ad2(undefined4 param_1, undefined4 * param_2, undefined2 param_3, int param_4, undefined2 * param_5)
 * body: 1008:7ad2-1008:7e0a
 */

void __cdecl16far
FUN_1008_7ad2(undefined4 param_1,undefined4 *param_2,undefined2 param_3,int param_4,
             undefined2 *param_5)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined2 *puVar23;
  undefined1 *puVar24;
  undefined2 uVar25;
  undefined2 uVar26;
  undefined2 uVar27;
  undefined4 local_26;
  undefined4 local_22;
  uint local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar1 = *(int *)((int)param_1 + 0xe2);
  uVar2 = *(undefined2 *)((int)param_1 + 0xe4);
  uVar25 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x13c) >> 0x10);
  iVar22 = (int)*(undefined4 *)((int)param_1 + 0x13c);
  iVar3 = *(int *)(iVar22 + 0xe);
  uVar4 = *(undefined2 *)(iVar22 + 0x10);
  iVar21 = *(int *)(iVar22 + 0x12);
  uVar5 = *(undefined2 *)(iVar22 + 0x14);
  iVar20 = *(int *)(iVar22 + 0x16);
  uVar6 = *(undefined2 *)(iVar22 + 0x18);
  iVar7 = *(int *)(iVar22 + 0x1a);
  uVar25 = *(undefined2 *)(iVar22 + 0x1c);
  uVar26 = (undefined2)((ulong)*param_2 >> 0x10);
  puVar23 = (undefined2 *)((int)*param_2 + param_4 * 8);
  local_18 = (byte *)CONCAT22(puVar23[1],(byte *)*puVar23);
  local_1c = (byte *)CONCAT22(puVar23[3],(byte *)puVar23[2]);
  uVar26 = (undefined2)((ulong)param_2[1] >> 0x10);
  puVar23 = (undefined2 *)((int)param_2[1] + param_4 * 4);
  local_26 = (byte *)CONCAT22(puVar23[1],(byte *)*puVar23);
  uVar26 = (undefined2)((ulong)param_2[2] >> 0x10);
  puVar23 = (undefined2 *)((int)param_2[2] + param_4 * 4);
  local_22 = (byte *)CONCAT22(puVar23[1],(byte *)*puVar23);
  uVar27 = (undefined2)((ulong)param_5 >> 0x10);
  puVar23 = (undefined2 *)param_5;
  puVar24 = (undefined1 *)*param_5;
  uVar26 = puVar23[1];
  local_a = (undefined1 *)CONCAT22(puVar23[3],(undefined1 *)puVar23[2]);
  local_1e = *(uint *)((int)param_1 + 0x42) >> 1;
  while( true ) {
    pbVar13 = local_18;
    pbVar12 = local_1c;
    pbVar10 = local_22;
    pbVar9 = local_26;
    puVar19 = (undefined1 *)local_a;
    uVar27 = (undefined2)((ulong)local_a >> 0x10);
    if (local_1e == 0) break;
    local_26 = (byte *)CONCAT22(local_26._2_2_,(byte *)local_26 + 1);
    local_22 = (byte *)CONCAT22(local_22._2_2_,(byte *)local_22 + 1);
    iVar22 = *(int *)((uint)*pbVar10 * 2 + iVar3);
    iVar16 = (uint)*pbVar9 * 4;
    uVar15 = *(uint *)(iVar16 + iVar7);
    iVar16 = *(int *)(iVar16 + iVar7 + 2);
    iVar17 = (uint)*pbVar10 * 4;
    uVar8 = *(uint *)(iVar17 + iVar20);
    iVar17 = *(int *)(iVar17 + iVar20 + 2);
    iVar18 = *(int *)((uint)*pbVar9 * 2 + iVar21);
    pbVar11 = (byte *)local_18;
    local_18 = (byte *)CONCAT22(local_18._2_2_,(byte *)local_18 + 1);
    pbVar9 = local_18;
    uVar14 = (uint)*pbVar13;
    *puVar24 = *(undefined1 *)(iVar1 + iVar22 + uVar14);
    iVar16 = iVar1 + iVar16 + iVar17 + (uint)CARRY2(uVar15,uVar8);
    puVar24[1] = *(undefined1 *)(iVar16 + uVar14);
    iVar18 = iVar1 + iVar18;
    puVar24[2] = *(undefined1 *)(iVar18 + uVar14);
    local_18 = (byte *)CONCAT22(local_18._2_2_,pbVar11 + 2);
    uVar15 = (uint)*pbVar9;
    iVar22 = iVar1 + iVar22;
    puVar24[3] = *(undefined1 *)(iVar22 + uVar15);
    puVar24[4] = *(undefined1 *)(iVar16 + uVar15);
    puVar24[5] = *(undefined1 *)(iVar18 + uVar15);
    puVar24 = puVar24 + 6;
    pbVar11 = (byte *)local_1c;
    local_1c = (byte *)CONCAT22(local_1c._2_2_,(byte *)local_1c + 1);
    pbVar9 = local_1c;
    uVar15 = (uint)*pbVar12;
    *local_a = *(undefined1 *)(iVar22 + uVar15);
    puVar19[1] = *(undefined1 *)(iVar16 + uVar15);
    puVar19[2] = *(undefined1 *)(iVar18 + uVar15);
    local_1c = (byte *)CONCAT22(local_1c._2_2_,pbVar11 + 2);
    uVar15 = (uint)*pbVar9;
    local_a = (undefined1 *)CONCAT22(uVar27,puVar19 + 3);
    *local_a = *(undefined1 *)(iVar22 + uVar15);
    puVar19[4] = *(undefined1 *)(iVar16 + uVar15);
    puVar19[5] = *(undefined1 *)(iVar18 + uVar15);
    local_a = (undefined1 *)CONCAT22(uVar27,puVar19 + 6);
    local_1e = local_1e - 1;
  }
  local_6 = (undefined1 *)CONCAT22(uVar26,puVar24);
  if ((*(byte *)((int)param_1 + 0x42) & 1) != 0) {
    iVar3 = *(int *)((uint)*local_22 * 2 + iVar3);
    iVar22 = (uint)*local_22 * 4;
    uVar15 = *(uint *)(iVar22 + iVar20);
    iVar20 = *(int *)(iVar22 + iVar20 + 2);
    iVar22 = (uint)*local_26 * 4;
    uVar8 = *(uint *)(iVar22 + iVar7);
    iVar7 = *(int *)(iVar22 + iVar7 + 2);
    iVar21 = *(int *)((uint)*local_26 * 2 + iVar21);
    uVar14 = (uint)*local_18;
    *local_6 = *(undefined1 *)(iVar3 + uVar14 + iVar1);
    iVar20 = iVar1 + iVar20 + iVar7 + (uint)CARRY2(uVar15,uVar8);
    puVar24[1] = *(undefined1 *)(iVar20 + uVar14);
    iVar21 = iVar1 + iVar21;
    puVar24[2] = *(undefined1 *)(iVar21 + uVar14);
    uVar15 = (uint)*local_1c;
    *local_a = *(undefined1 *)(iVar1 + iVar3 + uVar15);
    puVar19[1] = *(undefined1 *)(iVar20 + uVar15);
    puVar19[2] = *(undefined1 *)(iVar21 + uVar15);
  }
  return;
}



/* ==== FUN_1008_7e0c @ 1008:7e0c ==== 
 * signature: undefined __cdecl16far FUN_1008_7e0c(int param_1, undefined2 param_2)
 * body: 1008:7e0c-1008:7ee5
 */

void __cdecl16far FUN_1008_7e0c(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  puVar3 = (undefined2 *)(*(code *)*puVar3)();
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)puVar3;
  *(undefined2 *)(param_1 + 0x13c) = puVar1;
  *(undefined2 *)(param_1 + 0x13e) = uVar2;
  *puVar3 = 0x76de;
  puVar1[1] = 0x1008;
  puVar1[4] = 0;
  puVar1[0x12] = *(int *)(param_1 + 0x42) * *(int *)(param_1 + 0x46);
  if (*(int *)(param_1 + 0xdc) == 2) {
    puVar1[2] = 0x770e;
    puVar1[3] = 0x1008;
    puVar1[5] = 0x7ad2;
    puVar1[6] = 0x1008;
    puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 4);
    uVar4 = (*(code *)*puVar3)();
    puVar1[0xf] = (int)uVar4;
    puVar1[0x10] = (int)((ulong)uVar4 >> 0x10);
  }
  else {
    puVar1[2] = 0x782e;
    puVar1[3] = 0x1008;
    puVar1[5] = 0x787a;
    puVar1[6] = 0x1008;
    puVar1[0x10] = 0;
    puVar1[0xf] = 0;
  }
  FUN_1008_757c(param_1,param_2);
  return;
}



/* ==== FUN_1008_7ee6 @ 1008:7ee6 ==== 
 * signature: undefined __cdecl16far FUN_1008_7ee6(undefined4 * param_1, undefined2 param_2)
 * body: 1008:7ee6-1008:828d
 */

void __cdecl16far FUN_1008_7ee6(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  int local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x4d);
  uVar2 = *(undefined2 *)((int)param_1 + 0x136);
  bVar11 = *(int *)((int)param_1 + 0x112) == 0;
  bVar4 = false;
  if (bVar11) {
    bVar12 = *(int *)(param_1 + 0x45) == 0;
  }
  else {
    if ((*(int *)(param_1 + 0x45) < *(int *)((int)param_1 + 0x112)) ||
       (0x3f < *(int *)(param_1 + 0x45))) {
      bVar4 = true;
    }
    bVar12 = *(int *)((int)param_1 + 0xe6) == 1;
  }
  if (!bVar12) {
    bVar4 = true;
  }
  if ((*(int *)((int)param_1 + 0x116) != 0) &&
     (*(int *)((int)param_1 + 0x116) - *(int *)(param_1 + 0x46) != 1)) {
    bVar4 = true;
  }
  if (0xd < *(int *)(param_1 + 0x46)) {
    bVar4 = true;
  }
  if (bVar4) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0xd;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)param_1 + 0x112);
    *(undefined2 *)((int)*param_1 + 0x18) = *(undefined2 *)(param_1 + 0x45);
    *(undefined2 *)((int)*param_1 + 0x1a) = *(undefined2 *)((int)param_1 + 0x116);
    *(undefined2 *)((int)*param_1 + 0x1c) = *(undefined2 *)(param_1 + 0x46);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  for (iVar8 = 0; iVar8 < *(int *)((int)param_1 + 0xe6); iVar8 = iVar8 + 1) {
    iVar10 = *(int *)((int)param_1[iVar8 + 0x3a] + 2);
    piVar5 = (int *)(iVar10 * 0x80 + *(int *)(param_1 + 0x17));
    uVar7 = *(undefined2 *)((int)param_1 + 0x5e);
    local_8 = (int *)CONCAT22(uVar7,piVar5);
    if ((!bVar11) && (*local_8 < 0)) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x6d;
      *(int *)((int)*param_1 + 0x16) = iVar10;
      *(undefined2 *)((int)*param_1 + 0x18) = 0;
      puVar3 = (undefined2 *)((int)*param_1 + 4);
      (*(code *)*puVar3)();
    }
    for (iVar9 = *(int *)((int)param_1 + 0x112); iVar9 <= *(int *)(param_1 + 0x45);
        iVar9 = iVar9 + 1) {
      iVar6 = piVar5[iVar9];
      if (iVar6 < 0) {
        iVar6 = 0;
      }
      if (iVar6 != *(int *)((int)param_1 + 0x116)) {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x6d;
        *(int *)((int)*param_1 + 0x16) = iVar10;
        *(int *)((int)*param_1 + 0x18) = iVar9;
        puVar3 = (undefined2 *)((int)*param_1 + 4);
        (*(code *)*puVar3)();
      }
      piVar5[iVar9] = *(int *)(param_1 + 0x46);
    }
  }
  if (*(int *)((int)param_1 + 0x116) == 0) {
    if (bVar11) {
      uVar7 = 0x832e;
    }
    else {
      uVar7 = 0x85ee;
    }
  }
  else if (bVar11) {
    uVar7 = 0x88fa;
  }
  else {
    uVar7 = 0x8a70;
  }
  *(undefined2 *)(iVar1 + 4) = uVar7;
  *(undefined2 *)(iVar1 + 6) = 0x1008;
  for (local_c = 0; local_c < *(int *)((int)param_1 + 0xe6); local_c = local_c + 1) {
    uVar7 = *(undefined2 *)((int)param_1 + local_c * 4 + 0xea);
    if (bVar11) {
      if (*(int *)((int)param_1 + 0x116) == 0) {
        iVar8 = *(int *)(*(int *)(param_1 + local_c + 0x3a) + 10);
        if (((iVar8 < 0) || (3 < iVar8)) ||
           (*(int *)((int)param_1 + iVar8 * 4 + 0x72) == 0 && *(int *)(param_1 + iVar8 + 0x1c) == 0)
           ) {
          *(undefined2 *)((int)*param_1 + 0x14) = 0x2f;
          *(int *)((int)*param_1 + 0x16) = iVar8;
          (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
        }
        FUN_1008_292c((int)param_1,param_2,
                      CONCAT22(*(undefined2 *)((int)param_1 + iVar8 * 4 + 0x72),
                               *(undefined2 *)(param_1 + iVar8 + 0x1c)),
                      (int *)(iVar1 + iVar8 * 4 + 0x1c),uVar2);
      }
    }
    else {
      iVar8 = *(int *)(*(int *)(param_1 + local_c + 0x3a) + 0xc);
      if (((iVar8 < 0) || (3 < iVar8)) ||
         (*(int *)((int)param_1 + iVar8 * 4 + 0x82) == 0 && *(int *)(param_1 + iVar8 + 0x20) == 0))
      {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x2f;
        *(int *)((int)*param_1 + 0x16) = iVar8;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
      }
      iVar10 = iVar8 * 4;
      FUN_1008_292c((int)param_1,param_2,
                    CONCAT22(*(undefined2 *)((int)param_1 + iVar10 + 0x82),
                             *(undefined2 *)(param_1 + iVar8 + 0x20)),(int *)(iVar1 + iVar10 + 0x1c)
                    ,uVar2);
      uVar7 = *(undefined2 *)(iVar1 + 0x1c + iVar10 + 2);
      *(undefined2 *)(iVar1 + 0x2c) = *(undefined2 *)(iVar1 + 0x1c + iVar10);
      *(undefined2 *)(iVar1 + 0x2e) = uVar7;
    }
    *(undefined2 *)(iVar1 + local_c * 2 + 0x12) = 0;
  }
  *(undefined2 *)(iVar1 + 0xc) = 0;
  *(undefined2 *)(iVar1 + 10) = 0;
  *(undefined2 *)(iVar1 + 8) = 0;
  *(undefined2 *)(iVar1 + 0xe) = 0;
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined2 *)(iVar1 + 0x1a) = *(undefined2 *)((int)param_1 + 0xca);
  return;
}



/* ==== FUN_1008_828e @ 1008:828e ==== 
 * signature: undefined2 __cdecl16far FUN_1008_828e(int param_1, undefined2 param_2)
 * body: 1008:828e-1008:832d
 */

undefined2 __cdecl16far FUN_1008_828e(int param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  
  iVar2 = *(int *)(param_1 + 0x134);
  uVar3 = *(undefined2 *)(param_1 + 0x136);
  piVar1 = (int *)((int)*(undefined4 *)(param_1 + 0x130) + 0x56);
  *piVar1 = *piVar1 + ((int)(*(int *)(iVar2 + 0xc) + (*(int *)(iVar2 + 0xc) >> 0xf & 7U)) >> 3);
  *(undefined2 *)(iVar2 + 0xc) = 0;
  puVar4 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x130) + 8);
  iVar5 = (*(code *)*puVar4)();
  uVar6 = 0;
  if (iVar5 != 0) {
    for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0xe6); iVar5 = iVar5 + 1) {
      *(undefined2 *)(iVar5 * 2 + iVar2 + 0x12) = 0;
    }
    *(undefined2 *)(iVar2 + 0x10) = 0;
    *(undefined2 *)(iVar2 + 0x1a) = *(undefined2 *)(param_1 + 0xca);
    *(undefined2 *)(iVar2 + 0xe) = 0;
    uVar6 = 1;
  }
  return uVar6;
}



/* ==== FUN_1008_832e @ 1008:832e ==== 
 * signature: undefined2 __cdecl16far FUN_1008_832e(undefined4 param_1, undefined4 param_2)
 * body: 1008:832e-1008:85ec
 */

undefined2 __cdecl16far FUN_1008_832e(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 unaff_SS;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  uint local_36;
  undefined2 local_34;
  int local_32;
  undefined4 local_30;
  int local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  int aiStack_26 [4];
  undefined2 local_1e;
  undefined4 local_1c;
  int local_18;
  undefined2 uStack_16;
  int local_14;
  int local_12;
  int local_10;
  uint local_e;
  undefined2 local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  uint local_4;
  
  local_18 = *(int *)((int)param_1 + 0x134);
  uStack_16 = *(undefined2 *)((int)param_1 + 0x136);
  local_1e = *(undefined2 *)((int)param_1 + 0x118);
  if (((*(int *)((int)param_1 + 0xca) == 0) ||
      (*(int *)(*(int *)((int)param_1 + 0x134) + 0x1a) != 0)) ||
     (iVar4 = FUN_1008_828e((int)param_1,param_1._2_2_), iVar4 != 0)) {
    uVar5 = uStack_16;
    puVar2 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x10);
    local_3e = *puVar2;
    local_3c = ((undefined2 *)puVar2)[1];
    local_3a = *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 4);
    local_38 = *(undefined2 *)((int)param_1 + 0x11a);
    local_e = *(uint *)(local_18 + 8);
    local_c = *(undefined2 *)(local_18 + 10);
    local_a = *(int *)(local_18 + 0xc);
    local_2c = local_18 + 0xe;
    local_2a = uStack_16;
    puVar9 = &local_28;
    puVar8 = (undefined2 *)(local_18 + 0x10);
    for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar1 = puVar9;
      puVar9 = puVar9 + 1;
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      *puVar1 = *puVar2;
    }
    local_30 = param_1;
    for (local_12 = 0; local_12 < *(int *)((int)param_1 + 0xfc); local_12 = local_12 + 1) {
      uVar5 = (undefined2)((ulong)param_2 >> 0x10);
      local_1c = (int *)CONCAT22(*(undefined2 *)(local_12 * 4 + (int)param_2 + 2),
                                 (int *)*(undefined2 *)(local_12 * 4 + (int)param_2));
      local_14 = *(int *)((int)param_1 + 0xfe + local_12 * 2);
      uVar3 = *(undefined4 *)(local_14 * 4 + (int)param_1 + 0xe8);
      iVar4 = *(int *)((int)uVar3 + 10) * 4;
      local_8 = *(int *)(local_18 + iVar4 + 0x1c);
      local_6 = *(undefined2 *)(local_18 + iVar4 + 0x1e);
      if (local_a < 8) {
        iVar4 = FUN_1008_2b36(&local_3e,unaff_SS,local_e,local_c,local_a,0);
        if (iVar4 == 0) goto LAB_1008_8374;
        local_e = local_36;
        local_c = local_34;
        local_a = local_32;
        if (7 < local_32) goto LAB_1008_8480;
        local_10 = 1;
LAB_1008_84c5:
        uVar6 = FUN_1008_2ce4((undefined2 *)CONCAT22(unaff_SS,&local_3e),local_e,local_c,local_a,
                              CONCAT22(local_6,local_8),local_10);
        if ((int)uVar6 < 0) goto LAB_1008_8374;
        local_e = local_36;
        local_c = local_34;
        local_a = local_32;
      }
      else {
LAB_1008_8480:
        uVar6 = FUN_1000_0842();
        iVar4 = *(int *)((uVar6 & 0xff) * 2 + local_8 + 0xb2);
        if (iVar4 == 0) {
          local_10 = 9;
          goto LAB_1008_84c5;
        }
        local_a = local_a - iVar4;
        uVar6 = (uint)*(byte *)(local_8 + 0x2b2 + (uVar6 & 0xff));
        local_4 = uVar6;
      }
      uVar7 = 0;
      if (uVar6 != 0) {
        if (local_a < (int)uVar6) {
          iVar4 = FUN_1008_2b36(&local_3e,unaff_SS,local_e,local_c,local_a,uVar6);
          if (iVar4 == 0) goto LAB_1008_8374;
          local_e = local_36;
          local_c = local_34;
          local_a = local_32;
        }
        local_a = local_a - uVar6;
        uVar7 = FUN_1000_0842();
        uVar7 = uVar7 & (1 << ((byte)uVar6 & 0x1f)) - 1U;
        if ((int)uVar7 < *(int *)(uVar6 * 2 + 0x110)) {
          uVar7 = uVar7 + *(int *)(uVar6 * 2 + 0x130);
        }
      }
      iVar4 = aiStack_26[local_14];
      aiStack_26[local_14] = uVar7 + iVar4;
      *local_1c = uVar7 + iVar4 << ((byte)local_1e & 0x1f);
    }
    puVar2 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x10);
    *puVar2 = local_3e;
    ((undefined2 *)puVar2)[1] = local_3c;
    *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 4) = local_3a;
    *(undefined2 *)((int)param_1 + 0x11a) = local_38;
    *(uint *)(local_18 + 8) = local_e;
    *(undefined2 *)(local_18 + 10) = local_c;
    *(int *)(local_18 + 0xc) = local_a;
    puVar8 = (undefined2 *)(local_18 + 0x10);
    puVar9 = &local_28;
    for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar1 = puVar8;
      puVar8 = puVar8 + 1;
      puVar2 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar1 = *puVar2;
    }
    uVar5 = 1;
    *(int *)(local_18 + 0x1a) = *(int *)(local_18 + 0x1a) + -1;
  }
  else {
LAB_1008_8374:
    uVar5 = 0;
  }
  return uVar5;
}



/* ==== FUN_1008_85ee @ 1008:85ee ==== 
 * signature: undefined2 __cdecl16far FUN_1008_85ee(undefined4 param_1, undefined2 * param_2)
 * body: 1008:85ee-1008:88f8
 */

undefined2 __cdecl16far FUN_1008_85ee(undefined4 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 unaff_SS;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  uint local_2c;
  undefined2 local_2a;
  int local_28;
  undefined4 local_26;
  int local_22;
  undefined2 local_20;
  int local_1e;
  undefined2 local_1c;
  int local_1a;
  undefined2 uStack_18;
  int local_16;
  uint local_14;
  undefined2 local_12;
  int local_10;
  undefined2 local_e;
  undefined2 uStack_c;
  undefined4 local_a;
  int local_6;
  uint local_4;
  
  local_1a = *(int *)((int)param_1 + 0x134);
  uStack_18 = *(undefined2 *)((int)param_1 + 0x136);
  local_1e = *(int *)((int)param_1 + 0x114);
  local_1c = *(undefined2 *)((int)param_1 + 0x118);
  if (((*(int *)((int)param_1 + 0xca) == 0) || (*(int *)(local_1a + 0x1a) != 0)) ||
     (iVar2 = FUN_1008_828e((int)param_1,param_1._2_2_), iVar2 != 0)) {
    if (*(int *)(local_1a + 0x10) == 0) {
      puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x10);
      local_34 = *puVar1;
      local_32 = ((undefined2 *)puVar1)[1];
      local_30 = *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 4);
      local_2e = *(undefined2 *)((int)param_1 + 0x11a);
      local_14 = *(uint *)(local_1a + 8);
      local_12 = *(undefined2 *)(local_1a + 10);
      local_10 = *(int *)(local_1a + 0xc);
      local_22 = local_1a + 0xe;
      local_20 = uStack_18;
      _local_e = CONCAT22(((undefined2 *)param_2)[1],*param_2);
      local_a = CONCAT22(*(undefined2 *)(local_1a + 0x2e),*(undefined2 *)(local_1a + 0x2c));
      local_16 = 0;
      local_26 = param_1;
      for (local_6 = *(int *)((int)param_1 + 0x112); local_6 <= local_1e; local_6 = local_6 + 1) {
        if (local_10 < 8) {
          iVar2 = FUN_1008_2b36(&local_34,unaff_SS,local_14,local_12,local_10,0);
          if (iVar2 == 0) goto LAB_1008_863c;
          local_14 = local_2c;
          local_12 = local_2a;
          local_10 = local_28;
          if (7 < local_28) goto LAB_1008_8728;
          local_4 = 1;
LAB_1008_8767:
          uVar4 = FUN_1008_2ce4((undefined2 *)CONCAT22(unaff_SS,&local_34),local_14,local_12,
                                local_10,local_a,local_4);
          if ((int)uVar4 < 0) goto LAB_1008_863c;
          local_14 = local_2c;
          local_12 = local_2a;
          local_10 = local_28;
        }
        else {
LAB_1008_8728:
          uVar4 = FUN_1000_0842();
          uVar3 = (undefined2)((ulong)local_a >> 0x10);
          local_4 = *(uint *)((int)local_a + (uVar4 & 0xff) * 2 + 0xb2);
          if (local_4 == 0) {
            local_4 = 9;
            goto LAB_1008_8767;
          }
          local_10 = local_10 - local_4;
          uVar4 = (uint)*(byte *)((int)local_a + 0x2b2 + (uVar4 & 0xff));
        }
        iVar2 = (int)uVar4 >> 4;
        uVar4 = uVar4 & 0xf;
        if (uVar4 == 0) {
          if (iVar2 != 0xf) {
            iVar7 = 1 << ((byte)iVar2 & 0x1f);
            if (iVar2 != 0) {
              if (local_10 < iVar2) {
                local_4 = iVar2;
                iVar6 = FUN_1008_2b36(&local_34,unaff_SS,local_14,local_12,local_10,iVar2);
                if (iVar6 == 0) goto LAB_1008_863c;
                local_14 = local_2c;
                local_12 = local_2a;
                local_10 = local_28;
              }
              local_10 = local_10 - iVar2;
              local_4 = iVar2;
              uVar4 = FUN_1000_0842();
              iVar7 = iVar7 + (uVar4 & (1 << ((byte)local_4 & 0x1f)) - 1U);
            }
            local_16 = iVar7 + -1;
            break;
          }
          local_6 = local_6 + 0xf;
        }
        else {
          local_6 = local_6 + iVar2;
          if (local_10 < (int)uVar4) {
            iVar2 = FUN_1008_2b36(&local_34,unaff_SS,local_14,local_12,local_10,uVar4);
            if (iVar2 == 0) goto LAB_1008_863c;
            local_14 = local_2c;
            local_12 = local_2a;
            local_10 = local_28;
          }
          local_10 = local_10 - uVar4;
          local_4 = FUN_1000_0842();
          local_4 = local_4 & (1 << (sbyte)uVar4) - 1U;
          uVar5 = local_4;
          if ((int)local_4 < *(int *)(uVar4 * 2 + 0x110)) {
            uVar5 = *(int *)(uVar4 * 2 + 0x130) + local_4;
          }
          *(int *)(*(int *)(local_6 * 2 + 0x4ba) * 2 + (int)_local_e) =
               uVar5 << ((byte)local_1c & 0x1f);
        }
      }
      puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x10);
      *puVar1 = local_34;
      ((undefined2 *)puVar1)[1] = local_32;
      *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 4) = local_30;
      *(undefined2 *)((int)param_1 + 0x11a) = local_2e;
      *(uint *)(local_1a + 8) = local_14;
      *(undefined2 *)(local_1a + 10) = local_12;
      *(int *)(local_1a + 0xc) = local_10;
    }
    else {
      local_16 = *(int *)(local_1a + 0x10) + -1;
    }
    uVar3 = 1;
    *(int *)(local_1a + 0x10) = local_16;
    *(int *)(local_1a + 0x1a) = *(int *)(local_1a + 0x1a) + -1;
  }
  else {
LAB_1008_863c:
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_1008_88fa @ 1008:88fa ==== 
 * signature: undefined2 __cdecl16far FUN_1008_88fa(undefined4 param_1, undefined4 param_2)
 * body: 1008:88fa-1008:8a6e
 */

undefined2 __cdecl16far FUN_1008_88fa(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 unaff_SS;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  uint local_22;
  undefined2 local_20;
  int local_1e;
  undefined4 local_1c;
  int local_18;
  undefined2 local_16;
  int local_14;
  undefined2 local_12;
  uint local_10;
  uint local_e;
  undefined2 local_c;
  int local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  iVar4 = *(int *)((int)param_1 + 0x134);
  local_12 = *(undefined2 *)((int)param_1 + 0x136);
  local_10 = 1 << (*(byte *)((int)param_1 + 0x118) & 0x1f);
  if (((*(int *)((int)param_1 + 0xca) == 0) || (*(int *)(iVar4 + 0x1a) != 0)) ||
     (iVar2 = FUN_1008_828e((int)param_1,param_1._2_2_), iVar2 != 0)) {
    puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x10);
    local_2a = *puVar1;
    local_28 = ((undefined2 *)puVar1)[1];
    local_26 = *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 4);
    local_24 = *(undefined2 *)((int)param_1 + 0x11a);
    local_e = *(uint *)(iVar4 + 8);
    local_c = *(undefined2 *)(iVar4 + 10);
    local_a = *(int *)(iVar4 + 0xc);
    local_18 = iVar4 + 0xe;
    local_16 = local_12;
    local_8 = 0;
    local_14 = iVar4;
    local_1c = param_1;
    for (iVar2 = 0; iVar2 < *(int *)((int)param_1 + 0xfc); iVar2 = iVar2 + 1) {
      uVar3 = (undefined2)((ulong)param_2 >> 0x10);
      local_6 = (uint *)CONCAT22(*(undefined2 *)((int)param_2 + iVar2 * 4 + 2),
                                 (uint *)*(undefined2 *)((int)param_2 + iVar2 * 4));
      if (local_a < 1) {
        iVar4 = FUN_1008_2b36(&local_2a,unaff_SS,local_e,local_c,local_a,1);
        if (iVar4 == 0) goto LAB_1008_8943;
        local_e = local_22;
        local_c = local_20;
        local_a = local_1e;
      }
      local_a = local_a + -1;
      uVar5 = FUN_1000_0842();
      if ((uVar5 & 1) != 0) {
        *local_6 = *local_6 | local_10;
      }
    }
    puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x10);
    *puVar1 = local_2a;
    ((undefined2 *)puVar1)[1] = local_28;
    *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 4) = local_26;
    *(undefined2 *)((int)param_1 + 0x11a) = local_24;
    *(uint *)(local_14 + 8) = local_e;
    *(undefined2 *)(local_14 + 10) = local_c;
    *(int *)(local_14 + 0xc) = local_a;
    uVar3 = 1;
    *(int *)(local_14 + 0x1a) = *(int *)(local_14 + 0x1a) + -1;
  }
  else {
LAB_1008_8943:
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_1008_8a70 @ 1008:8a70 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_8a70(undefined4 * param_1, int * param_2)
 * body: 1008:8a70-1008:8ef8
 */

undefined2 __cdecl16far FUN_1008_8a70(undefined4 *param_1,int *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int aiStack_be [64];
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  uint local_36;
  undefined2 local_34;
  int local_32;
  undefined4 *local_30;
  int local_2c;
  undefined2 local_2a;
  int local_28;
  undefined2 uStack_26;
  int local_24;
  int local_22;
  int local_20;
  undefined2 local_1e;
  uint local_1c;
  int local_1a;
  uint local_18;
  int local_16;
  int local_14;
  uint local_12;
  int local_e;
  int local_c;
  int local_a;
  uint local_8;
  undefined2 local_6;
  int local_4;
  
  iVar3 = *(int *)((undefined4 *)param_1 + 0x4d);
  uStack_26 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x136);
  local_1a = *(int *)((undefined4 *)param_1 + 0x45);
  local_18 = 1 << (*(byte *)((undefined4 *)param_1 + 0x46) & 0x1f);
  local_1c = -1 << (*(byte *)((undefined4 *)param_1 + 0x46) & 0x1f);
  if (((*(int *)((int)(undefined4 *)param_1 + 0xca) != 0) && (*(int *)(iVar3 + 0x1a) == 0)) &&
     (iVar2 = FUN_1008_828e((int)(undefined4 *)param_1,param_1._2_2_), iVar2 == 0)) {
    return 0;
  }
  puVar1 = (undefined2 *)((undefined4 *)param_1)[4];
  local_3e = *puVar1;
  local_3c = ((undefined2 *)puVar1)[1];
  local_3a = *(undefined2 *)((int)((undefined4 *)param_1)[4] + 4);
  local_38 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x11a);
  local_8 = *(uint *)(iVar3 + 8);
  local_6 = *(undefined2 *)(iVar3 + 10);
  local_c = *(int *)(iVar3 + 0xc);
  local_2c = iVar3 + 0xe;
  local_2a = uStack_26;
  local_24 = *(int *)(iVar3 + 0x10);
  local_16 = *param_2;
  local_14 = ((int *)param_2)[1];
  local_20 = *(int *)(iVar3 + 0x2c);
  local_1e = *(undefined2 *)(iVar3 + 0x2e);
  local_22 = 0;
  local_a = *(int *)((int)(undefined4 *)param_1 + 0x112);
  _local_28 = CONCAT22(uStack_26,iVar3);
  iVar3 = local_24;
  local_30 = param_1;
  if (local_24 == 0) {
    for (; iVar3 = local_24, local_a <= local_1a; local_a = local_a + 1) {
      if (local_c < 8) {
        iVar3 = FUN_1008_2b36(&local_3e,unaff_SS,local_8,local_6,local_c,0);
        if (iVar3 == 0) goto LAB_1008_8e83;
        local_8 = local_36;
        local_6 = local_34;
        local_c = local_32;
        if (7 < local_32) goto LAB_1008_8bb2;
        local_4 = 1;
LAB_1008_8bf7:
        uVar7 = 0x1008;
        uVar4 = FUN_1008_2ce4((undefined2 *)CONCAT22(unaff_SS,&local_3e),local_8,local_6,local_c,
                              CONCAT22(local_1e,local_20),local_4);
        if ((int)uVar4 < 0) goto LAB_1008_8e83;
        local_8 = local_36;
        local_6 = local_34;
        local_c = local_32;
      }
      else {
LAB_1008_8bb2:
        uVar7 = 0x1000;
        uVar4 = FUN_1000_0842();
        iVar3 = *(int *)((uVar4 & 0xff) * 2 + local_20 + 0xb2);
        if (iVar3 == 0) {
          local_4 = 9;
          goto LAB_1008_8bf7;
        }
        local_c = local_c - iVar3;
        uVar4 = (uint)*(byte *)(local_20 + 0x2b2 + (uVar4 & 0xff));
        local_12 = uVar4;
      }
      iVar2 = (int)uVar4 >> 4;
      uVar4 = uVar4 & 0xf;
      local_4 = iVar2;
      if (uVar4 == 0) {
        local_12 = uVar4;
        if (iVar2 != 0xf) {
          iVar3 = 1 << ((byte)iVar2 & 0x1f);
          if (iVar2 != 0) {
            if (local_c < iVar2) {
              iVar5 = FUN_1008_2b36(&local_3e,unaff_SS,local_8,local_6,local_c,iVar2);
              if (iVar5 == 0) goto LAB_1008_8e83;
              local_8 = local_36;
              local_6 = local_34;
              local_c = local_32;
            }
            local_c = local_c - iVar2;
            uVar4 = FUN_1000_0842();
            iVar3 = iVar3 + (uVar4 & (1 << ((byte)iVar2 & 0x1f)) - 1U);
          }
          break;
        }
      }
      else {
        if (uVar4 != 1) {
          *(undefined2 *)((int)*param_1 + 0x14) = 0x70;
          puVar1 = (undefined2 *)((int)*param_1 + 4);
          (*(code *)*puVar1)(uVar7,param_1,0xffff);
        }
        if (local_c < 1) {
          iVar3 = FUN_1008_2b36(&local_3e,unaff_SS,local_8,local_6,local_c,1);
          if (iVar3 == 0) goto LAB_1008_8e83;
          local_8 = local_36;
          local_6 = local_34;
          local_c = local_32;
        }
        local_c = local_c + -1;
        uVar4 = FUN_1000_0842();
        local_12 = local_1c;
        if ((uVar4 & 1) != 0) {
          local_12 = local_18;
        }
      }
      do {
        puVar6 = (uint *)(*(int *)(local_a * 2 + 0x4ba) * 2 + local_16);
        local_e = local_14;
        if (*puVar6 == 0) {
          local_4 = local_4 + -1;
          if (local_4 < 0) break;
        }
        else {
          if (local_c < 1) {
            iVar3 = FUN_1008_2b36(&local_3e,unaff_SS,local_8,local_6,local_c,1);
            if (iVar3 == 0) goto LAB_1008_8e83;
            local_8 = local_36;
            local_6 = local_34;
            local_c = local_32;
          }
          local_c = local_c + -1;
          uVar4 = FUN_1000_0842();
          if (((uVar4 & 1) != 0) && ((*puVar6 & local_18) == 0)) {
            uVar4 = local_18;
            if ((int)*puVar6 < 0) {
              uVar4 = local_1c;
            }
            *puVar6 = *puVar6 + uVar4;
          }
        }
        local_a = local_a + 1;
      } while (local_a <= local_1a);
      if (local_12 != 0) {
        iVar3 = *(int *)(local_a * 2 + 0x4ba);
        *(uint *)(iVar3 * 2 + local_16) = local_12;
        aiStack_be[local_22] = iVar3;
        local_22 = local_22 + 1;
      }
    }
  }
  iVar2 = local_a;
  local_24 = iVar3;
  if (iVar3 == 0) {
    local_24 = 0;
  }
  else {
    for (; iVar2 <= local_1a; iVar2 = iVar2 + 1) {
      puVar6 = (uint *)(*(int *)(iVar2 * 2 + 0x4ba) * 2 + local_16);
      local_e = local_14;
      if (*puVar6 != 0) {
        if (local_c < 1) {
          iVar3 = FUN_1008_2b36(&local_3e,unaff_SS,local_8,local_6,local_c,1);
          if (iVar3 == 0) {
LAB_1008_8e83:
            while (0 < local_22) {
              local_22 = local_22 + -1;
              *(undefined2 *)(aiStack_be[local_22] * 2 + local_16) = 0;
            }
            return 0;
          }
          local_8 = local_36;
          local_6 = local_34;
          local_c = local_32;
        }
        local_c = local_c + -1;
        uVar4 = FUN_1000_0842();
        if (((uVar4 & 1) != 0) && ((*puVar6 & local_18) == 0)) {
          uVar4 = local_18;
          if ((int)*puVar6 < 0) {
            uVar4 = local_1c;
          }
          *puVar6 = *puVar6 + uVar4;
        }
      }
    }
    local_24 = local_24 + -1;
  }
  puVar1 = (undefined2 *)((undefined4 *)param_1)[4];
  *puVar1 = local_3e;
  ((undefined2 *)puVar1)[1] = local_3c;
  *(undefined2 *)((int)((undefined4 *)param_1)[4] + 4) = local_3a;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x11a) = local_38;
  uVar7 = (undefined2)((ulong)_local_28 >> 0x10);
  iVar3 = (int)_local_28;
  *(uint *)(iVar3 + 8) = local_8;
  *(undefined2 *)(iVar3 + 10) = local_6;
  *(int *)(iVar3 + 0xc) = local_c;
  *(int *)(iVar3 + 0x10) = local_24;
  *(int *)(iVar3 + 0x1a) = *(int *)(iVar3 + 0x1a) + -1;
  return 1;
}



/* ==== FUN_1008_8efa @ 1008:8efa ==== 
 * signature: undefined __cdecl16far FUN_1008_8efa(undefined4 param_1)
 * body: 1008:8efa-1008:8fc1
 */

void __cdecl16far FUN_1008_8efa(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined2 *local_a;
  
  puVar5 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 4);
  puVar5 = (undefined2 *)(*(code *)*puVar5)();
  uVar3 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar1 = (undefined2 *)puVar5;
  *(undefined2 *)((int)param_1 + 0x134) = puVar1;
  *(undefined2 *)((int)param_1 + 0x136) = uVar3;
  *puVar5 = 0x7ee6;
  puVar1[1] = 0x1008;
  for (iVar4 = 0; iVar4 < 4; iVar4 = iVar4 + 1) {
    puVar1[iVar4 * 2 + 0xf] = 0;
    puVar1[iVar4 * 2 + 0xe] = 0;
  }
  puVar5 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 4);
  uVar6 = (*(code *)*puVar5)();
  uVar3 = (undefined2)((ulong)uVar6 >> 0x10);
  *(undefined2 *)((int)param_1 + 0x5c) = (int)uVar6;
  *(undefined2 *)((int)param_1 + 0x5e) = uVar3;
  local_a = (undefined2 *)*(undefined2 *)((int)param_1 + 0x5c);
  for (iVar4 = 0; iVar4 < *(int *)((int)param_1 + 0x18); iVar4 = iVar4 + 1) {
    for (iVar2 = 0; iVar2 < 0x40; iVar2 = iVar2 + 1) {
      *local_a = 0xffff;
      local_a = local_a + 1;
    }
  }
  return;
}



/* ==== FUN_1008_8fc2 @ 1008:8fc2 ==== 
 * signature: undefined __cdecl16far FUN_1008_8fc2(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1008:8fc2-1008:90fc
 */

void __cdecl16far FUN_1008_8fc2(undefined4 *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  
  iVar1 = *(int *)(param_1 + 0x4a);
  uVar2 = *(undefined2 *)((int)param_1 + 0x12a);
  if (param_3 == 0) {
    if (*(int *)(param_1 + 0xd) == 0) {
      uVar6 = (undefined2)((ulong)param_1[0x4f] >> 0x10);
      iVar5 = (int)param_1[0x4f];
      uVar3 = *(undefined2 *)(iVar5 + 6);
      *(undefined2 *)(iVar1 + 4) = *(undefined2 *)(iVar5 + 4);
      *(undefined2 *)(iVar1 + 6) = uVar3;
    }
    else {
      *(undefined2 *)(iVar1 + 4) = 0x90fe;
      *(undefined2 *)(iVar1 + 6) = 0x1008;
      if (*(int *)(iVar1 + 0xe) == 0 && *(int *)(iVar1 + 0xc) == 0) {
        puVar4 = (undefined2 *)((int)param_1[1] + 0x1c);
        uVar7 = (*(code *)*puVar4)();
        *(undefined2 *)(iVar1 + 0xc) = (int)uVar7;
        *(undefined2 *)(iVar1 + 0xe) = (int)((ulong)uVar7 >> 0x10);
      }
    }
  }
  else if (param_3 == 2) {
    if (*(int *)(iVar1 + 10) == 0 && *(int *)(iVar1 + 8) == 0) {
      *(undefined2 *)((int)*param_1 + 0x14) = 4;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    *(undefined2 *)(iVar1 + 4) = 0x92b0;
    *(undefined2 *)(iVar1 + 6) = 0x1008;
  }
  else if (param_3 == 3) {
    if (*(int *)(iVar1 + 10) == 0 && *(int *)(iVar1 + 8) == 0) {
      *(undefined2 *)((int)*param_1 + 0x14) = 4;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    *(undefined2 *)(iVar1 + 4) = 0x91b4;
    *(undefined2 *)(iVar1 + 6) = 0x1008;
  }
  else {
    *(undefined2 *)((int)*param_1 + 0x14) = 4;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  *(undefined2 *)(iVar1 + 0x14) = 0;
  *(undefined2 *)(iVar1 + 0x12) = 0;
  return;
}



/* ==== FUN_1008_90fe @ 1008:90fe ==== 
 * signature: undefined __cdecl16far FUN_1008_90fe(int param_1, undefined2 param_2)
 * body: 1008:90fe-1008:91b2
 */

void __cdecl16far FUN_1008_90fe(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *in_stack_00000016;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x13c) + 4);
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x144) + 4);
  (*(code *)*puVar1)();
  *in_stack_00000016 = *in_stack_00000016;
  return;
}



/* ==== FUN_1008_91b4 @ 1008:91b4 ==== 
 * signature: undefined __cdecl16far FUN_1008_91b4(int param_1, undefined2 param_2)
 * body: 1008:91b4-1008:92ae
 */

void __cdecl16far FUN_1008_91b4(int param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int *in_stack_00000016;
  undefined4 local_e;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x128) >> 0x10);
  iVar4 = (int)*(undefined4 *)(param_1 + 0x128);
  if (*(int *)(iVar4 + 0x14) == 0) {
    puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x1c);
    uVar6 = (*(code *)*puVar3)();
    *(undefined2 *)(iVar4 + 0xc) = (int)uVar6;
    *(undefined2 *)(iVar4 + 0xe) = (int)((ulong)uVar6 >> 0x10);
  }
  uVar1 = *(uint *)(iVar4 + 0x14);
  local_e = (uint *)CONCAT22(uVar5,(uint *)(iVar4 + 0x14));
  puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x13c) + 4);
  (*(code *)*puVar3)();
  if (uVar1 < *local_e) {
    iVar2 = *(int *)(iVar4 + 0x14);
    puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x144) + 4);
    (*(code *)*puVar3)();
    *in_stack_00000016 = *in_stack_00000016 + (iVar2 - uVar1);
  }
  if (*(uint *)(iVar4 + 0x10) <= *(uint *)(iVar4 + 0x14)) {
    *(int *)(iVar4 + 0x12) = *(int *)(iVar4 + 0x12) + *(int *)(iVar4 + 0x10);
    *(undefined2 *)(iVar4 + 0x14) = 0;
  }
  return;
}



/* ==== FUN_1008_92b0 @ 1008:92b0 ==== 
 * signature: undefined __cdecl16far FUN_1008_92b0(int param_1, undefined2 param_2)
 * body: 1008:92b0-1008:9399
 */

void __cdecl16far FUN_1008_92b0(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int *in_stack_00000016;
  int in_stack_0000001a;
  uint local_8;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x128) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 0x128);
  if (*(int *)(iVar3 + 0x14) == 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x1c);
    uVar5 = (*(code *)*puVar1)();
    *(undefined2 *)(iVar3 + 0xc) = (int)uVar5;
    *(undefined2 *)(iVar3 + 0xe) = (int)((ulong)uVar5 >> 0x10);
  }
  local_8 = *(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0x14);
  if ((uint)(in_stack_0000001a - *in_stack_00000016) < local_8) {
    local_8 = in_stack_0000001a - *in_stack_00000016;
  }
  uVar2 = *(int *)(param_1 + 0x44) - *(int *)(iVar3 + 0x12);
  if (uVar2 < local_8) {
    local_8 = uVar2;
  }
  puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x144) + 4);
  (*(code *)*puVar1)();
  *in_stack_00000016 = *in_stack_00000016 + local_8;
  *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + local_8;
  if (*(uint *)(iVar3 + 0x10) <= *(uint *)(iVar3 + 0x14)) {
    *(int *)(iVar3 + 0x12) = *(int *)(iVar3 + 0x12) + *(int *)(iVar3 + 0x10);
    *(undefined2 *)(iVar3 + 0x14) = 0;
  }
  return;
}



/* ==== FUN_1008_939a @ 1008:939a ==== 
 * signature: undefined __cdecl16far FUN_1008_939a(int param_1, undefined2 param_2, int param_3)
 * body: 1008:939a-1008:9482
 */

void __cdecl16far FUN_1008_939a(int param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  
  puVar4 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  puVar4 = (undefined2 *)(*(code *)*puVar4)();
  uVar3 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar1 = (undefined2 *)puVar4;
  *(undefined2 *)(param_1 + 0x128) = puVar1;
  *(undefined2 *)(param_1 + 0x12a) = uVar3;
  *puVar4 = 0x8fc2;
  puVar1[1] = 0x1008;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    puVar1[8] = *(undefined2 *)(param_1 + 0xdc);
    if (param_3 == 0) {
      puVar4 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 8);
      uVar5 = (*(code *)*puVar4)();
      puVar1[6] = (int)uVar5;
      puVar1[7] = (int)((ulong)uVar5 >> 0x10);
    }
    else {
      uVar6 = puVar1[8];
      iVar2 = FUN_1010_1e9e(*(uint *)(param_1 + 0x44),0,puVar1[8],0);
      puVar4 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x10);
      uVar5 = (*(code *)*puVar4)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,
                                 param_2,1,0,*(int *)(param_1 + 0x42) * *(int *)(param_1 + 0x46),
                                 iVar2,uVar6);
      puVar1[4] = (int)uVar5;
      puVar1[5] = (int)((ulong)uVar5 >> 0x10);
    }
  }
  return;
}



/* ==== FUN_1008_9484 @ 1008:9484 ==== 
 * signature: undefined __cdecl16far FUN_1008_9484(int param_1, undefined2 param_2)
 * body: 1008:9484-1008:94c2
 */

void __cdecl16far FUN_1008_9484(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  uVar2 = *(undefined2 *)(param_1 + 0x13e);
  *(undefined2 *)(iVar1 + 0x5a) = *(undefined2 *)(param_1 + 0xdc);
  *(undefined2 *)(iVar1 + 0x5c) = *(undefined2 *)(param_1 + 0x44);
  return;
}



/* ==== FUN_1008_94c4 @ 1008:94c4 ==== 
 * signature: undefined __cdecl16far FUN_1008_94c4(undefined4 param_1, undefined2 param_2, undefined2 param_3, int * param_4)
 * body: 1008:94c4-1008:960b
 */

void __cdecl16far
FUN_1008_94c4(undefined4 param_1,undefined2 param_2,undefined2 param_3,int *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  int *in_stack_00000016;
  int in_stack_0000001a;
  
  iVar1 = *(int *)((int)param_1 + 0x13c);
  uVar2 = *(undefined2 *)((int)param_1 + 0x13e);
  if (*(int *)((int)param_1 + 0xdc) <= *(int *)(iVar1 + 0x5a)) {
    for (iVar5 = 0; iVar5 < *(int *)((int)param_1 + 0x18); iVar5 = iVar5 + 1) {
      puVar3 = (undefined2 *)(iVar1 + 0x32 + iVar5 * 4);
      (*(code *)*puVar3)();
    }
    *(undefined2 *)(iVar1 + 0x5a) = 0;
  }
  uVar4 = *(int *)((int)param_1 + 0xdc) - *(int *)(iVar1 + 0x5a);
  if (*(uint *)(iVar1 + 0x5c) < uVar4) {
    uVar4 = *(uint *)(iVar1 + 0x5c);
  }
  if ((uint)(in_stack_0000001a - *in_stack_00000016) < uVar4) {
    uVar4 = in_stack_0000001a - *in_stack_00000016;
  }
  puVar3 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x140) + 4);
  (*(code *)*puVar3)();
  *in_stack_00000016 = *in_stack_00000016 + uVar4;
  *(int *)(iVar1 + 0x5c) = *(int *)(iVar1 + 0x5c) - uVar4;
  *(int *)(iVar1 + 0x5a) = *(int *)(iVar1 + 0x5a) + uVar4;
  if (*(int *)((int)param_1 + 0xdc) <= *(int *)(iVar1 + 0x5a)) {
    *param_4 = *param_4 + 1;
  }
  return;
}



/* ==== FUN_1008_960c @ 1008:960c ==== 
 * signature: undefined __cdecl16far FUN_1008_960c(void)
 * body: 1008:960c-1008:9620
 */

void __cdecl16far FUN_1008_960c(void)

{
  undefined2 in_stack_0000000c;
  undefined2 in_stack_0000000e;
  undefined2 *in_stack_00000010;
  
  *in_stack_00000010 = in_stack_0000000c;
  ((undefined2 *)in_stack_00000010)[1] = in_stack_0000000e;
  return;
}



/* ==== FUN_1008_9622 @ 1008:9622 ==== 
 * signature: undefined __cdecl16far FUN_1008_9622(void)
 * body: 1008:9622-1008:9632
 */

void __cdecl16far FUN_1008_9622(void)

{
  undefined2 *in_stack_00000010;
  
  ((undefined2 *)in_stack_00000010)[1] = 0;
  *in_stack_00000010 = 0;
  return;
}



/* ==== FUN_1008_9634 @ 1008:9634 ==== 
 * signature: undefined __cdecl16far FUN_1008_9634(undefined4 param_1, int param_2, undefined2 param_3, int param_4, undefined2 param_5, int * param_6)
 * body: 1008:9634-1008:9736
 */

void __cdecl16far
FUN_1008_9634(undefined4 param_1,int param_2,undefined2 param_3,int param_4,undefined2 param_5,
             int *param_6)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined1 *puVar12;
  int local_18;
  undefined4 local_e;
  
  puVar3 = (undefined2 *)*param_6;
  iVar4 = ((int *)param_6)[1];
  iVar10 = *(int *)(param_2 + 2) + *(int *)((int)param_1 + 0x13c);
  bVar1 = *(byte *)(iVar10 + 0x72);
  uVar7 = (uint)*(byte *)(iVar10 + 0x7c);
  local_18 = 0;
  for (iVar10 = 0; iVar10 < *(int *)((int)param_1 + 0xdc); iVar10 = iVar10 + uVar7) {
    puVar11 = (undefined2 *)(local_18 * 4 + param_4);
    local_e = (undefined1 *)CONCAT22(puVar11[1],(undefined1 *)*puVar11);
    puVar12 = (undefined1 *)puVar3[iVar10 * 2];
    uVar5 = (puVar3 + iVar10 * 2)[1];
    puVar8 = puVar12 + *(int *)((int)param_1 + 0x42);
    while (puVar6 = local_e, puVar12 < puVar8) {
      local_e = (undefined1 *)CONCAT22(local_e._2_2_,(undefined1 *)local_e + 1);
      uVar2 = *puVar6;
      for (uVar9 = (uint)bVar1; 0 < (int)uVar9; uVar9 = uVar9 - 1) {
        *puVar12 = uVar2;
        puVar12 = puVar12 + 1;
      }
    }
    if (1 < uVar7) {
      FUN_1010_1ed4((int)puVar3,iVar4,iVar10,(undefined2 *)CONCAT22(iVar4,puVar3),iVar10 + 1,
                    uVar7 - 1,*(int *)((int)param_1 + 0x42));
    }
    local_18 = local_18 + 1;
  }
  return;
}



/* ==== FUN_1008_9738 @ 1008:9738 ==== 
 * signature: undefined __cdecl16far FUN_1008_9738(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, int * param_7)
 * body: 1008:9738-1008:97c4
 */

void __cdecl16far
FUN_1008_9738(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,int param_5,
             undefined2 param_6,int *param_7)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  
  iVar2 = *param_7;
  iVar3 = ((int *)param_7)[1];
  for (iVar7 = 0; iVar7 < *(int *)(param_1 + 0xdc); iVar7 = iVar7 + 1) {
    puVar9 = (undefined2 *)(iVar7 * 4 + param_5);
    uVar4 = puVar9[1];
    puVar10 = (undefined2 *)(iVar7 * 4 + iVar2);
    puVar8 = (undefined1 *)*puVar10;
    uVar5 = puVar10[1];
    puVar6 = puVar8 + *(int *)(param_1 + 0x42);
    puVar11 = (undefined1 *)*puVar9;
    for (; puVar8 < puVar6; puVar8 = puVar8 + 2) {
      uVar1 = *puVar11;
      *puVar8 = uVar1;
      puVar8[1] = uVar1;
      puVar11 = puVar11 + 1;
    }
  }
  return;
}



/* ==== FUN_1008_97c6 @ 1008:97c6 ==== 
 * signature: undefined __cdecl16far FUN_1008_97c6(undefined4 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5, int * param_6)
 * body: 1008:97c6-1008:9889
 */

void __cdecl16far
FUN_1008_97c6(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5,int *param_6)

{
  undefined1 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int local_12;
  
  puVar2 = (undefined2 *)*param_6;
  iVar3 = ((int *)param_6)[1];
  local_12 = 0;
  for (iVar8 = 0; iVar8 < *(int *)((int)param_1 + 0xdc); iVar8 = iVar8 + 2) {
    puVar7 = (undefined2 *)(local_12 * 4 + param_4);
    uVar4 = puVar7[1];
    puVar9 = (undefined1 *)puVar2[iVar8 * 2];
    uVar5 = (puVar2 + iVar8 * 2)[1];
    puVar6 = puVar9 + *(int *)((int)param_1 + 0x42);
    puVar10 = (undefined1 *)*puVar7;
    for (; puVar9 < puVar6; puVar9 = puVar9 + 2) {
      uVar1 = *puVar10;
      *puVar9 = uVar1;
      puVar9[1] = uVar1;
      puVar10 = puVar10 + 1;
    }
    FUN_1010_1ed4((int)puVar2,iVar3,iVar8,(undefined2 *)CONCAT22(iVar3,puVar2),iVar8 + 1,1,
                  *(int *)((int)param_1 + 0x42));
    local_12 = local_12 + 1;
  }
  return;
}



/* ==== FUN_1008_988a @ 1008:988a ==== 
 * signature: undefined __cdecl16far FUN_1008_988a(undefined4 param_1, undefined4 param_2, int param_3, undefined2 param_4, int * param_5)
 * body: 1008:988a-1008:999b
 */

void __cdecl16far
FUN_1008_988a(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4,int *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined2 uVar5;
  byte *pbVar6;
  undefined2 *puVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  undefined2 uVar11;
  int local_8;
  undefined4 local_6;
  
  iVar2 = *param_5;
  iVar3 = ((int *)param_5)[1];
  for (iVar9 = 0; iVar9 < *(int *)((int)param_1 + 0xdc); iVar9 = iVar9 + 1) {
    puVar7 = (undefined2 *)(iVar9 * 4 + iVar2);
    pbVar4 = (byte *)*puVar7;
    uVar5 = puVar7[1];
    pbVar6 = (byte *)*(undefined4 *)(iVar9 * 4 + param_3);
    uVar11 = (undefined2)((ulong)pbVar6 >> 0x10);
    bVar1 = *pbVar6;
    local_6 = (byte *)CONCAT22(uVar11,(byte *)pbVar6 + 1);
    *pbVar4 = bVar1;
    pbVar4[1] = (byte)((int)((uint)*local_6 + (uint)bVar1 * 3 + 2) >> 2);
    pbVar10 = (byte *)pbVar6 + 1;
    for (local_8 = *(int *)((int)param_2 + 0x14) + -2; pbVar8 = pbVar4 + 2, local_8 != 0;
        local_8 = local_8 + -1) {
      bVar1 = *pbVar10;
      *pbVar8 = (byte)((int)((uint)pbVar10[-1] + (uint)bVar1 * 3 + 1) >> 2);
      pbVar4[3] = (byte)((int)((uint)pbVar10[1] + (uint)bVar1 * 3 + 2) >> 2);
      pbVar10 = pbVar10 + 1;
      pbVar4 = pbVar8;
    }
    bVar1 = *pbVar10;
    *pbVar8 = (byte)((int)((uint)pbVar10[-1] + (uint)bVar1 * 3 + 1) >> 2);
    pbVar4[3] = bVar1;
  }
  return;
}



/* ==== FUN_1008_999c @ 1008:999c ==== 
 * signature: undefined __cdecl16far FUN_1008_999c(undefined4 param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 1008:999c-1008:9b3a
 */

void __cdecl16far
FUN_1008_999c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined2 uVar14;
  int local_1c;
  int local_1a;
  undefined4 local_18;
  int local_14;
  int local_12;
  int local_c;
  undefined4 local_a;
  
  iVar1 = *param_4;
  iVar2 = ((int *)param_4)[1];
  local_1c = 0;
  local_1a = 0;
  while (local_1c < *(int *)((int)param_1 + 0xdc)) {
    local_14 = 0;
    do {
      uVar14 = (undefined2)((ulong)param_3 >> 0x10);
      iVar11 = (int)param_3;
      pbVar3 = (byte *)*(undefined2 *)(local_1a * 4 + iVar11);
      uVar4 = *(undefined2 *)(local_1a * 4 + iVar11 + 2);
      if (local_14 == 0) {
        pbVar8 = (byte *)*(undefined2 *)(iVar11 + local_1a * 4 + -4);
        uVar14 = *(undefined2 *)(iVar11 + local_1a * 4 + -2);
      }
      else {
        pbVar8 = (byte *)*(undefined2 *)(iVar11 + local_1a * 4 + 4);
        uVar14 = *(undefined2 *)(iVar11 + local_1a * 4 + 6);
      }
      local_a = (byte *)CONCAT22(uVar14,pbVar8);
      pbVar6 = local_a;
      piVar10 = (int *)(local_1c * 4 + iVar1);
      puVar5 = (undefined1 *)*piVar10;
      iVar11 = piVar10[1];
      local_1c = local_1c + 1;
      local_a = (byte *)CONCAT22(uVar14,pbVar8 + 1);
      pbVar7 = local_a;
      local_12 = (uint)*pbVar3 * 3 + (uint)*pbVar6;
      local_a = (byte *)CONCAT22(uVar14,pbVar8 + 2);
      iVar9 = (uint)pbVar3[1] * 3 + (uint)*pbVar7;
      *puVar5 = (char)((local_12 + 2) * 4 >> 4);
      puVar5[1] = (char)(local_12 * 3 + iVar9 + 7 >> 4);
      local_18 = (byte *)CONCAT22(uVar4,pbVar3 + 2);
      for (local_c = *(int *)((int)param_2 + 0x14) + -2; iVar13 = iVar9, pbVar7 = local_a,
          pbVar6 = local_18, puVar12 = puVar5 + 2, local_c != 0; local_c = local_c + -1) {
        local_18 = (byte *)CONCAT22(local_18._2_2_,(byte *)local_18 + 1);
        local_a = (byte *)CONCAT22(local_a._2_2_,(byte *)local_a + 1);
        iVar9 = (uint)*pbVar6 * 3 + (uint)*pbVar7;
        *puVar12 = (char)(iVar13 * 3 + local_12 + 8 >> 4);
        puVar5[3] = (char)(iVar13 * 3 + iVar9 + 7 >> 4);
        puVar5 = puVar12;
        local_12 = iVar13;
      }
      *puVar12 = (char)(iVar13 * 3 + local_12 + 8 >> 4);
      puVar5[3] = (char)(iVar13 * 4 + 7 >> 4);
      local_14 = local_14 + 1;
    } while (local_14 < 2);
    local_1a = local_1a + 1;
  }
  return;
}



/* ==== FUN_1008_9b3c @ 1008:9b3c ==== 
 * signature: undefined __cdecl16far FUN_1008_9b3c(undefined4 * param_1)
 * body: 1008:9b3c-1008:9df8
 */

void __cdecl16far FUN_1008_9b3c(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  char *unaff_CS;
  undefined2 *puVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  int local_c;
  
  puVar11 = (undefined2 *)(*(code *)*(undefined2 *)(undefined2 *)((undefined4 *)param_1)[1])();
  uVar9 = (undefined2)((ulong)puVar11 >> 0x10);
  puVar5 = (undefined2 *)puVar11;
  *(undefined2 **)((undefined4 *)param_1 + 0x4f) = puVar5;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x13e) = uVar9;
  *puVar11 = 0x9484;
  puVar5[1] = 0x1008;
  puVar5[2] = 0x94c4;
  puVar5[3] = 0x1008;
  puVar5[4] = 0;
  if (*(int *)((undefined4 *)param_1 + 0x36) != 0) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x15;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if ((*(int *)((undefined4 *)param_1 + 0xc) == 0) ||
     (*(int *)((int)(undefined4 *)param_1 + 0xde) < 2)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  local_c = *(int *)((int)(undefined4 *)param_1 + 0x92);
  uVar1 = *(undefined2 *)((undefined4 *)param_1 + 0x25);
  iVar10 = 0;
  do {
    if (*(int *)((undefined4 *)param_1 + 6) <= iVar10) {
      return;
    }
    iVar6 = (*(int *)(local_c + 4) * *(int *)(local_c + 0x12)) /
            *(int *)((int)(undefined4 *)param_1 + 0xde);
    iVar7 = (*(int *)(local_c + 6) * *(int *)(local_c + 0x12)) /
            *(int *)((int)(undefined4 *)param_1 + 0xde);
    iVar8 = *(int *)((int)(undefined4 *)param_1 + 0xda);
    iVar2 = *(int *)((undefined4 *)param_1 + 0x37);
    puVar5[iVar10 + 0x2f] = iVar7;
    bVar4 = true;
    if (*(int *)(local_c + 0x18) == 0) {
      puVar5[iVar10 * 2 + 0x19] = 0x9622;
      puVar5[iVar10 * 2 + 0x1a] = 0x1008;
LAB_1008_9c59:
      bVar4 = false;
    }
    else {
      if ((iVar8 == iVar6) && (iVar2 == iVar7)) {
        puVar5[iVar10 * 2 + 0x19] = 0x960c;
        puVar5[iVar10 * 2 + 0x1a] = 0x1008;
        goto LAB_1008_9c59;
      }
      if ((iVar8 == iVar6 * 2) && (iVar2 == iVar7)) {
        if ((bVar3) && (2 < *(uint *)(local_c + 0x14))) {
          puVar5[iVar10 * 2 + 0x19] = 0x988a;
          puVar5[iVar10 * 2 + 0x1a] = 0x1008;
        }
        else {
          puVar5[iVar10 * 2 + 0x19] = 0x9738;
          puVar5[iVar10 * 2 + 0x1a] = 0x1008;
        }
      }
      else if ((iVar8 == iVar6 * 2) && (iVar7 * 2 == iVar2)) {
        if ((bVar3) && (2 < *(uint *)(local_c + 0x14))) {
          puVar5[iVar10 * 2 + 0x19] = 0x999c;
          puVar5[iVar10 * 2 + 0x1a] = 0x1008;
          puVar5[4] = 1;
        }
        else {
          puVar5[iVar10 * 2 + 0x19] = 0x97c6;
          puVar5[iVar10 * 2 + 0x1a] = 0x1008;
        }
      }
      else if ((iVar8 % iVar6 == 0) && (iVar2 % iVar7 == 0)) {
        puVar5[iVar10 * 2 + 0x19] = 0x9634;
        puVar5[iVar10 * 2 + 0x1a] = 0x1008;
        *(undefined1 *)((int)puVar5 + iVar10 + 0x72) = (char)(iVar8 / iVar6);
        *(undefined1 *)((int)puVar5 + iVar10 + 0x7c) = (char)(iVar2 / iVar7);
      }
      else {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x23;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1);
      }
    }
    if (bVar4) {
      uVar13 = *(undefined2 *)((undefined4 *)param_1 + 0x37);
      unaff_CS = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
      iVar8 = FUN_1010_1e9e(*(uint *)((int)(undefined4 *)param_1 + 0x42),0,
                            *(uint *)((int)(undefined4 *)param_1 + 0xda),
                            (int)*(uint *)((int)(undefined4 *)param_1 + 0xda) >> 0xf);
      puVar11 = (undefined2 *)((int)((undefined4 *)param_1)[1] + 8);
      uVar12 = (*(code *)*puVar11)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,
                                   1,iVar8,uVar13);
      puVar5[iVar10 * 2 + 5] = (int)uVar12;
      puVar5[iVar10 * 2 + 6] = (int)((ulong)uVar12 >> 0x10);
    }
    iVar10 = iVar10 + 1;
    local_c = local_c + 0x2e;
  } while( true );
}



/* ==== FUN_1008_9dfa @ 1008:9dfa ==== 
 * signature: undefined __cdecl16far FUN_1008_9dfa(undefined4 * param_1, undefined2 param_2)
 * body: 1008:9dfa-1008:9efe
 */

void __cdecl16far FUN_1008_9dfa(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  long lVar5;
  
  if (*(int *)(param_1 + 0x26) == 0) {
    if (*(int *)((int)param_1 + 0x96) == 0) {
      FUN_1008_3468((int)param_1,param_2);
    }
    else {
      FUN_1008_8efa((undefined4 *)CONCAT22(param_2,param_1));
    }
  }
  else {
    *(undefined2 *)((int)*param_1 + 0x14) = 1;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  FUN_1008_1b7c((int)param_1,param_2,1);
  puVar1 = (undefined2 *)((int)param_1[1] + 0x18);
  (*(code *)*puVar1)(0x1008,param_1);
  puVar1 = (undefined2 *)((int)param_1[0x4b] + 8);
  (*(code *)*puVar1)(0x1008,param_1);
  if (*(int *)((int)param_1 + 10) != 0 || *(int *)(param_1 + 2) != 0) {
    if (*(int *)((int)param_1 + 0x96) == 0) {
      if (*(int *)((int)param_1[0x4b] + 0x10) == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = *(uint *)(param_1 + 6);
      }
    }
    else {
      uVar3 = *(int *)(param_1 + 6) * 3 + 2;
    }
    uVar4 = (undefined2)((ulong)param_1[2] >> 0x10);
    iVar2 = (int)param_1[2];
    *(undefined2 *)(iVar2 + 6) = 0;
    *(undefined2 *)(iVar2 + 4) = 0;
    lVar5 = FUN_1000_0764(*(uint *)(param_1 + 0x38),0,uVar3,(int)uVar3 >> 0xf);
    uVar4 = (undefined2)((ulong)param_1[2] >> 0x10);
    iVar2 = (int)param_1[2];
    *(undefined2 *)(iVar2 + 8) = (int)lVar5;
    *(undefined2 *)(iVar2 + 10) = (int)((ulong)lVar5 >> 0x10);
    *(undefined2 *)((int)param_1[2] + 0xc) = 0;
    *(undefined2 *)((int)param_1[2] + 0xe) = 1;
  }
  return;
}



/* ==== FUN_1008_9f00 @ 1008:9f00 ==== 
 * signature: undefined __cdecl16far FUN_1008_9f00(undefined4 * param_1, undefined2 param_2)
 * body: 1008:9f00-1008:9f28
 */

void __cdecl16far FUN_1008_9f00(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 8);
  (*(code *)*puVar1)();
  FUN_1008_0044((int)param_1,param_2);
  return;
}



/* ==== FUN_1008_9f2a @ 1008:9f2a ==== 
 * signature: undefined __cdecl16far FUN_1008_9f2a(undefined4 * param_1, undefined2 param_2)
 * body: 1008:9f2a-1008:9f4b
 */

void __cdecl16far FUN_1008_9f2a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_9f4c @ 1008:9f4c ==== 
 * signature: undefined __cdecl16far FUN_1008_9f4c(int * param_1, undefined2 param_2, int param_3)
 * body: 1008:9f4c-1008:9fb3
 */

void __cdecl16far FUN_1008_9f4c(int *param_1,undefined2 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  iVar4 = param_1[1];
  if (param_3 < 0) {
    if ((*(int *)(iVar3 + 0x6a) == 0 && *(int *)(iVar3 + 0x68) == 0) || (2 < *(int *)(iVar3 + 0x66))
       ) {
      (*(code *)*(undefined2 *)(iVar3 + 8))();
    }
    puVar1 = (uint *)(iVar3 + 0x68);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)(iVar3 + 0x6a) = *(int *)(iVar3 + 0x6a) + (uint)(0xfffe < uVar2);
  }
  else if (param_3 <= *(int *)(iVar3 + 0x66)) {
    (*(code *)*(undefined2 *)(iVar3 + 8))();
  }
  return;
}



/* ==== FUN_1008_9fb4 @ 1008:9fb4 ==== 
 * signature: undefined __cdecl16far FUN_1008_9fb4(int * param_1, undefined2 param_2, undefined1 * param_3, undefined2 param_4)
 * body: 1008:9fb4-1008:a0e4
 */

void __cdecl16far
FUN_1008_9fb4(int *param_1,undefined2 param_2,undefined1 *param_3,undefined2 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  bool bVar6;
  char *pcVar7;
  int *piVar8;
  char *pcVar9;
  char *pcVar10;
  undefined2 uVar11;
  int local_a;
  
  iVar2 = *param_1;
  iVar3 = param_1[1];
  iVar4 = *(int *)(iVar2 + 0x14);
  local_a = 0;
  if ((*(int *)(iVar2 + 0x14) < 1) || (*(int *)(iVar2 + 0x70) < iVar4)) {
    pcVar7 = (char *)0x0;
    if ((*(int *)(iVar2 + 0x74) == 0 && *(int *)(iVar2 + 0x72) == 0) ||
       ((iVar4 < *(int *)(iVar2 + 0x76) || (*(int *)(iVar2 + 0x78) < iVar4)))) goto LAB_1008_a035;
    uVar11 = *(undefined2 *)(iVar2 + 0x74);
    piVar8 = (int *)((iVar4 - *(int *)(iVar2 + 0x76)) * 4 + *(int *)(iVar2 + 0x72));
  }
  else {
    uVar11 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x6c) >> 0x10);
    piVar8 = (int *)((int)*(undefined4 *)(iVar2 + 0x6c) + iVar4 * 4);
  }
  pcVar7 = (char *)*piVar8;
  local_a = piVar8[1];
LAB_1008_a035:
  if (local_a == 0 && pcVar7 == (char *)0x0) {
    *(int *)(iVar2 + 0x16) = iVar4;
    puVar5 = (undefined2 *)*(undefined4 *)(iVar2 + 0x6c);
    pcVar7 = (char *)*puVar5;
    local_a = ((undefined2 *)puVar5)[1];
  }
  bVar6 = false;
  pcVar9 = pcVar7;
  do {
    pcVar10 = pcVar9 + 1;
    pcVar1 = pcVar9;
    if (*pcVar1 == '\0') goto LAB_1008_a083;
    pcVar9 = pcVar10;
  } while (*pcVar1 != '%');
  if (*pcVar10 == 's') {
    bVar6 = true;
  }
LAB_1008_a083:
  if (bVar6) {
    FUN_1000_010e(param_3,param_4,pcVar7,local_a);
  }
  else {
    FUN_1000_010e(param_3,param_4,pcVar7,local_a);
  }
  return;
}



/* ==== FUN_1008_a0e6 @ 1008:a0e6 ==== 
 * signature: undefined __cdecl16far FUN_1008_a0e6(undefined4 * param_1, undefined2 param_2)
 * body: 1008:a0e6-1008:a109
 */

void __cdecl16far FUN_1008_a0e6(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  *(undefined2 *)(iVar1 + 0x6a) = 0;
  *(undefined2 *)(iVar1 + 0x68) = 0;
  *(undefined2 *)((int)*param_1 + 0x14) = 0;
  return;
}



/* ==== FUN_1008_a10a @ 1008:a10a ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_a10a(undefined2 * param_1, undefined2 param_2)
 * body: 1008:a10a-1008:a187
 */

undefined2 * __cdecl16far FUN_1008_a10a(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0x9f00;
  param_1[1] = 0x1008;
  param_1[2] = 0x9f4c;
  param_1[3] = 0x1008;
  param_1[4] = 0x9f2a;
  param_1[5] = 0x1008;
  param_1[6] = 0x9fb4;
  param_1[7] = 0x1008;
  param_1[8] = 0xa0e6;
  param_1[9] = 0x1008;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[10] = 0;
  param_1[0x36] = 0x150;
  param_1[0x37] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  param_1[0x38] = 0x75;
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  return param_1;
}



/* ==== FUN_1008_cf56 @ 1008:cf56 ==== 
 * signature: undefined __cdecl16far FUN_1008_cf56(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:cf56-1008:cf88
 */

void __cdecl16far FUN_1008_cf56(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  *(undefined2 *)((int)*param_1 + 0x14) = 0x33;
  *(undefined2 *)((int)*param_1 + 0x16) = param_3;
  (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  return;
}



/* ==== FUN_1008_cf8a @ 1008:cf8a ==== 
 * signature: int __cdecl16far FUN_1008_cf8a(undefined4 * param_1, undefined2 param_2, int param_3, uint param_4)
 * body: 1008:cf8a-1008:d144
 */

int __cdecl16far FUN_1008_cf8a(undefined4 *param_1,undefined2 param_2,int param_3,uint param_4)

{
  uint *puVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined2 unaff_CS;
  undefined4 local_e;
  uint local_4;
  
  iVar9 = *(int *)(param_1 + 1);
  uVar2 = *(undefined2 *)((int)param_1 + 6);
  if (0x5020 < param_4) {
    unaff_CS = 0x1008;
    FUN_1008_cf56(param_1,param_2,1);
  }
  if ((param_4 & 7) != 0) {
    param_4 = param_4 - ((param_4 & 7) - 8);
  }
  if ((param_3 < 0) || (1 < param_3)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0xb;
    *(int *)((int)*param_1 + 0x16) = param_3;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1,param_2);
  }
  local_e._0_2_ = (undefined2 *)0x0;
  uVar8 = *(uint *)(iVar9 + 0x30 + param_3 * 4 + 2);
  puVar4 = (undefined2 *)*(undefined2 *)(iVar9 + 0x30 + param_3 * 4);
  uVar3 = 0;
  while ((puVar5 = puVar4, local_4 = uVar8, local_4 != 0 || puVar5 != (undefined2 *)0x0 &&
         ((uint)puVar5[3] < param_4))) {
    puVar4 = (undefined2 *)*puVar5;
    local_e._0_2_ = puVar5;
    uVar3 = local_4;
    uVar8 = puVar5[1];
  }
  local_e = (undefined2 *)CONCAT22(uVar3,(undefined2 *)local_e);
  if (local_4 == 0 && puVar5 == (undefined2 *)0x0) {
    iVar7 = param_4 + 8;
    if (uVar3 == 0 && (undefined2 *)local_e == (undefined2 *)0x0) {
      uVar8 = *(uint *)(param_3 * 2 + 0x32c);
    }
    else {
      uVar8 = *(uint *)(param_3 * 2 + 0x330);
    }
    if (0x5028U - iVar7 < uVar8) {
      uVar8 = 0x5028 - iVar7;
    }
    while( true ) {
      puVar5 = (undefined2 *)FUN_1008_e3e6(param_1,param_2,iVar7 + uVar8);
      uVar6 = local_4 | (uint)puVar5;
      if (uVar6 != 0) break;
      uVar8 = uVar8 >> 1;
      local_4 = uVar6;
      if (uVar8 < 0x32) {
        FUN_1008_cf56(param_1,param_2,2);
        local_4 = uVar6;
      }
    }
    puVar1 = (uint *)(iVar9 + 0x48);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + uVar8 + iVar7;
    *(int *)(iVar9 + 0x4a) = *(int *)(iVar9 + 0x4a) + (uint)CARRY2(uVar6,uVar8 + iVar7);
    puVar5[1] = 0;
    *puVar5 = 0;
    puVar5[2] = 0;
    puVar5[3] = uVar8 + param_4;
    if (uVar3 == 0 && (undefined2 *)local_e == (undefined2 *)0x0) {
      iVar9 = param_3 * 4 + iVar9;
      *(undefined2 *)(iVar9 + 0x30) = puVar5;
      *(uint *)(iVar9 + 0x32) = local_4;
    }
    else {
      *local_e = puVar5;
      ((undefined2 *)local_e)[1] = local_4;
    }
  }
  iVar9 = puVar5[2];
  puVar5[2] = puVar5[2] + param_4;
  puVar5[3] = puVar5[3] - param_4;
  return (int)puVar5 + iVar9 + 8;
}



/* ==== FUN_1008_d146 @ 1008:d146 ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_d146(undefined4 * param_1, int param_2, uint param_3)
 * body: 1008:d146-1008:d226
 */

undefined2 * __cdecl16far FUN_1008_d146(undefined4 *param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  int extraout_DX;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined4 local_6;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  iVar3 = *(int *)(puVar7 + 1);
  iVar4 = *(int *)((int)puVar7 + 6);
  iVar6 = iVar4;
  if (0x5020 < param_3) {
    unaff_CS = 0x1008;
    FUN_1008_cf56(puVar7,uVar9,3);
  }
  if ((param_3 & 7) != 0) {
    param_3 = param_3 - ((param_3 & 7) - 8);
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0xb;
    *(int *)((int)*param_1 + 0x16) = param_2;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1);
    iVar6 = extraout_DX;
  }
  puVar5 = (undefined2 *)FUN_1008_e3aa(puVar7,uVar9,param_3 + 8,0);
  local_6 = (undefined2 *)CONCAT22(iVar6,puVar5);
  if (iVar6 == 0 && puVar5 == (undefined2 *)0x0) {
    FUN_1008_cf56(puVar7,uVar9,4);
  }
  puVar1 = (uint *)(iVar3 + 0x48);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + param_3 + 8;
  *(int *)(iVar3 + 0x4a) = *(int *)(iVar3 + 0x4a) + (uint)CARRY2(uVar2,param_3 + 8);
  iVar8 = param_2 * 4;
  uVar9 = *(undefined2 *)(iVar3 + 0x38 + iVar8 + 2);
  *local_6 = *(undefined2 *)(iVar3 + 0x38 + iVar8);
  puVar5[1] = uVar9;
  puVar5[2] = param_3;
  puVar5[3] = 0;
  *(undefined2 *)(iVar3 + iVar8 + 0x38) = puVar5;
  *(int *)(iVar3 + iVar8 + 0x3a) = iVar6;
  return puVar5 + 4;
}



/* ==== FUN_1008_d228 @ 1008:d228 ==== 
 * signature: int __cdecl16far FUN_1008_d228(undefined4 * param_1, undefined2 param_2, int param_3, uint param_4, uint param_5)
 * body: 1008:d228-1008:d325
 */

int __cdecl16far
FUN_1008_d228(undefined4 *param_1,undefined2 param_2,int param_3,uint param_4,uint param_5)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint extraout_DX;
  undefined2 uVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 *puVar9;
  long lVar10;
  uint local_14;
  
  iVar2 = *(int *)(param_1 + 1);
  uVar6 = *(undefined2 *)((int)param_1 + 6);
  lVar10 = FUN_1000_06ca(0x5020,0,param_4,0);
  uVar8 = (uint)lVar10;
  lVar1 = lVar10;
  if (((int)((ulong)lVar10 >> 0x10) == 0 || lVar10 < 0) && ((lVar10 < 0 || (uVar8 == 0)))) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x43;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    lVar1 = (ulong)extraout_DX << 0x10;
  }
  uVar5 = (undefined2)((ulong)lVar1 >> 0x10);
  local_14 = param_5;
  if ((lVar10 < 0x10000) && ((lVar10 < 0 || (uVar8 < param_5)))) {
    local_14 = uVar8;
  }
  *(uint *)(iVar2 + 0x4c) = local_14;
  iVar2 = FUN_1008_cf8a(param_1,param_2,param_3,param_5 << 2);
  uVar8 = 0;
  while (uVar8 < param_5) {
    uVar3 = param_5 - uVar8;
    if (local_14 < param_5 - uVar8) {
      uVar3 = local_14;
    }
    uVar6 = (undefined2)((ulong)uVar3 * (ulong)param_4 >> 0x10);
    puVar4 = FUN_1008_d146((undefined4 *)CONCAT22(param_2,param_1),param_3,
                           (uint)((ulong)uVar3 * (ulong)param_4));
    for (uVar7 = uVar3; local_14 = uVar3, uVar7 != 0; uVar7 = uVar7 - 1) {
      puVar9 = (undefined2 *)(uVar8 * 4 + iVar2);
      *puVar9 = puVar4;
      puVar9[1] = uVar6;
      uVar8 = uVar8 + 1;
      puVar4 = (undefined2 *)((int)puVar4 + param_4);
    }
  }
  return iVar2;
}



/* ==== FUN_1008_d326 @ 1008:d326 ==== 
 * signature: int __cdecl16far FUN_1008_d326(undefined4 * param_1, undefined2 param_2, int param_3, uint param_4, uint param_5)
 * body: 1008:d326-1008:d432
 */

int __cdecl16far
FUN_1008_d326(undefined4 *param_1,undefined2 param_2,int param_3,uint param_4,uint param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint extraout_DX;
  undefined2 uVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined2 *puVar9;
  long lVar10;
  uint local_14;
  
  iVar3 = *(int *)(param_1 + 1);
  uVar7 = *(undefined2 *)((int)param_1 + 6);
  uVar5 = 0;
  uVar2 = FUN_1000_0836();
  lVar10 = FUN_1000_06ca(0x5020,0,uVar2,uVar5);
  uVar2 = (uint)lVar10;
  lVar1 = lVar10;
  if (((int)((ulong)lVar10 >> 0x10) == 0 || lVar10 < 0) && ((lVar10 < 0 || (uVar2 == 0)))) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x43;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    lVar1 = (ulong)extraout_DX << 0x10;
  }
  uVar6 = (undefined2)((ulong)lVar1 >> 0x10);
  local_14 = param_5;
  if ((lVar10 < 0x10000) && ((lVar10 < 0 || (uVar2 < param_5)))) {
    local_14 = uVar2;
  }
  *(uint *)(iVar3 + 0x4c) = local_14;
  iVar3 = FUN_1008_cf8a(param_1,param_2,param_3,param_5 << 2);
  uVar2 = 0;
  while (uVar2 < param_5) {
    uVar5 = param_5 - uVar2;
    if (local_14 < param_5 - uVar2) {
      uVar5 = local_14;
    }
    uVar7 = (undefined2)((ulong)uVar5 * (ulong)param_4 >> 0x10);
    puVar4 = FUN_1008_d146((undefined4 *)CONCAT22(param_2,param_1),param_3,
                           (int)((ulong)uVar5 * (ulong)param_4) << 7);
    for (uVar8 = uVar5; local_14 = uVar5, uVar8 != 0; uVar8 = uVar8 - 1) {
      puVar9 = (undefined2 *)(uVar2 * 4 + iVar3);
      *puVar9 = puVar4;
      puVar9[1] = uVar7;
      uVar2 = uVar2 + 1;
      puVar4 = puVar4 + param_4 * 0x40;
    }
  }
  return iVar3;
}



/* ==== FUN_1008_d434 @ 1008:d434 ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_d434(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7)
 * body: 1008:d434-1008:d4e3
 */

undefined2 * __cdecl16far
FUN_1008_d434(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  
  iVar1 = *(int *)(param_1 + 1);
  uVar2 = *(undefined2 *)((int)param_1 + 6);
  uVar5 = uVar2;
  if (param_3 != 1) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0xb;
    *(int *)((int)*param_1 + 0x16) = param_3;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    uVar5 = extraout_DX;
  }
  puVar4 = (undefined2 *)FUN_1008_cf8a(param_1,param_2,param_3,0x6c);
  puVar4[1] = 0;
  *puVar4 = 0;
  puVar4[2] = param_6;
  puVar4[3] = param_5;
  puVar4[4] = param_7;
  puVar4[9] = param_4;
  puVar4[0xb] = 0;
  uVar3 = *(undefined2 *)(iVar1 + 0x42);
  puVar4[0xc] = *(undefined2 *)(iVar1 + 0x40);
  puVar4[0xd] = uVar3;
  *(undefined2 *)(iVar1 + 0x40) = puVar4;
  *(undefined2 *)(iVar1 + 0x42) = uVar5;
  return puVar4;
}



/* ==== FUN_1008_d4e4 @ 1008:d4e4 ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_d4e4(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7)
 * body: 1008:d4e4-1008:d593
 */

undefined2 * __cdecl16far
FUN_1008_d4e4(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  
  iVar1 = *(int *)(param_1 + 1);
  uVar2 = *(undefined2 *)((int)param_1 + 6);
  uVar5 = uVar2;
  if (param_3 != 1) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0xb;
    *(int *)((int)*param_1 + 0x16) = param_3;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    uVar5 = extraout_DX;
  }
  puVar4 = (undefined2 *)FUN_1008_cf8a(param_1,param_2,param_3,0x6c);
  puVar4[1] = 0;
  *puVar4 = 0;
  puVar4[2] = param_6;
  puVar4[3] = param_5;
  puVar4[4] = param_7;
  puVar4[9] = param_4;
  puVar4[0xb] = 0;
  uVar3 = *(undefined2 *)(iVar1 + 0x46);
  puVar4[0xc] = *(undefined2 *)(iVar1 + 0x44);
  puVar4[0xd] = uVar3;
  *(undefined2 *)(iVar1 + 0x44) = puVar4;
  *(undefined2 *)(iVar1 + 0x46) = uVar5;
  return puVar4;
}



/* ==== FUN_1008_d594 @ 1008:d594 ==== 
 * signature: undefined __cdecl16far FUN_1008_d594(undefined4 * param_1, undefined2 param_2)
 * body: 1008:d594-1008:d8ed
 */

/* WARNING: Removing unreachable block (ram,0x1008d76a) */
/* WARNING: Removing unreachable block (ram,0x1008d6e5) */
/* WARNING: Removing unreachable block (ram,0x1008d84d) */
/* WARNING: Removing unreachable block (ram,0x1008d6ad) */

void __cdecl16far FUN_1008_d594(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint local_e;
  uint local_c;
  int local_a;
  
  iVar2 = *(int *)(param_1 + 1);
  uVar3 = *(undefined2 *)((int)param_1 + 6);
  lVar13 = 0;
  lVar14 = 0;
  iVar10 = *(int *)(iVar2 + 0x42);
  piVar4 = (int *)*(undefined2 *)(iVar2 + 0x40);
  while (iVar10 != 0 || piVar4 != (int *)0x0) {
    if (piVar4[1] == 0 && *piVar4 == 0) {
      uVar9 = piVar4[3];
      lVar12 = FUN_1000_0764(uVar9,0,piVar4[4],0);
      lVar13 = lVar12 + lVar13;
      lVar12 = FUN_1000_0764(piVar4[2],0,uVar9,0);
      lVar14 = lVar12 + lVar14;
    }
    piVar1 = piVar4 + 0xc;
    iVar10 = piVar4[0xd];
    piVar4 = (int *)*piVar1;
  }
  uVar9 = *(uint *)(iVar2 + 0x46);
  piVar4 = (int *)*(undefined2 *)(iVar2 + 0x44);
  while( true ) {
    local_c = (uint)((ulong)lVar13 >> 0x10);
    local_e = (uint)lVar13;
    if (uVar9 == 0 && piVar4 == (int *)0x0) break;
    if (piVar4[1] == 0 && *piVar4 == 0) {
      uVar6 = piVar4[3];
      lVar12 = FUN_1000_0764(uVar6,0,piVar4[4],0);
      uVar8 = (undefined2)((ulong)lVar12 >> 0x10);
      uVar5 = FUN_1000_0836();
      lVar13 = lVar13 + CONCAT22(uVar8,uVar5);
      lVar12 = FUN_1000_0764(piVar4[2],0,uVar6,0);
      uVar8 = (undefined2)((ulong)lVar12 >> 0x10);
      uVar5 = FUN_1000_0836();
      lVar14 = lVar14 + CONCAT22(uVar8,uVar5);
    }
    piVar1 = piVar4 + 0xc;
    uVar9 = piVar4[0xd];
    piVar4 = (int *)*piVar1;
  }
  if (0 < lVar13) {
    uVar6 = FUN_1008_e404();
    if (CONCAT22(uVar9,uVar6) < lVar14) {
      lVar13 = FUN_1000_06ca(uVar6,uVar9,local_e,local_c);
      if (((int)((ulong)lVar13 >> 0x10) == 0 || lVar13 < 0) && ((lVar13 < 0 || ((int)lVar13 == 0))))
      {
        lVar13 = 1;
      }
    }
    else {
      lVar13 = 1000000000;
    }
    iVar10 = *(int *)(iVar2 + 0x42);
    piVar4 = (int *)*(undefined2 *)(iVar2 + 0x40);
    while (local_a = (int)lVar13, iVar10 != 0 || piVar4 != (int *)0x0) {
      if (piVar4[1] == 0 && *piVar4 == 0) {
        lVar14 = FUN_1000_06ca(piVar4[2] - 1,-(uint)(piVar4[2] == 0),piVar4[4],0);
        iVar11 = (int)((ulong)(lVar14 + 1) >> 0x10);
        if (lVar13 < lVar14 + 1) {
          piVar4[5] = piVar4[4] * local_a;
          iVar11 = (int)((ulong)(uint)piVar4[2] * (ulong)(uint)piVar4[3] >> 0x10);
          FUN_1008_e410(param_1,param_2);
          piVar4[0xb] = 1;
        }
        else {
          piVar4[5] = piVar4[2];
        }
        iVar7 = FUN_1008_d228(param_1,param_2,1,piVar4[3],piVar4[5]);
        *piVar4 = iVar7;
        piVar4[1] = iVar11;
        piVar4[6] = *(int *)(iVar2 + 0x4c);
        piVar4[7] = 0;
        piVar4[8] = 0;
        piVar4[10] = 0;
      }
      piVar1 = piVar4 + 0xc;
      iVar10 = piVar4[0xd];
      piVar4 = (int *)*piVar1;
    }
    iVar10 = *(int *)(iVar2 + 0x46);
    piVar4 = (int *)*(undefined2 *)(iVar2 + 0x44);
    while (iVar10 != 0 || piVar4 != (int *)0x0) {
      if (piVar4[1] == 0 && *piVar4 == 0) {
        lVar14 = FUN_1000_06ca(piVar4[2] - 1,-(uint)(piVar4[2] == 0),piVar4[4],0);
        iVar11 = (int)((ulong)(lVar14 + 1) >> 0x10);
        if (lVar13 < lVar14 + 1) {
          piVar4[5] = piVar4[4] * local_a;
          iVar11 = (int)((ulong)(uint)piVar4[2] * (ulong)(uint)piVar4[3] >> 0x10);
          FUN_1000_0836();
          FUN_1008_e410(param_1,param_2);
          piVar4[0xb] = 1;
        }
        else {
          piVar4[5] = piVar4[2];
        }
        iVar7 = FUN_1008_d326(param_1,param_2,1,piVar4[3],piVar4[5]);
        *piVar4 = iVar7;
        piVar4[1] = iVar11;
        piVar4[6] = *(int *)(iVar2 + 0x4c);
        piVar4[7] = 0;
        piVar4[8] = 0;
        piVar4[10] = 0;
      }
      piVar1 = piVar4 + 0xc;
      iVar10 = piVar4[0xd];
      piVar4 = (int *)*piVar1;
    }
  }
  return;
}



/* ==== FUN_1008_d8ee @ 1008:d8ee ==== 
 * signature: undefined __cdecl16far FUN_1008_d8ee(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, int param_5)
 * body: 1008:d8ee-1008:da6c
 */

void __cdecl16far
FUN_1008_d8ee(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             int param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  bool bVar11;
  long lVar12;
  long lVar13;
  uint local_6;
  uint local_4;
  
  uVar1 = *(uint *)((int)param_3 + 6);
  lVar12 = FUN_1000_0764(uVar1,0,*(uint *)((int)param_3 + 0xe),0);
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar4 = *(uint *)((int)param_3 + 10);
    if ((0 < (int)local_4) || ((local_4 < 0x8000 && (uVar4 <= local_6)))) {
      return;
    }
    uVar3 = uVar4 - local_6;
    iVar6 = -(uint)(uVar4 < local_6) - local_4;
    if ((-1 < iVar6) && ((0 < iVar6 || (*(uint *)(param_3 + 3) < uVar3)))) {
      iVar6 = 0;
      uVar3 = *(uint *)(param_3 + 3);
    }
    uVar4 = local_6 + *(uint *)((int)param_3 + 0xe);
    iVar7 = local_4 + CARRY2(local_6,*(uint *)((int)param_3 + 0xe));
    uVar5 = *(uint *)(param_3 + 4) - uVar4;
    iVar8 = -(uint)(*(uint *)(param_3 + 4) < uVar4) - iVar7;
    if ((iVar8 <= iVar6) && ((iVar8 < iVar6 || (uVar5 < uVar3)))) {
      uVar3 = uVar5;
      iVar6 = iVar8;
    }
    uVar5 = *(uint *)(param_3 + 1) - uVar4;
    iVar7 = -(uint)(*(uint *)(param_3 + 1) < uVar4) - iVar7;
    if ((iVar7 <= iVar6) && ((iVar7 < iVar6 || (uVar5 < uVar3)))) {
      uVar3 = uVar5;
      iVar6 = iVar7;
    }
    if (iVar6 < 0) break;
    if ((iVar6 < 1) && (uVar3 == 0)) {
      return;
    }
    lVar13 = FUN_1000_0764(uVar3,iVar6,uVar1,0);
    if (param_5 == 0) {
      uVar10 = (undefined2)((ulong)*param_3 >> 0x10);
      puVar9 = (undefined2 *)((int)*param_3 + local_6 * 4);
      puVar2 = param_3 + 7;
      (**(code **)puVar2)(0x1000,param_1,param_2,param_3 + 7,param_4,*puVar9,puVar9[1],lVar12,lVar13
                         );
    }
    else {
      uVar10 = (undefined2)((ulong)*param_3 >> 0x10);
      puVar9 = (undefined2 *)((int)*param_3 + local_6 * 4);
      (**(code **)(param_3 + 8))
                (0x1000,param_1,param_2,param_3 + 7,param_4,*puVar9,puVar9[1],lVar12,lVar13);
    }
    lVar12 = lVar12 + lVar13;
    bVar11 = CARRY2(local_6,*(uint *)(param_3 + 3));
    local_6 = local_6 + *(uint *)(param_3 + 3);
    local_4 = local_4 + bVar11;
  }
  return;
}



/* ==== FUN_1008_da6e @ 1008:da6e ==== 
 * signature: undefined __cdecl16far FUN_1008_da6e(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, int param_5)
 * body: 1008:da6e-1008:dbf4
 */

void __cdecl16far
FUN_1008_da6e(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             int param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  bool bVar12;
  long lVar13;
  long lVar14;
  uint local_6;
  uint local_4;
  
  iVar6 = 0;
  uVar2 = FUN_1000_0836();
  lVar13 = FUN_1000_0764(uVar2,iVar6,*(uint *)((int)param_3 + 0xe),0);
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar4 = *(uint *)((int)param_3 + 10);
    if ((0 < (int)local_4) || ((local_4 < 0x8000 && (uVar4 <= local_6)))) {
      return;
    }
    uVar3 = uVar4 - local_6;
    iVar7 = -(uint)(uVar4 < local_6) - local_4;
    if ((-1 < iVar7) && ((0 < iVar7 || (*(uint *)(param_3 + 3) < uVar3)))) {
      iVar7 = 0;
      uVar3 = *(uint *)(param_3 + 3);
    }
    uVar4 = local_6 + *(uint *)((int)param_3 + 0xe);
    iVar8 = local_4 + CARRY2(local_6,*(uint *)((int)param_3 + 0xe));
    uVar5 = *(uint *)(param_3 + 4) - uVar4;
    iVar9 = -(uint)(*(uint *)(param_3 + 4) < uVar4) - iVar8;
    if ((iVar9 <= iVar7) && ((iVar9 < iVar7 || (uVar5 < uVar3)))) {
      uVar3 = uVar5;
      iVar7 = iVar9;
    }
    uVar5 = *(uint *)(param_3 + 1) - uVar4;
    iVar8 = -(uint)(*(uint *)(param_3 + 1) < uVar4) - iVar8;
    if ((iVar8 <= iVar7) && ((iVar8 < iVar7 || (uVar5 < uVar3)))) {
      uVar3 = uVar5;
      iVar7 = iVar8;
    }
    if (iVar7 < 0) break;
    if ((iVar7 < 1) && (uVar3 == 0)) {
      return;
    }
    lVar14 = FUN_1000_0764(uVar3,iVar7,uVar2,iVar6);
    if (param_5 == 0) {
      uVar11 = (undefined2)((ulong)*param_3 >> 0x10);
      puVar10 = (undefined2 *)((int)*param_3 + local_6 * 4);
      puVar1 = param_3 + 7;
      (**(code **)puVar1)(0x1000,param_1,param_2,param_3 + 7,param_4,*puVar10,puVar10[1],lVar13,
                          lVar14);
    }
    else {
      uVar11 = (undefined2)((ulong)*param_3 >> 0x10);
      puVar10 = (undefined2 *)((int)*param_3 + local_6 * 4);
      (**(code **)(param_3 + 8))
                (0x1000,param_1,param_2,param_3 + 7,param_4,*puVar10,puVar10[1],lVar13,lVar14);
    }
    lVar13 = lVar13 + lVar14;
    bVar12 = CARRY2(local_6,*(uint *)(param_3 + 3));
    local_6 = local_6 + *(uint *)(param_3 + 3);
    local_4 = local_4 + bVar12;
  }
  return;
}



/* ==== FUN_1008_dbf6 @ 1008:dbf6 ==== 
 * signature: int __cdecl16far FUN_1008_dbf6(undefined4 * param_1, undefined2 param_2, int * param_3, undefined2 param_4, uint param_5, uint param_6, int param_7)
 * body: 1008:dbf6-1008:ddba
 */

int __cdecl16far
FUN_1008_dbf6(undefined4 *param_1,undefined2 param_2,int *param_3,undefined2 param_4,uint param_5,
             uint param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  
  uVar3 = param_5 + param_6;
  if ((((uint)param_3[2] < uVar3) || ((uint)param_3[4] < param_6)) ||
     (param_3[1] == 0 && *param_3 == 0)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x12;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if ((param_5 < (uint)param_3[7]) || ((uint)(param_3[5] + param_3[7]) < uVar3)) {
    if (param_3[0xb] == 0) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x42;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    if (param_3[10] != 0) {
      FUN_1008_d8ee(param_1,param_2,(undefined4 *)param_3,param_4,1);
      param_3[10] = 0;
    }
    uVar4 = param_5;
    if ((param_5 <= (uint)param_3[7]) &&
       (uVar4 = uVar3 - param_3[5], (int)-(uint)(uVar3 < (uint)param_3[5]) < 0)) {
      uVar4 = 0;
    }
    param_3[7] = uVar4;
    unaff_CS = 0x1008;
    FUN_1008_d8ee(param_1,param_2,(undefined4 *)param_3,param_4,0);
  }
  if ((uint)param_3[8] < uVar3) {
    if ((uint)param_3[8] < param_5) {
      uVar4 = param_5;
      if (param_7 != 0) {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x12;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1,param_2);
      }
    }
    else {
      uVar4 = param_3[8];
    }
    if (param_7 != 0) {
      param_3[8] = uVar3;
    }
    if (param_3[9] == 0) {
      if (param_7 == 0) {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x12;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1,param_2);
      }
    }
    else {
      uVar1 = param_3[3];
      iVar2 = param_3[7];
      for (uVar4 = uVar4 - iVar2; uVar4 < uVar3 - iVar2; uVar4 = uVar4 + 1) {
        uVar6 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
        puVar5 = (undefined2 *)((int)*(undefined4 *)param_3 + uVar4 * 4);
        FUN_1010_1f4a((undefined2 *)*puVar5,puVar5[1],uVar1);
      }
    }
  }
  if (param_7 != 0) {
    param_3[10] = 1;
  }
  return (param_5 - param_3[7]) * 4 + *param_3;
}



/* ==== FUN_1008_ddbc @ 1008:ddbc ==== 
 * signature: int __cdecl16far FUN_1008_ddbc(undefined4 * param_1, undefined2 param_2, int * param_3, undefined2 param_4, uint param_5, uint param_6, int param_7)
 * body: 1008:ddbc-1008:df83
 */

int __cdecl16far
FUN_1008_ddbc(undefined4 *param_1,undefined2 param_2,int *param_3,undefined2 param_4,uint param_5,
             uint param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  
  uVar3 = param_5 + param_6;
  if ((((uint)param_3[2] < uVar3) || ((uint)param_3[4] < param_6)) ||
     (param_3[1] == 0 && *param_3 == 0)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x12;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if ((param_5 < (uint)param_3[7]) || ((uint)(param_3[5] + param_3[7]) < uVar3)) {
    if (param_3[0xb] == 0) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x42;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    if (param_3[10] != 0) {
      FUN_1008_da6e(param_1,param_2,(undefined4 *)param_3,param_4,1);
      param_3[10] = 0;
    }
    uVar4 = param_5;
    if ((param_5 <= (uint)param_3[7]) &&
       (uVar4 = uVar3 - param_3[5], (int)-(uint)(uVar3 < (uint)param_3[5]) < 0)) {
      uVar4 = 0;
    }
    param_3[7] = uVar4;
    unaff_CS = 0x1008;
    FUN_1008_da6e(param_1,param_2,(undefined4 *)param_3,param_4,0);
  }
  if ((uint)param_3[8] < uVar3) {
    if ((uint)param_3[8] < param_5) {
      uVar4 = param_5;
      if (param_7 != 0) {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x12;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1,param_2);
      }
    }
    else {
      uVar4 = param_3[8];
    }
    if (param_7 != 0) {
      param_3[8] = uVar3;
    }
    if (param_3[9] == 0) {
      if (param_7 == 0) {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x12;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1,param_2);
      }
    }
    else {
      iVar1 = param_3[3];
      iVar2 = param_3[7];
      for (uVar4 = uVar4 - iVar2; uVar4 < uVar3 - iVar2; uVar4 = uVar4 + 1) {
        uVar6 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
        puVar5 = (undefined2 *)((int)*(undefined4 *)param_3 + uVar4 * 4);
        FUN_1010_1f4a((undefined2 *)*puVar5,puVar5[1],iVar1 << 7);
      }
    }
  }
  if (param_7 != 0) {
    param_3[10] = 1;
  }
  return (param_5 - param_3[7]) * 4 + *param_3;
}



/* ==== FUN_1008_df84 @ 1008:df84 ==== 
 * signature: undefined __cdecl16far FUN_1008_df84(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1008:df84-1008:e17b
 */

void __cdecl16far FUN_1008_df84(undefined4 *param_1,undefined2 param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  int local_4;
  
  iVar4 = *(int *)(param_1 + 1);
  uVar5 = *(undefined2 *)((int)param_1 + 6);
  if ((param_3 < 0) || (1 < param_3)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0xb;
    *(int *)((int)*param_1 + 0x16) = param_3;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (param_3 == 1) {
    iVar8 = *(int *)(iVar4 + 0x42);
    iVar9 = *(int *)(iVar4 + 0x40);
    while (iVar8 != 0 || iVar9 != 0) {
      if (*(int *)(iVar9 + 0x16) != 0) {
        *(undefined2 *)(iVar9 + 0x16) = 0;
        (*(code *)*(undefined2 *)(iVar9 + 0x24))();
      }
      piVar1 = (int *)(iVar9 + 0x18);
      iVar8 = *(int *)(iVar9 + 0x1a);
      iVar9 = *piVar1;
    }
    *(undefined2 *)(iVar4 + 0x42) = 0;
    *(undefined2 *)(iVar4 + 0x40) = 0;
    iVar8 = *(int *)(iVar4 + 0x46);
    iVar9 = *(int *)(iVar4 + 0x44);
    while (iVar8 != 0 || iVar9 != 0) {
      if (*(int *)(iVar9 + 0x16) != 0) {
        *(undefined2 *)(iVar9 + 0x16) = 0;
        (*(code *)*(undefined2 *)(iVar9 + 0x24))();
      }
      piVar1 = (int *)(iVar9 + 0x18);
      iVar8 = *(int *)(iVar9 + 0x1a);
      iVar9 = *piVar1;
    }
    *(undefined2 *)(iVar4 + 0x46) = 0;
    *(undefined2 *)(iVar4 + 0x44) = 0;
  }
  puVar7 = (undefined2 *)(iVar4 + 0x38 + param_3 * 4);
  puVar10 = (undefined2 *)*puVar7;
  local_4 = puVar7[1];
  iVar8 = param_3 * 4 + iVar4;
  *(undefined2 *)(iVar8 + 0x3a) = 0;
  *(undefined2 *)(iVar8 + 0x38) = 0;
  while (local_4 != 0 || puVar10 != (undefined2 *)0x0) {
    puVar7 = (undefined2 *)*puVar10;
    iVar8 = puVar10[1];
    uVar6 = puVar10[2] + puVar10[3] + 8;
    FUN_1008_e3c2();
    puVar2 = (uint *)(iVar4 + 0x48);
    uVar3 = *puVar2;
    *puVar2 = *puVar2 - uVar6;
    *(int *)(iVar4 + 0x4a) = *(int *)(iVar4 + 0x4a) - (uint)(uVar3 < uVar6);
    puVar10 = puVar7;
    local_4 = iVar8;
  }
  iVar8 = param_3 * 4;
  puVar10 = (undefined2 *)*(undefined2 *)(iVar4 + 0x30 + iVar8);
  local_4 = *(int *)(iVar4 + 0x30 + iVar8 + 2);
  *(undefined2 *)(iVar4 + iVar8 + 0x32) = 0;
  *(undefined2 *)(iVar4 + iVar8 + 0x30) = 0;
  while (local_4 != 0 || puVar10 != (undefined2 *)0x0) {
    puVar7 = (undefined2 *)*puVar10;
    iVar8 = puVar10[1];
    uVar6 = puVar10[2] + puVar10[3] + 8;
    FUN_1008_e3f4(param_1,param_2,puVar10,local_4);
    puVar2 = (uint *)(iVar4 + 0x48);
    uVar3 = *puVar2;
    *puVar2 = *puVar2 - uVar6;
    *(int *)(iVar4 + 0x4a) = *(int *)(iVar4 + 0x4a) - (uint)(uVar3 < uVar6);
    puVar10 = puVar7;
    local_4 = iVar8;
  }
  return;
}



/* ==== FUN_1008_e17c @ 1008:e17c ==== 
 * signature: undefined __cdecl16far FUN_1008_e17c(undefined4 * param_1, undefined2 param_2)
 * body: 1008:e17c-1008:e1cd
 */

void __cdecl16far FUN_1008_e17c(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  for (iVar1 = 1; -1 < iVar1; iVar1 = iVar1 + -1) {
    FUN_1008_df84(param_1,param_2,iVar1);
  }
  FUN_1008_e3f4(param_1,param_2,*(undefined2 *)(param_1 + 1),*(undefined2 *)((int)param_1 + 6));
  *(undefined2 *)((int)param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  FUN_1008_e43a();
  return;
}



/* ==== FUN_1008_e1ce @ 1008:e1ce ==== 
 * signature: undefined __cdecl16far FUN_1008_e1ce(undefined4 * param_1)
 * body: 1008:e1ce-1008:e3a1
 */

void __cdecl16far FUN_1008_e1ce(undefined4 *param_1)

{
  undefined2 *puVar1;
  int in_DX;
  int iVar2;
  undefined2 unaff_SS;
  long lVar3;
  uint local_10;
  int local_e;
  char *local_c;
  undefined2 *local_8;
  int local_6;
  undefined2 local_4;
  
  *(undefined2 *)((int)(undefined4 *)param_1 + 6) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 1) = 0;
  local_10 = FUN_1008_e436();
  local_e = in_DX;
  puVar1 = (undefined2 *)FUN_1008_e3e6((undefined4 *)param_1,param_1._2_2_,0x4e);
  local_6 = in_DX;
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    FUN_1008_e43a();
    *(undefined2 *)((int)*param_1 + 0x14) = 0x33;
    *(undefined2 *)((int)*param_1 + 0x16) = 0;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  *puVar1 = 0xcf8a;
  puVar1[1] = 0x1008;
  puVar1[2] = 0xd146;
  puVar1[3] = 0x1008;
  puVar1[4] = 0xd228;
  puVar1[5] = 0x1008;
  puVar1[6] = 0xd326;
  puVar1[7] = 0x1008;
  puVar1[8] = 0xd434;
  puVar1[9] = 0x1008;
  puVar1[10] = 0xd4e4;
  puVar1[0xb] = 0x1008;
  puVar1[0xc] = 0xd594;
  puVar1[0xd] = 0x1008;
  puVar1[0xe] = 0xdbf6;
  puVar1[0xf] = 0x1008;
  puVar1[0x10] = 0xddbc;
  puVar1[0x11] = 0x1008;
  puVar1[0x12] = 0xdf84;
  puVar1[0x13] = 0x1008;
  puVar1[0x14] = 0xe17c;
  puVar1[0x15] = 0x1008;
  puVar1[0x16] = local_10;
  puVar1[0x17] = local_e;
  local_4 = 1;
  for (iVar2 = 1; -1 < iVar2; iVar2 = iVar2 + -1) {
    puVar1[iVar2 * 2 + 0x19] = 0;
    puVar1[iVar2 * 2 + 0x18] = 0;
    puVar1[iVar2 * 2 + 0x1d] = 0;
    puVar1[iVar2 * 2 + 0x1c] = 0;
  }
  puVar1[0x21] = 0;
  puVar1[0x20] = 0;
  puVar1[0x23] = 0;
  puVar1[0x22] = 0;
  puVar1[0x24] = 0x4e;
  puVar1[0x25] = 0;
  *(undefined2 **)((undefined4 *)param_1 + 1) = puVar1;
  *(int *)((int)(undefined4 *)param_1 + 6) = local_6;
  iVar2 = local_e;
  local_8 = puVar1;
  local_c = (char *)FUN_1000_0566((char *)0xe3a2,0x1008);
  if (iVar2 != 0 || local_c != (char *)0x0) {
    local_4._1_1_ = 'x';
    iVar2 = FUN_1010_1d44(local_c,iVar2,(int *)CONCAT22(unaff_SS,&local_10),
                          (char *)CONCAT22(unaff_SS,(char *)((int)&local_4 + 1)));
    if (0 < iVar2) {
      if ((local_4._1_1_ == 'm') || (local_4._1_1_ == 'M')) {
        FUN_1000_06a8((uint *)CONCAT22(unaff_SS,&local_10),1000,0);
      }
      lVar3 = FUN_1000_0764(local_10,local_e,1000,0);
      puVar1[0x16] = (int)lVar3;
      puVar1[0x17] = (int)((ulong)lVar3 >> 0x10);
    }
  }
  return;
}



/* ==== FUN_1008_e3aa @ 1008:e3aa ==== 
 * signature: undefined __cdecl16far FUN_1008_e3aa(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:e3aa-1008:e3c1
 */

void __cdecl16far
FUN_1008_e3aa(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  uVar2 = 2;
  uVar1 = GLOBALALLOC(unaff_CS,param_3,param_4);
  GLOBALLOCK((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17,uVar1,uVar2);
  return;
}



/* ==== FUN_1008_e3c2 @ 1008:e3c2 ==== 
 * signature: undefined __cdecl16far FUN_1008_e3c2(void)
 * body: 1008:e3c2-1008:e3e5
 */

void __cdecl16far FUN_1008_e3c2(void)

{
  undefined2 uVar1;
  
  uVar1 = GLOBALHANDLE();
  GLOBALUNLOCK((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17,uVar1);
  uVar1 = GLOBALHANDLE((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17);
  GLOBALFREE((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17,uVar1);
  return;
}



/* ==== FUN_1008_e3e6 @ 1008:e3e6 ==== 
 * signature: undefined __cdecl16far FUN_1008_e3e6(undefined2 param_1, undefined2 param_2, uint param_3)
 * body: 1008:e3e6-1008:e3f3
 */

void __cdecl16far FUN_1008_e3e6(undefined2 param_1,undefined2 param_2,uint param_3)

{
  FUN_1000_1613(param_3);
  return;
}



/* ==== FUN_1008_e3f4 @ 1008:e3f4 ==== 
 * signature: undefined __cdecl16far FUN_1008_e3f4(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:e3f4-1008:e403
 */

void __cdecl16far
FUN_1008_e3f4(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_15f2(CONCAT22(param_4,param_3));
  return;
}



/* ==== FUN_1008_e404 @ 1008:e404 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_e404(void)
 * body: 1008:e404-1008:e40e
 */

undefined2 __cdecl16far FUN_1008_e404(void)

{
  undefined2 in_stack_0000000c;
  
  return in_stack_0000000c;
}



/* ==== FUN_1008_e410 @ 1008:e410 ==== 
 * signature: undefined __cdecl16far FUN_1008_e410(undefined4 * param_1, undefined2 param_2)
 * body: 1008:e410-1008:e435
 */

void __cdecl16far FUN_1008_e410(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)((int)*param_1 + 0x14) = 0x2e;
  (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  return;
}



/* ==== FUN_1008_e436 @ 1008:e436 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_e436(void)
 * body: 1008:e436-1008:e439
 */

undefined2 __cdecl16far FUN_1008_e436(void)

{
  return 0;
}



/* ==== FUN_1008_e43a @ 1008:e43a ==== 
 * signature: undefined __cdecl16far FUN_1008_e43a(void)
 * body: 1008:e43a-1008:e43a
 */

void __cdecl16far FUN_1008_e43a(void)

{
  return;
}



/* ==== FUN_1008_e43c @ 1008:e43c ==== 
 * signature: uint __cdecl16far FUN_1008_e43c(undefined4 * param_1, int param_2, undefined2 param_3)
 * body: 1008:e43c-1008:e56a
 */

/* WARNING: Removing unreachable block (ram,0x1008e540) */

uint __cdecl16far FUN_1008_e43c(undefined4 *param_1,int param_2,undefined2 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  undefined2 unaff_SS;
  uint local_c;
  uint local_a;
  uint local_8;
  int local_6;
  undefined2 local_4;
  
  iVar3 = *(int *)((int)(undefined4 *)param_1 + 0x46);
  uVar4 = *(uint *)((int)(undefined4 *)param_1 + 0x3a);
  local_a = 1;
  uVar2 = local_a;
  do {
    local_a = uVar2;
    uVar2 = local_a + 1;
    local_4 = 1;
    local_8 = uVar2;
    local_6 = (int)uVar2 >> 0xf;
    for (iVar8 = 1; iVar8 < iVar3; iVar8 = iVar8 + 1) {
      FUN_1000_06a8((uint *)CONCAT22(unaff_SS,&local_8),uVar2,(int)uVar2 >> 0xf);
    }
  } while ((local_6 < (int)uVar4 >> 0xf) || ((local_6 <= (int)uVar4 >> 0xf && (local_8 <= uVar4))));
  if ((int)local_a < 2) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x35;
    *(uint *)((int)*param_1 + 0x16) = local_8;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  local_c = 1;
  for (iVar8 = 0; iVar8 < iVar3; iVar8 = iVar8 + 1) {
    *(uint *)(iVar8 * 2 + param_2) = local_a;
    local_c = local_a * local_c;
  }
  do {
    bVar7 = false;
    for (iVar8 = 0; iVar8 < iVar3; iVar8 = iVar8 + 1) {
      iVar9 = iVar8;
      if (*(int *)((undefined4 *)param_1 + 7) == 2) {
        iVar9 = *(int *)(iVar8 * 2 + 0x434);
      }
      iVar5 = *(int *)(iVar9 * 2 + param_2);
      lVar6 = (long)((int)local_c / iVar5) * (long)(iVar5 + 1);
      if ((int)uVar4 < lVar6) break;
      piVar1 = (int *)(param_2 + iVar9 * 2);
      *piVar1 = *piVar1 + 1;
      bVar7 = true;
      local_c = (uint)lVar6;
    }
    if (!bVar7) {
      return local_c;
    }
  } while( true );
}



/* ==== FUN_1008_e56c @ 1008:e56c ==== 
 * signature: undefined2 __cdecl16far FUN_1008_e56c(void)
 * body: 1008:e56c-1008:e595
 */

undefined2 __cdecl16far FUN_1008_e56c(void)

{
  long lVar1;
  undefined4 uVar2;
  int in_stack_0000000a;
  uint in_stack_0000000c;
  
  lVar1 = (long)in_stack_0000000a * 0xff + (long)((int)in_stack_0000000c / 2);
  uVar2 = FUN_1000_06ca((uint)lVar1,(uint)((ulong)lVar1 >> 0x10),in_stack_0000000c,
                        (int)in_stack_0000000c >> 0xf);
  return (int)uVar2;
}



/* ==== FUN_1008_e596 @ 1008:e596 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_e596(void)
 * body: 1008:e596-1008:e5c3
 */

undefined2 __cdecl16far FUN_1008_e596(void)

{
  long lVar1;
  undefined4 uVar2;
  int in_stack_0000000a;
  int in_stack_0000000c;
  
  lVar1 = (long)(in_stack_0000000a * 2 + 1) * 0xff + (long)in_stack_0000000c;
  uVar2 = FUN_1000_06ca((uint)lVar1,(uint)((ulong)lVar1 >> 0x10),in_stack_0000000c * 2,
                        in_stack_0000000c * 2 >> 0xf);
  return (int)uVar2;
}



/* ==== FUN_1008_e5c4 @ 1008:e5c4 ==== 
 * signature: undefined __cdecl16far FUN_1008_e5c4(undefined4 * param_1)
 * body: 1008:e5c4-1008:e74d
 */

void __cdecl16far FUN_1008_e5c4(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  undefined4 uVar14;
  uint local_c;
  
  iVar1 = *(int *)((undefined4 *)param_1 + 0x51);
  uVar2 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x146);
  uVar6 = FUN_1008_e43c(param_1,iVar1 + 0x1c,uVar2);
  if (*(int *)((int)(undefined4 *)param_1 + 0x46) == 3) {
    uVar13 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar10 = (int)*param_1;
    *(uint *)(iVar10 + 0x16) = uVar6;
    *(undefined2 *)(iVar10 + 0x18) = *(undefined2 *)(iVar1 + 0x1c);
    *(undefined2 *)(iVar10 + 0x1a) = *(undefined2 *)(iVar1 + 0x1e);
    *(undefined2 *)(iVar10 + 0x1c) = *(undefined2 *)(iVar1 + 0x20);
    *(undefined2 *)((int)*param_1 + 0x14) = 0x5b;
  }
  else {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x5c;
    *(uint *)((int)*param_1 + 0x16) = uVar6;
  }
  puVar4 = (undefined2 *)((int)*param_1 + 4);
  (*(code *)*puVar4)(0x1008,param_1,1);
  puVar4 = (undefined2 *)((int)((undefined4 *)param_1)[1] + 8);
  uVar14 = (*(code *)*puVar4)(0x1008,param_1,1,uVar6,
                              *(undefined2 *)((int)(undefined4 *)param_1 + 0x46));
  uVar13 = (undefined2)((ulong)uVar14 >> 0x10);
  local_c = uVar6;
  for (iVar10 = 0; iVar10 < *(int *)((int)(undefined4 *)param_1 + 0x46); iVar10 = iVar10 + 1) {
    iVar3 = *(int *)(iVar1 + 0x1c + iVar10 * 2);
    uVar7 = (int)local_c / iVar3;
    for (iVar12 = 0; iVar12 < iVar3; iVar12 = iVar12 + 1) {
      uVar8 = FUN_1008_e56c();
      for (iVar9 = uVar7 * iVar12; iVar9 < (int)uVar6; iVar9 = iVar9 + local_c) {
        for (iVar11 = 0; iVar11 < (int)uVar7; iVar11 = iVar11 + 1) {
          uVar5 = *(undefined4 *)(iVar10 * 4 + (int)uVar14);
          *(undefined1 *)(iVar11 + (int)uVar5 + iVar9) = (char)uVar8;
        }
      }
    }
    local_c = uVar7;
  }
  *(int *)(iVar1 + 0x10) = (int)uVar14;
  *(undefined2 *)(iVar1 + 0x12) = uVar13;
  *(uint *)(iVar1 + 0x14) = uVar6;
  return;
}



/* ==== FUN_1008_e74e @ 1008:e74e ==== 
 * signature: undefined __cdecl16far FUN_1008_e74e(undefined4 param_1)
 * body: 1008:e74e-1008:e8c8
 */

void __cdecl16far FUN_1008_e74e(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  int local_14;
  int local_12;
  int local_8;
  
  iVar2 = *(int *)((int)param_1 + 0x144);
  uVar3 = *(undefined2 *)((int)param_1 + 0x146);
  if (*(int *)((int)param_1 + 0x36) == 1) {
    local_12 = 0x1fe;
    *(undefined2 *)(iVar2 + 0x1a) = 1;
  }
  else {
    local_12 = 0;
    *(undefined2 *)(iVar2 + 0x1a) = 0;
  }
  puVar5 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 4) + 8);
  uVar11 = (*(code *)*puVar5)();
  *(undefined2 *)(iVar2 + 0x16) = (int)uVar11;
  *(undefined2 *)(iVar2 + 0x18) = (int)((ulong)uVar11 >> 0x10);
  local_14 = *(int *)(iVar2 + 0x14);
  for (iVar8 = 0; iVar8 < *(int *)((int)param_1 + 0x46); iVar8 = iVar8 + 1) {
    local_14 = local_14 / *(int *)(iVar8 * 2 + iVar2 + 0x1c);
    if (local_12 != 0) {
      piVar1 = (int *)((int)*(undefined4 *)(iVar2 + 0x16) + iVar8 * 4);
      *piVar1 = *piVar1 + 0xff;
    }
    uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x16) >> 0x10);
    puVar6 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0x16) + iVar8 * 4);
    puVar4 = (undefined1 *)*puVar6;
    uVar10 = puVar6[1];
    local_8 = FUN_1008_e596();
    cVar9 = '\0';
    for (iVar7 = 0; iVar7 < 0x100; iVar7 = iVar7 + 1) {
      while (local_8 < iVar7) {
        cVar9 = cVar9 + '\x01';
        local_8 = FUN_1008_e596();
      }
      puVar4[iVar7] = (char)local_14 * cVar9;
    }
    if (local_12 != 0) {
      for (iVar7 = 1; iVar7 < 0x100; iVar7 = iVar7 + 1) {
        puVar4[-iVar7] = *puVar4;
        puVar4[iVar7 + 0xff] = puVar4[0xff];
      }
    }
  }
  return;
}



/* ==== FUN_1008_e8ca @ 1008:e8ca ==== 
 * signature: int __cdecl16far FUN_1008_e8ca(int param_1, undefined2 param_2, int param_3)
 * body: 1008:e8ca-1008:e95c
 */

int __cdecl16far FUN_1008_e8ca(int param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar7 = (*(code *)*puVar1)();
  uVar4 = param_3 + -1 >> 0xf;
  uVar3 = FUN_1000_0836();
  for (iVar6 = 0; iVar6 < 0x10; iVar6 = iVar6 + 1) {
    for (iVar5 = 0; iVar5 < 0x10; iVar5 = iVar5 + 1) {
      lVar2 = (long)(int)((uint)*(byte *)(iVar6 * 0x10 + iVar5 + 0x334) * -2 + 0xff) * 0xff;
      uVar8 = FUN_1000_06ca((uint)lVar2,(uint)((ulong)lVar2 >> 0x10),uVar3,uVar4);
      *(undefined2 *)((iVar6 * 0x10 + iVar5) * 2 + (int)uVar7) = (int)uVar8;
    }
  }
  return (int)uVar7;
}



/* ==== FUN_1008_e95e @ 1008:e95e ==== 
 * signature: undefined __cdecl16far FUN_1008_e95e(undefined4 param_1)
 * body: 1008:e95e-1008:ea15
 */

void __cdecl16far FUN_1008_e95e(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  int local_e;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar1 = *(int *)(iVar5 + 0x144);
  iVar2 = *(int *)(iVar5 + 0x146);
  iVar8 = 0;
  iVar4 = iVar2;
  do {
    if (*(int *)(iVar5 + 0x46) <= iVar8) {
      return;
    }
    iVar3 = *(int *)(iVar1 + 0x1c + iVar8 * 2);
    local_e = 0;
    for (iVar7 = 0; iVar7 < iVar8; iVar7 = iVar7 + 1) {
      if (*(int *)(iVar1 + 0x1c + iVar7 * 2) == iVar3) {
        piVar6 = (int *)(iVar1 + 0x26 + iVar7 * 4);
        iVar7 = *piVar6;
        iVar4 = piVar6[1];
        local_e = iVar4;
        goto LAB_1008_e9cf;
      }
    }
    iVar7 = 0;
LAB_1008_e9cf:
    if (local_e == 0 && iVar7 == 0) {
      iVar7 = FUN_1008_e8ca(iVar5,uVar9,iVar3);
      local_e = iVar4;
    }
    *(int *)(iVar1 + iVar8 * 4 + 0x26) = iVar7;
    *(int *)(iVar1 + iVar8 * 4 + 0x28) = local_e;
    iVar8 = iVar8 + 1;
  } while( true );
}



/* ==== FUN_1008_ea16 @ 1008:ea16 ==== 
 * signature: undefined __cdecl16far FUN_1008_ea16(int param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5, undefined2 param_6, int param_7)
 * body: 1008:ea16-1008:eadb
 */

void __cdecl16far
FUN_1008_ea16(int param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,
             undefined2 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char cVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined2 uVar11;
  undefined4 local_c;
  byte *local_8;
  int local_4;
  
  uVar11 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x144) >> 0x10);
  iVar8 = (int)*(undefined4 *)(param_1 + 0x144);
  iVar1 = *(int *)(iVar8 + 0x16);
  uVar11 = *(undefined2 *)(iVar8 + 0x18);
  iVar2 = *(int *)(param_1 + 0x42);
  iVar3 = *(int *)(param_1 + 0x46);
  for (iVar8 = 0; iVar8 < param_7; iVar8 = iVar8 + 1) {
    puVar9 = (undefined2 *)(iVar8 * 4 + param_3);
    local_8 = (byte *)*puVar9;
    uVar4 = puVar9[1];
    puVar9 = (undefined2 *)(iVar8 * 4 + param_5);
    local_c = (char *)CONCAT22(puVar9[1],(char *)*puVar9);
    for (local_4 = iVar2; pcVar6 = local_c, local_4 != 0; local_4 = local_4 + -1) {
      cVar7 = '\0';
      for (iVar10 = 0; iVar10 < iVar3; iVar10 = iVar10 + 1) {
        uVar5 = *(undefined4 *)(iVar10 * 4 + iVar1);
        cVar7 = cVar7 + *(char *)((int)uVar5 + (uint)*local_8);
        local_8 = local_8 + 1;
      }
      local_c = (char *)CONCAT22(local_c._2_2_,(char *)local_c + 1);
      *pcVar6 = cVar7;
    }
  }
  return;
}



/* ==== FUN_1008_eadc @ 1008:eadc ==== 
 * signature: undefined __cdecl16far FUN_1008_eadc(int param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5, undefined2 param_6, int param_7)
 * body: 1008:eadc-1008:ebc3
 */

void __cdecl16far
FUN_1008_eadc(int param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,
             undefined2 param_6,int param_7)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  undefined2 *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  undefined2 uVar18;
  undefined4 local_c;
  
  piVar9 = (int *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 0x144) + 0x16);
  uVar18 = (undefined2)((ulong)piVar9 >> 0x10);
  piVar11 = (int *)piVar9;
  iVar2 = *piVar9;
  iVar3 = piVar11[1];
  iVar4 = piVar11[2];
  iVar5 = piVar11[3];
  iVar6 = piVar11[4];
  iVar7 = piVar11[5];
  iVar8 = *(int *)(param_1 + 0x42);
  for (iVar12 = 0; iVar12 < param_7; iVar12 = iVar12 + 1) {
    puVar13 = (undefined2 *)(iVar12 * 4 + param_3);
    pbVar16 = (byte *)*puVar13;
    uVar18 = puVar13[1];
    puVar13 = (undefined2 *)(iVar12 * 4 + param_5);
    local_c = (char *)CONCAT22(puVar13[1],(char *)*puVar13);
    for (iVar17 = iVar8; pcVar10 = local_c, iVar17 != 0; iVar17 = iVar17 + -1) {
      pbVar14 = pbVar16 + 1;
      pbVar1 = pbVar16;
      pbVar15 = pbVar16 + 2;
      pbVar16 = pbVar16 + 3;
      local_c = (char *)CONCAT22(local_c._2_2_,(char *)local_c + 1);
      *pcVar10 = *(char *)((uint)*pbVar1 + iVar2) + *(char *)((uint)*pbVar14 + iVar4) +
                 *(char *)((uint)*pbVar15 + iVar6);
    }
  }
  return;
}



/* ==== FUN_1008_ebc4 @ 1008:ebc4 ==== 
 * signature: undefined __cdecl16far FUN_1008_ebc4(int param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined4 param_5, int param_6)
 * body: 1008:ebc4-1008:ed27
 */

void __cdecl16far
FUN_1008_ebc4(int param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined4 param_5,
             int param_6)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  byte *pbVar14;
  undefined2 *puVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  undefined2 uVar19;
  uint local_4;
  
  iVar1 = *(int *)(param_1 + 0x144);
  uVar2 = *(undefined2 *)(param_1 + 0x146);
  iVar3 = *(int *)(param_1 + 0x46);
  uVar4 = *(uint *)(param_1 + 0x42);
  for (iVar18 = 0; iVar18 < param_6; iVar18 = iVar18 + 1) {
    puVar15 = (undefined2 *)(iVar18 * 4 + (int)param_5);
    FUN_1010_1f4a((undefined2 *)*puVar15,puVar15[1],uVar4);
    iVar5 = *(int *)(iVar1 + 0x24);
    for (iVar16 = 0; iVar16 < iVar3; iVar16 = iVar16 + 1) {
      piVar17 = (int *)(iVar18 * 4 + param_3);
      iVar6 = piVar17[1];
      pbVar14 = (byte *)(*piVar17 + iVar16);
      puVar15 = (undefined2 *)((int)param_5 + iVar18 * 4);
      pcVar13 = (char *)*puVar15;
      uVar7 = puVar15[1];
      uVar19 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x16) >> 0x10);
      piVar17 = (int *)((int)*(undefined4 *)(iVar1 + 0x16) + iVar16 * 4);
      iVar8 = *piVar17;
      iVar9 = piVar17[1];
      piVar17 = (int *)(iVar1 + 0x26 + iVar16 * 4);
      iVar10 = *piVar17;
      iVar11 = piVar17[1];
      uVar12 = 0;
      for (local_4 = uVar4; local_4 != 0; local_4 = local_4 - 1) {
        *pcVar13 = *pcVar13 +
                   *(char *)(*(int *)(uVar12 * 2 + iVar10 + iVar5 * 0x20) + (uint)*pbVar14 + iVar8);
        pbVar14 = pbVar14 + iVar3;
        pcVar13 = pcVar13 + 1;
        uVar12 = (byte)((char)uVar12 + 1) & 0xf;
      }
    }
    *(uint *)(iVar1 + 0x24) = (byte)((char)iVar5 + 1) & 0xf;
  }
  return;
}



/* ==== FUN_1008_ed28 @ 1008:ed28 ==== 
 * signature: undefined __cdecl16far FUN_1008_ed28(int param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined4 param_5, int param_6)
 * body: 1008:ed28-1008:eec6
 */

void __cdecl16far
FUN_1008_ed28(int param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined4 param_5,
             int param_6)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 uVar14;
  int iVar15;
  undefined2 uVar16;
  int *piVar17;
  int iVar18;
  char *pcVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int *piVar23;
  undefined2 *puVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  undefined2 uVar28;
  undefined2 uVar29;
  undefined4 local_e;
  int local_a;
  
  iVar2 = *(int *)(param_1 + 0x144);
  uVar3 = *(undefined2 *)(param_1 + 0x146);
  piVar17 = (int *)*(undefined4 *)(iVar2 + 0x16);
  uVar28 = (undefined2)((ulong)piVar17 >> 0x10);
  piVar23 = (int *)piVar17;
  iVar4 = *piVar17;
  iVar5 = piVar23[1];
  iVar6 = piVar23[2];
  iVar7 = piVar23[3];
  iVar8 = piVar23[4];
  iVar9 = piVar23[5];
  iVar10 = *(int *)(param_1 + 0x42);
  for (iVar22 = 0; iVar22 < param_6; iVar22 = iVar22 + 1) {
    iVar11 = *(int *)(iVar2 + 0x24);
    puVar24 = (undefined2 *)(iVar22 * 4 + param_3);
    pbVar27 = (byte *)*puVar24;
    uVar28 = puVar24[1];
    uVar29 = (undefined2)((ulong)param_5 >> 0x10);
    puVar24 = (undefined2 *)((int)param_5 + iVar22 * 4);
    local_e = (char *)CONCAT22(puVar24[1],(char *)*puVar24);
    iVar20 = iVar11 * 0x20;
    iVar12 = *(int *)(iVar2 + 0x26);
    uVar29 = *(undefined2 *)(iVar2 + 0x28);
    iVar13 = *(int *)(iVar2 + 0x2a);
    uVar14 = *(undefined2 *)(iVar2 + 0x2c);
    iVar15 = *(int *)(iVar2 + 0x2e);
    uVar16 = *(undefined2 *)(iVar2 + 0x30);
    uVar21 = 0;
    for (local_a = iVar10; pcVar19 = local_e, local_a != 0; local_a = local_a + -1) {
      pbVar25 = pbVar27 + 1;
      pbVar1 = pbVar27;
      iVar18 = uVar21 * 2;
      pbVar26 = pbVar27 + 2;
      pbVar27 = pbVar27 + 3;
      local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
      *pcVar19 = *(char *)(*(int *)(iVar18 + iVar20 + iVar12) + (uint)*pbVar1 + iVar4) +
                 *(char *)(*(int *)(iVar18 + iVar20 + iVar13) + (uint)*pbVar25 + iVar6) +
                 *(char *)(*(int *)(iVar18 + iVar20 + iVar15) + (uint)*pbVar26 + iVar8);
      uVar21 = (byte)((char)uVar21 + 1) & 0xf;
    }
    *(uint *)(iVar2 + 0x24) = (byte)((char)iVar11 + 1) & 0xf;
  }
  return;
}



/* ==== FUN_1010_0234 @ 1010:0234 ==== 
 * signature: undefined __cdecl16far FUN_1010_0234(int param_1, undefined2 param_2)
 * body: 1010:0234-1010:0291
 */

void __cdecl16far FUN_1010_0234(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = *(int *)(param_1 + 0x144);
  uVar2 = *(undefined2 *)(param_1 + 0x146);
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x46); iVar5 = iVar5 + 1) {
    puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 4);
    uVar6 = (*(code *)*puVar3)();
    iVar4 = iVar5 * 4 + iVar1;
    *(undefined2 *)(iVar4 + 0x36) = (int)uVar6;
    *(undefined2 *)(iVar4 + 0x38) = (int)((ulong)uVar6 >> 0x10);
  }
  return;
}



/* ==== FUN_1010_0292 @ 1010:0292 ==== 
 * signature: undefined __cdecl16far FUN_1010_0292(undefined4 * param_1, undefined2 param_2)
 * body: 1010:0292-1010:03e5
 */

void __cdecl16far FUN_1010_0292(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1[0x51] >> 0x10);
  iVar3 = (int)param_1[0x51];
  uVar2 = *(undefined2 *)(iVar3 + 0x12);
  *(undefined2 *)((int)param_1 + 0x4e) = *(undefined2 *)(iVar3 + 0x10);
  *(undefined2 *)(param_1 + 0x14) = uVar2;
  *(undefined2 *)(param_1 + 0x13) = *(undefined2 *)(iVar3 + 0x14);
  iVar1 = *(int *)((int)param_1 + 0x36);
  if (iVar1 == 0) {
    if (*(int *)((int)param_1 + 0x46) == 3) {
      uVar2 = 0xeadc;
    }
    else {
      uVar2 = 0xea16;
    }
    *(undefined2 *)(iVar3 + 4) = uVar2;
    *(undefined2 *)(iVar3 + 6) = 0x1008;
  }
  else if (iVar1 == 1) {
    if (*(int *)((int)param_1 + 0x46) == 3) {
      uVar2 = 0xed28;
    }
    else {
      uVar2 = 0xebc4;
    }
    *(undefined2 *)(iVar3 + 4) = uVar2;
    *(undefined2 *)(iVar3 + 6) = 0x1008;
    *(undefined2 *)(iVar3 + 0x24) = 0;
    if (*(int *)(iVar3 + 0x1a) == 0) {
      FUN_1008_e74e((undefined4 *)CONCAT22(param_2,param_1));
    }
    if (*(int *)(iVar3 + 0x28) == 0 && *(int *)(iVar3 + 0x26) == 0) {
      FUN_1008_e95e((undefined4 *)CONCAT22(param_2,param_1));
    }
  }
  else if (iVar1 == 2) {
    *(undefined2 *)(iVar3 + 4) = 0;
    *(undefined2 *)(iVar3 + 6) = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
    *(undefined2 *)(iVar3 + 0x46) = 0;
    if (*(int *)(iVar3 + 0x38) == 0 && *(int *)(iVar3 + 0x36) == 0) {
      FUN_1010_0234((int)param_1,param_2);
    }
    iVar1 = *(int *)((int)param_1 + 0x42);
    for (iVar5 = 0; iVar5 < *(int *)((int)param_1 + 0x46); iVar5 = iVar5 + 1) {
      puVar4 = (undefined2 *)(iVar3 + 0x36 + iVar5 * 4);
      FUN_1010_1f4a((undefined2 *)*puVar4,puVar4[1],(iVar1 + 2) * 2);
    }
  }
  else {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x2d;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  return;
}



/* ==== FUN_1010_040e @ 1010:040e ==== 
 * signature: undefined __cdecl16far FUN_1010_040e(undefined4 * param_1, undefined2 param_2)
 * body: 1010:040e-1010:04fe
 */

void __cdecl16far FUN_1010_040e(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)(*(code *)*(undefined2 *)(undefined2 *)param_1[1])();
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)puVar3;
  *(undefined2 **)(param_1 + 0x51) = puVar1;
  *(undefined2 *)((int)param_1 + 0x146) = uVar2;
  *puVar3 = 0x292;
  puVar1[1] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  puVar1[4] = 0x3e6;
  puVar1[5] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  puVar1[6] = 1000;
  puVar1[7] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  puVar1[0x1c] = 0;
  puVar1[0x1b] = 0;
  puVar1[0x14] = 0;
  puVar1[0x13] = 0;
  if (4 < *(int *)((int)param_1 + 0x46)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x34;
    *(undefined2 *)((int)*param_1 + 0x16) = 4;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (0x100 < *(int *)((int)param_1 + 0x3a)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x36;
    *(undefined2 *)((int)*param_1 + 0x16) = 0x100;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  FUN_1008_e5c4((undefined4 *)CONCAT22(param_2,param_1));
  FUN_1008_e74e((undefined4 *)CONCAT22(param_2,param_1));
  if (*(int *)((int)param_1 + 0x36) == 2) {
    FUN_1010_0234((int)param_1,param_2);
  }
  return;
}



/* ==== FUN_1010_0500 @ 1010:0500 ==== 
 * signature: undefined __cdecl16far FUN_1010_0500(int param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, int param_7)
 * body: 1010:0500-1010:05bc
 */

void __cdecl16far
FUN_1010_0500(int param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,int param_7)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 *puVar8;
  byte *pbVar9;
  undefined2 uVar10;
  
  uVar10 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x144) >> 0x10);
  iVar5 = (int)*(undefined4 *)(param_1 + 0x144);
  iVar1 = *(int *)(iVar5 + 0x16);
  uVar10 = *(undefined2 *)(iVar5 + 0x18);
  iVar5 = *(int *)(param_1 + 0x42);
  for (iVar6 = 0; iVar6 < param_7; iVar6 = iVar6 + 1) {
    puVar8 = (undefined2 *)(iVar6 * 4 + param_3);
    pbVar9 = (byte *)*puVar8;
    uVar2 = puVar8[1];
    for (iVar4 = iVar5; iVar4 != 0; iVar4 = iVar4 + -1) {
      piVar7 = (int *)((*pbVar9 >> 1 & 0xfc) + iVar1);
      iVar3 = piVar7[1];
      piVar7 = (int *)(*piVar7 + (pbVar9[1] & 0xfc) * 0x10 + (pbVar9[2] >> 2 & 0xfe));
      *piVar7 = *piVar7 + 1;
      if (*piVar7 == 0) {
        *piVar7 = *piVar7 + -1;
      }
      pbVar9 = pbVar9 + 3;
    }
  }
  return;
}



/* ==== FUN_1010_05be @ 1010:05be ==== 
 * signature: int __cdecl16far FUN_1010_05be(int param_1, undefined2 param_2, int param_3)
 * body: 1010:05be-1010:062d
 */

int __cdecl16far FUN_1010_05be(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  local_6 = 0;
  iVar2 = 0;
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    if (((local_4 <= *(int *)(param_1 + 0x12)) &&
        (((local_4 < *(int *)(param_1 + 0x12) || (local_6 < *(uint *)(param_1 + 0x10))) &&
         (-1 < *(int *)(param_1 + 0xe))))) &&
       ((0 < *(int *)(param_1 + 0xe) || (*(int *)(param_1 + 0xc) != 0)))) {
      local_6 = *(uint *)(param_1 + 0x10);
      local_4 = *(int *)(param_1 + 0x12);
      iVar2 = param_1;
    }
    param_1 = param_1 + 0x14;
  }
  return iVar2;
}



/* ==== FUN_1010_062e @ 1010:062e ==== 
 * signature: int __cdecl16far FUN_1010_062e(int param_1, undefined2 param_2, int param_3)
 * body: 1010:062e-1010:068d
 */

int __cdecl16far FUN_1010_062e(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  local_6 = 0;
  iVar2 = 0;
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    if ((local_4 <= *(int *)(param_1 + 0xe)) &&
       ((local_4 < *(int *)(param_1 + 0xe) || (local_6 < *(uint *)(param_1 + 0xc))))) {
      local_6 = *(uint *)(param_1 + 0xc);
      local_4 = *(int *)(param_1 + 0xe);
      iVar2 = param_1;
    }
    param_1 = param_1 + 0x14;
  }
  return iVar2;
}



/* ==== FUN_1010_068e @ 1010:068e ==== 
 * signature: undefined __cdecl16far FUN_1010_068e(undefined4 param_1, int * param_2)
 * body: 1010:068e-1010:0aa2
 */

void __cdecl16far FUN_1010_068e(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  bool bVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  uint local_a;
  int local_8;
  
  uVar2 = *(undefined4 *)((int)param_1 + 0x144);
  uVar8 = (undefined2)((ulong)uVar2 >> 0x10);
  iVar6 = (int)uVar2;
  iVar1 = *(int *)(iVar6 + 0x16);
  uVar8 = *(undefined2 *)(iVar6 + 0x18);
  local_1c = *param_2;
  local_18 = ((int *)param_2)[1];
  local_16 = ((int *)param_2)[2];
  local_12 = ((int *)param_2)[3];
  local_14 = ((int *)param_2)[4];
  local_1a = ((int *)param_2)[5];
  local_10 = local_1c;
  if (local_1c < local_18) {
    for (; iVar6 = local_16, local_10 <= local_18; local_10 = local_10 + 1) {
      for (; iVar6 <= local_12; iVar6 = iVar6 + 1) {
        piVar7 = (int *)(local_10 * 4 + iVar1);
        piVar3 = (int *)(*piVar7 + (iVar6 * 0x20 + local_14) * 2);
        for (iVar5 = local_14; iVar5 <= local_1a; iVar5 = iVar5 + 1) {
          if (*piVar3 != 0) {
            local_1c = local_10;
            *param_2 = local_10;
            goto LAB_1010_0751;
          }
          piVar3 = piVar3 + 1;
        }
      }
    }
  }
LAB_1010_0751:
  local_10 = local_18;
  if (local_1c < local_18) {
    for (; iVar6 = local_16, local_1c <= local_10; local_10 = local_10 + -1) {
      for (; iVar6 <= local_12; iVar6 = iVar6 + 1) {
        piVar7 = (int *)(local_10 * 4 + iVar1);
        piVar3 = (int *)(*piVar7 + (iVar6 * 0x20 + local_14) * 2);
        for (iVar5 = local_14; iVar5 <= local_1a; iVar5 = iVar5 + 1) {
          if (*piVar3 != 0) {
            local_18 = local_10;
            ((int *)param_2)[1] = local_10;
            goto LAB_1010_07d1;
          }
          piVar3 = piVar3 + 1;
        }
      }
    }
  }
LAB_1010_07d1:
  local_e = local_16;
  if (local_16 < local_12) {
    for (; iVar6 = local_1c, local_e <= local_12; local_e = local_e + 1) {
      for (; iVar6 <= local_18; iVar6 = iVar6 + 1) {
        piVar7 = (int *)(iVar6 * 4 + iVar1);
        piVar3 = (int *)((local_e * 0x20 + local_14) * 2 + *piVar7);
        for (iVar5 = local_14; iVar5 <= local_1a; iVar5 = iVar5 + 1) {
          if (*piVar3 != 0) {
            local_16 = local_e;
            ((int *)param_2)[2] = local_e;
            goto LAB_1010_084c;
          }
          piVar3 = piVar3 + 1;
        }
      }
    }
  }
LAB_1010_084c:
  local_e = local_12;
  if (local_16 < local_12) {
    for (; iVar6 = local_1c, local_16 <= local_e; local_e = local_e + -1) {
      for (; iVar6 <= local_18; iVar6 = iVar6 + 1) {
        piVar7 = (int *)(iVar6 * 4 + iVar1);
        piVar3 = (int *)((local_e * 0x20 + local_14) * 2 + *piVar7);
        for (iVar5 = local_14; iVar5 <= local_1a; iVar5 = iVar5 + 1) {
          if (*piVar3 != 0) {
            local_12 = local_e;
            ((int *)param_2)[3] = local_e;
            goto LAB_1010_08ca;
          }
          piVar3 = piVar3 + 1;
        }
      }
    }
  }
LAB_1010_08ca:
  local_c = local_14;
  if (local_14 < local_1a) {
    for (; iVar6 = local_1c, local_c <= local_1a; local_c = local_c + 1) {
      for (; iVar6 <= local_18; iVar6 = iVar6 + 1) {
        piVar7 = (int *)(iVar6 * 4 + iVar1);
        piVar3 = (int *)((local_16 * 0x20 + local_c) * 2 + *piVar7);
        for (iVar5 = local_16; iVar5 <= local_12; iVar5 = iVar5 + 1) {
          if (*piVar3 != 0) {
            local_14 = local_c;
            ((int *)param_2)[4] = local_c;
            goto LAB_1010_094a;
          }
          piVar3 = piVar3 + 0x20;
        }
      }
    }
  }
LAB_1010_094a:
  local_c = local_1a;
  if (local_14 < local_1a) {
    for (; iVar6 = local_1c, local_14 <= local_c; local_c = local_c + -1) {
      for (; iVar6 <= local_18; iVar6 = iVar6 + 1) {
        piVar7 = (int *)(iVar6 * 4 + iVar1);
        piVar3 = (int *)((local_16 * 0x20 + local_c) * 2 + *piVar7);
        for (iVar5 = local_16; iVar5 <= local_12; iVar5 = iVar5 + 1) {
          if (*piVar3 != 0) {
            local_1a = local_c;
            ((int *)param_2)[5] = local_c;
            goto LAB_1010_09c1;
          }
          piVar3 = piVar3 + 0x20;
        }
      }
    }
  }
LAB_1010_09c1:
  uVar4 = (local_1a - local_14) * 8;
  lVar10 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
  uVar4 = (local_18 - local_1c) * 0x10;
  lVar11 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
  uVar4 = (local_12 - local_16) * 0xc;
  lVar12 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
  lVar12 = lVar11 + lVar10 + lVar12;
  ((int *)param_2)[6] = (int)lVar12;
  ((int *)param_2)[7] = (int)((ulong)lVar12 >> 0x10);
  local_8 = 0;
  local_a = 0;
  for (local_10 = local_1c; iVar6 = local_16, local_10 <= local_18; local_10 = local_10 + 1) {
    for (; iVar6 <= local_12; iVar6 = iVar6 + 1) {
      piVar7 = (int *)(local_10 * 4 + iVar1);
      piVar3 = (int *)(*piVar7 + (iVar6 * 0x20 + local_14) * 2);
      for (iVar5 = local_14; iVar5 <= local_1a; iVar5 = iVar5 + 1) {
        if (*piVar3 != 0) {
          bVar9 = 0xfffe < local_a;
          local_a = local_a + 1;
          local_8 = local_8 + (uint)bVar9;
        }
        piVar3 = piVar3 + 1;
      }
    }
  }
  ((int *)param_2)[8] = local_a;
  ((int *)param_2)[9] = local_8;
  return;
}



/* ==== FUN_1010_0aa4 @ 1010:0aa4 ==== 
 * signature: int __cdecl16far FUN_1010_0aa4(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5, int param_6)
 * body: 1010:0aa4-1010:0c2d
 */

int __cdecl16far
FUN_1010_0aa4(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,
             int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint in_DX;
  uint uVar6;
  int *piVar7;
  undefined4 local_6;
  
  while( true ) {
    if (param_6 <= param_5) {
      return param_5;
    }
    if (param_6 < param_5 * 2) {
      piVar1 = (int *)FUN_1010_062e(param_3,param_4,param_5);
      uVar6 = in_DX;
    }
    else {
      piVar1 = (int *)FUN_1010_05be(param_3,param_4,param_5);
      uVar6 = in_DX;
    }
    local_6 = (int *)CONCAT22(uVar6,piVar1);
    in_DX = uVar6 | (uint)piVar1;
    if (in_DX == 0) break;
    piVar7 = (int *)(param_5 * 0x14 + param_3);
    piVar7[1] = piVar1[1];
    piVar7[3] = piVar1[3];
    piVar7[5] = piVar1[5];
    *piVar7 = *local_6;
    piVar7[2] = piVar1[2];
    piVar7[4] = piVar1[4];
    iVar2 = (piVar1[1] - *local_6) * 0x10;
    iVar5 = (piVar1[3] - piVar1[2]) * 0xc;
    iVar3 = iVar5;
    if (iVar5 < iVar2) {
      iVar3 = iVar2;
    }
    cVar4 = iVar5 >= iVar2;
    if (iVar3 < (piVar1[5] - piVar1[4]) * 8) {
      cVar4 = '\x02';
    }
    if (cVar4 == '\0') {
      in_DX = piVar1[1] + *local_6 >> 0xf;
      iVar3 = (piVar1[1] + *local_6) / 2;
      piVar1[1] = iVar3;
      *piVar7 = iVar3 + 1;
    }
    else if (cVar4 == '\x01') {
      in_DX = piVar1[2] + piVar1[3] >> 0xf;
      iVar3 = (piVar1[2] + piVar1[3]) / 2;
      piVar1[3] = iVar3;
      piVar7[2] = iVar3 + 1;
    }
    else if (cVar4 == '\x02') {
      in_DX = piVar1[4] + piVar1[5] >> 0xf;
      iVar3 = (piVar1[4] + piVar1[5]) / 2;
      piVar1[5] = iVar3;
      piVar7[4] = iVar3 + 1;
    }
    FUN_1010_068e(CONCAT22(param_2,param_1),(int *)CONCAT22(uVar6,piVar1));
    FUN_1010_068e(CONCAT22(param_2,param_1),(int *)CONCAT22(param_4,piVar7));
    param_5 = param_5 + 1;
  }
  return param_5;
}



/* ==== FUN_1010_0c2e @ 1010:0c2e ==== 
 * signature: undefined __cdecl16far FUN_1010_0c2e(undefined4 param_1, int * param_2, undefined2 param_3, int param_4)
 * body: 1010:0c2e-1010:0dfc
 */

void __cdecl16far FUN_1010_0c2e(undefined4 param_1,int *param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  uint *puVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  bool bVar22;
  long lVar23;
  undefined4 uVar24;
  uint local_10;
  uint local_e;
  
  uVar20 = (undefined2)((ulong)param_1 >> 0x10);
  iVar13 = (int)param_1;
  uVar21 = (undefined2)((ulong)*(undefined4 *)(iVar13 + 0x144) >> 0x10);
  iVar14 = (int)*(undefined4 *)(iVar13 + 0x144);
  iVar1 = *(int *)(iVar14 + 0x16);
  uVar21 = *(undefined2 *)(iVar14 + 0x18);
  local_e = 0;
  local_10 = 0;
  lVar9 = 0;
  lVar10 = 0;
  lVar11 = 0;
  iVar14 = param_2[1];
  iVar2 = param_2[2];
  iVar3 = param_2[3];
  iVar4 = param_2[4];
  iVar5 = param_2[5];
  for (iVar16 = *param_2; iVar15 = iVar2, iVar16 <= iVar14; iVar16 = iVar16 + 1) {
    for (; iVar15 <= iVar3; iVar15 = iVar15 + 1) {
      piVar17 = (int *)(iVar16 * 4 + iVar1);
      iVar6 = piVar17[1];
      puVar19 = (uint *)(*piVar17 + (iVar15 * 0x20 + iVar4) * 2);
      for (iVar18 = iVar4; iVar18 <= iVar5; iVar18 = iVar18 + 1) {
        uVar7 = *puVar19;
        if (uVar7 != 0) {
          bVar22 = CARRY2(local_10,uVar7);
          local_10 = local_10 + uVar7;
          local_e = local_e + bVar22;
          uVar12 = iVar16 * 8 + 4;
          lVar23 = FUN_1000_0764(uVar12,(int)uVar12 >> 0xf,uVar7,0);
          lVar9 = lVar23 + lVar9;
          uVar12 = iVar15 * 4 + 2;
          lVar23 = FUN_1000_0764(uVar12,(int)uVar12 >> 0xf,uVar7,0);
          lVar10 = lVar23 + lVar10;
          uVar12 = iVar18 * 8 + 4;
          lVar23 = FUN_1000_0764(uVar12,(int)uVar12 >> 0xf,uVar7,0);
          lVar11 = lVar23 + lVar11;
        }
        puVar19 = puVar19 + 1;
      }
    }
  }
  uVar8 = *(undefined4 *)*(undefined4 *)(iVar13 + 0x4e);
  lVar23 = CONCAT22((int)local_e >> 1,(int)(CONCAT12((local_e & 1) != 0,local_10) >> 1));
  uVar24 = FUN_1000_06ca((uint)(lVar9 + lVar23),(uint)((ulong)(lVar9 + lVar23) >> 0x10),local_10,
                         local_e);
  *(undefined1 *)((int)uVar8 + param_4) = (char)uVar24;
  uVar8 = *(undefined4 *)((int)*(undefined4 *)(iVar13 + 0x4e) + 4);
  uVar24 = FUN_1000_06ca((uint)(lVar10 + lVar23),(uint)((ulong)(lVar10 + lVar23) >> 0x10),local_10,
                         local_e);
  *(undefined1 *)((int)uVar8 + param_4) = (char)uVar24;
  uVar8 = *(undefined4 *)((int)*(undefined4 *)(iVar13 + 0x4e) + 8);
  uVar24 = FUN_1000_06ca((uint)(lVar11 + lVar23),(uint)((ulong)(lVar11 + lVar23) >> 0x10),local_10,
                         local_e);
  *(undefined1 *)((int)uVar8 + param_4) = (char)uVar24;
  return;
}



/* ==== FUN_1010_0dfe @ 1010:0dfe ==== 
 * signature: undefined __cdecl16far FUN_1010_0dfe(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1010:0dfe-1010:0ecf
 */

void __cdecl16far FUN_1010_0dfe(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = (int *)(*(code *)*(undefined2 *)(undefined2 *)param_1[1])();
  uVar4 = (undefined2)((ulong)piVar6 >> 0x10);
  piVar2 = (int *)piVar6;
  *piVar6 = 0;
  piVar2[1] = 0x1f;
  piVar2[2] = 0;
  piVar2[3] = 0x3f;
  piVar2[4] = 0;
  piVar2[5] = 0x1f;
  FUN_1010_068e((undefined4 *)CONCAT22(param_2,param_1),piVar6);
  iVar3 = FUN_1010_0aa4(param_1,param_2,(int)piVar2,uVar4,1,param_3);
  for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
    FUN_1010_0c2e((undefined4 *)CONCAT22(param_2,param_1),piVar2 + iVar5 * 10,uVar4,iVar5);
  }
  *(int *)(param_1 + 0x13) = iVar3;
  *(undefined2 *)((int)*param_1 + 0x14) = 0x5d;
  *(int *)((int)*param_1 + 0x16) = iVar3;
  puVar1 = (undefined2 *)((int)*param_1 + 4);
  (*(code *)*puVar1)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,param_2,1);
  return;
}



/* ==== FUN_1010_0ed0 @ 1010:0ed0 ==== 
 * signature: int __cdecl16far FUN_1010_0ed0(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 param_5)
 * body: 1010:0ed0-1010:10e3
 */

/* WARNING: Removing unreachable block (ram,0x10101088) */

int __cdecl16far
FUN_1010_0ed0(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  long lVar10;
  long lVar11;
  uint local_41e [512];
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  undefined4 local_16;
  int local_12;
  int local_10;
  int local_e;
  undefined4 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  local_1e = *(int *)(iVar6 + 0x4c);
  local_e = param_2 + 0x18;
  local_18 = param_2 + 0x18 + param_2 >> 1;
  local_10 = param_3 + 0x1c;
  local_1a = param_3 + 0x1c + param_3 >> 1;
  local_12 = param_4 + 0x18;
  local_1c = param_4 + 0x18 + param_4 >> 1;
  local_16._0_2_ = 0xffff;
  local_16._2_2_ = 0x7fff;
  local_8 = 0;
  iVar8 = 0;
  lVar11 = 0x7fffffff;
  do {
    local_16._2_2_ = (int)((ulong)lVar11 >> 0x10);
    local_16._0_2_ = (uint)lVar11;
    if (local_1e <= iVar8) {
      iVar6 = 0;
      for (iVar8 = 0; iVar8 < local_1e; iVar8 = iVar8 + 1) {
        if (((int)local_41e[iVar8 * 2 + 1] <= local_16._2_2_) &&
           (((int)local_41e[iVar8 * 2 + 1] < local_16._2_2_ ||
            (local_41e[iVar8 * 2] <= (uint)local_16)))) {
          puVar7 = (undefined1 *)((int)param_5 + iVar6);
          iVar6 = iVar6 + 1;
          *puVar7 = (char)iVar8;
        }
      }
      return iVar6;
    }
    uVar5 = (uint)*(byte *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x4e) + iVar8);
    local_16 = lVar11;
    if ((int)uVar5 < param_2) {
      uVar4 = (uVar5 - param_2) * 2;
      lVar10 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
      lVar11 = local_16;
LAB_1010_0f52:
      iVar1 = local_e;
    }
    else {
      iVar1 = param_2;
      if (local_e < (int)uVar5) {
        uVar4 = (uVar5 - local_e) * 2;
        lVar10 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
        lVar11 = local_16;
      }
      else {
        lVar10 = 0;
        if ((int)uVar5 <= local_18) goto LAB_1010_0f52;
      }
    }
    uVar5 = (uVar5 - iVar1) * 2;
    local_c = lVar10;
    local_16 = lVar11;
    lVar11 = FUN_1000_0764(uVar5,(int)uVar5 >> 0xf,uVar5,(int)uVar5 >> 0xf);
    uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x4e) + 4);
    uVar5 = (uint)*(byte *)((int)uVar3 + iVar8);
    local_6 = lVar11;
    if ((int)uVar5 < param_3) {
      uVar4 = (uVar5 - param_3) * 3;
      lVar11 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
      local_c = lVar11 + local_c;
      iVar1 = local_10;
      lVar11 = local_6;
LAB_1010_0ff4:
      iVar2 = iVar1;
    }
    else {
      if (local_10 < (int)uVar5) {
        uVar4 = (uVar5 - local_10) * 3;
        lVar11 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
        local_c = lVar11 + local_c;
        iVar1 = param_3;
        lVar11 = local_6;
        goto LAB_1010_0ff4;
      }
      iVar1 = local_10;
      iVar2 = param_3;
      if ((int)uVar5 <= local_1a) goto LAB_1010_0ff4;
    }
    uVar5 = (uVar5 - iVar2) * 3;
    local_6 = lVar11;
    lVar11 = FUN_1000_0764(uVar5,(int)uVar5 >> 0xf,uVar5,(int)uVar5 >> 0xf);
    local_6 = lVar11 + local_6;
    uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x4e) + 8);
    uVar5 = (uint)*(byte *)((int)uVar3 + iVar8);
    if ((int)uVar5 < param_4) {
      uVar4 = uVar5 - param_4;
      lVar11 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
      local_c = lVar11 + local_c;
LAB_1010_10b0:
      iVar1 = local_12;
    }
    else {
      iVar1 = param_4;
      if (local_12 < (int)uVar5) {
        uVar4 = uVar5 - local_12;
        lVar11 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
        local_c = lVar11 + local_c;
      }
      else if ((int)uVar5 <= local_1c) goto LAB_1010_10b0;
    }
    uVar5 = uVar5 - iVar1;
    lVar11 = FUN_1000_0764(uVar5,(int)uVar5 >> 0xf,uVar5,(int)uVar5 >> 0xf);
    uVar5 = local_c._2_2_;
    local_6 = lVar11 + local_6;
    local_41e[iVar8 * 2] = (uint)local_c;
    local_41e[iVar8 * 2 + 1] = uVar5;
    if (local_6 < local_16) {
      local_16 = local_6;
    }
    iVar8 = iVar8 + 1;
    lVar11 = local_16;
  } while( true );
}



/* ==== FUN_1010_10e4 @ 1010:10e4 ==== 
 * signature: undefined __cdecl16far FUN_1010_10e4(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined2 param_7, undefined1 * param_8, undefined2 param_9)
 * body: 1010:10e4-1010:1323
 */

void __cdecl16far
FUN_1010_10e4(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
             undefined2 param_7,undefined1 *param_8,undefined2 param_9)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  bool bVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  uint local_232 [256];
  uint local_32;
  undefined1 *local_30;
  undefined2 local_2e;
  int local_2c;
  int local_2a;
  uint *local_28;
  int local_24;
  undefined2 local_1a;
  int local_18;
  uint local_a;
  int local_8;
  uint local_6;
  uint local_4;
  
  iVar10 = 0x7f;
  puVar11 = local_232;
  do {
    *puVar11 = 0xffff;
    puVar11[1] = 0x7fff;
    iVar10 = iVar10 + -1;
    puVar11 = puVar11 + 2;
  } while (-1 < iVar10);
  iVar10 = 0;
  while (iVar10 < param_5) {
    uVar7 = (uint)*(byte *)(param_6 + iVar10);
    puVar1 = (undefined4 *)*(undefined4 *)((int)param_1 + 0x4e);
    uVar12 = (undefined2)((ulong)puVar1 >> 0x10);
    uVar2 = ((undefined4 *)puVar1)[1];
    uVar6 = ((uint)*(byte *)((int)uVar2 + uVar7) - param_3) * -3;
    iVar8 = (int)uVar6 >> 0xf;
    local_32 = uVar7;
    lVar14 = FUN_1000_0764(uVar6,iVar8,uVar6,iVar8);
    uVar3 = (param_2 - (uint)*(byte *)((int)*puVar1 + uVar7)) * 2;
    local_18 = (int)uVar3 >> 0xf;
    lVar15 = FUN_1000_0764(uVar3,local_18,uVar3,local_18);
    uVar2 = ((undefined4 *)puVar1)[2];
    uVar7 = param_4 - (uint)*(byte *)((int)uVar2 + uVar7);
    iVar9 = (int)uVar7 >> 0xf;
    lVar16 = FUN_1000_0764(uVar7,iVar9,uVar7,iVar9);
    lVar16 = lVar15 + lVar14 + lVar16;
    lVar14 = FUN_1000_0764(uVar6 + 6,iVar8 + (uint)(0xfff9 < uVar6),0x18,0);
    iVar9 = iVar9 + (uint)(0xfffb < uVar7);
    uVar7 = FUN_1000_0836();
    local_28 = local_232;
    local_30 = param_8;
    local_2e = param_9;
    local_18 = local_18 + (uint)(0xfff7 < uVar3);
    local_1a = FUN_1000_0836();
    for (local_2a = 3; -1 < local_2a; local_2a = local_2a + -1) {
      local_24 = 7;
      lVar15 = lVar14;
      lVar4 = lVar16;
      do {
        iVar8 = 3;
        local_a = uVar7;
        local_8 = iVar9;
        lVar5 = lVar4;
        while( true ) {
          local_4 = (uint)((ulong)lVar5 >> 0x10);
          local_6 = (uint)lVar5;
          if (iVar8 < 0) break;
          if (((int)local_4 <= (int)local_28[1]) &&
             (((int)local_4 < (int)local_28[1] || (local_6 < *local_28)))) {
            *local_28 = local_6;
            local_28[1] = local_4;
            *local_30 = (undefined1)local_32;
          }
          lVar5 = lVar5 + CONCAT22(local_8,local_a);
          bVar13 = 0xff7f < local_a;
          local_a = local_a + 0x80;
          local_8 = local_8 + (uint)bVar13;
          local_28 = local_28 + 2;
          local_30 = local_30 + 1;
          iVar8 = iVar8 + -1;
        }
        lVar4 = lVar15 + lVar4;
        lVar15 = lVar15 + 0x120;
        local_24 = local_24 + -1;
      } while (-1 < local_24);
      lVar16 = lVar16 + CONCAT22(local_18,local_1a);
      bVar13 = 0xfd < local_1a._1_1_;
      local_1a = CONCAT11(local_1a._1_1_ + 2,(undefined1)local_1a);
      local_18 = local_18 + (uint)bVar13;
    }
    iVar10 = iVar10 + 1;
    local_2c = iVar10;
  }
  return;
}



/* ==== FUN_1010_1324 @ 1010:1324 ==== 
 * signature: undefined __cdecl16far FUN_1010_1324(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 1010:1324-1010:144f
 */

void __cdecl16far FUN_1010_1324(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 *puVar8;
  byte *pbVar9;
  undefined2 uVar10;
  undefined1 local_194 [256];
  byte local_94 [128];
  int local_14;
  undefined2 local_12;
  byte *local_10;
  int local_a;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x144);
  uVar7 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar4 = (int)uVar1;
  local_14 = *(int *)(iVar4 + 0x16);
  local_12 = *(undefined2 *)(iVar4 + 0x18);
  pbVar9 = local_94;
  puVar8 = local_194;
  iVar3 = (param_4 >> 2) * 0x20 + 4;
  iVar5 = (param_3 >> 3) * 0x20 + 2;
  iVar4 = (param_2 >> 2) * 0x20 + 4;
  uVar7 = unaff_SS;
  uVar10 = unaff_SS;
  iVar2 = FUN_1010_0ed0(param_1,iVar4,iVar5,iVar3,(undefined1 *)CONCAT22(unaff_SS,puVar8));
  FUN_1010_10e4(param_1,iVar4,iVar5,iVar3,iVar2,(int)puVar8,uVar7,pbVar9,uVar10);
  local_10 = local_94;
  for (local_a = 0; local_a < 4; local_a = local_a + 1) {
    iVar4 = 0;
    do {
      piVar6 = (int *)((local_a + (param_2 >> 2) * 4) * 4 + local_14);
      iVar2 = piVar6[1];
      piVar6 = (int *)(*piVar6 + (((param_3 >> 3) * 8 + iVar4) * 0x20 + (param_4 >> 2) * 4) * 2);
      for (iVar3 = 0; iVar3 < 4; iVar3 = iVar3 + 1) {
        *piVar6 = *local_10 + 1;
        piVar6 = piVar6 + 1;
        local_10 = local_10 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 8);
  }
  return;
}



/* ==== FUN_1010_1450 @ 1010:1450 ==== 
 * signature: undefined __cdecl16far FUN_1010_1450(int param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5, undefined2 param_6, int param_7)
 * body: 1010:1450-1010:1551
 */

void __cdecl16far
FUN_1010_1450(int param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,
             undefined2 param_6,int param_7)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined2 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  undefined2 uVar14;
  undefined4 local_16;
  undefined4 local_10;
  
  uVar14 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x144) >> 0x10);
  iVar7 = (int)*(undefined4 *)(param_1 + 0x144);
  iVar2 = *(int *)(iVar7 + 0x16);
  uVar14 = *(undefined2 *)(iVar7 + 0x18);
  iVar3 = *(int *)(param_1 + 0x42);
  for (iVar7 = 0; iVar7 < param_7; iVar7 = iVar7 + 1) {
    puVar9 = (undefined2 *)(iVar7 * 4 + param_3);
    pbVar12 = (byte *)*puVar9;
    uVar4 = puVar9[1];
    puVar9 = (undefined2 *)(iVar7 * 4 + param_5);
    local_16 = (char *)CONCAT22(puVar9[1],(char *)*puVar9);
    for (iVar13 = iVar3; pcVar6 = local_16, iVar13 != 0; iVar13 = iVar13 + -1) {
      pbVar10 = pbVar12 + 1;
      pbVar1 = pbVar12;
      pbVar11 = pbVar12 + 2;
      pbVar12 = pbVar12 + 3;
      piVar8 = (int *)((uint)(*pbVar1 >> 3) * 4 + iVar2);
      iVar5 = piVar8[1];
      piVar8 = (int *)(*piVar8 + ((uint)(*pbVar10 >> 2) * 0x20 + (uint)(*pbVar11 >> 3)) * 2);
      local_10 = (int *)CONCAT22(iVar5,piVar8);
      if (*piVar8 == 0) {
        FUN_1010_1324(CONCAT22(param_2,param_1),(uint)(*pbVar1 >> 3),(uint)(*pbVar10 >> 2),
                      (uint)(*pbVar11 >> 3));
      }
      local_16 = (char *)CONCAT22(local_16._2_2_,(char *)local_16 + 1);
      *pcVar6 = (char)*local_10 + -1;
    }
  }
  return;
}



/* ==== FUN_1010_1552 @ 1010:1552 ==== 
 * signature: undefined __cdecl16far FUN_1010_1552(int param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined4 param_5, int param_6)
 * body: 1010:1552-1010:1882
 */

void __cdecl16far
FUN_1010_1552(int param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined4 param_5,
             int param_6)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  int *piVar18;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  int *piVar22;
  undefined2 *puVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined2 uVar28;
  undefined2 uVar29;
  undefined2 uVar30;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_4;
  
  uVar28 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x144) >> 0x10);
  iVar21 = (int)*(undefined4 *)(param_1 + 0x144);
  iVar4 = *(int *)(iVar21 + 0x16);
  uVar5 = *(undefined2 *)(iVar21 + 0x18);
  iVar6 = *(int *)(param_1 + 0x42);
  iVar7 = *(int *)(param_1 + 0xe2);
  uVar8 = *(undefined2 *)(param_1 + 0xe4);
  iVar9 = *(int *)(iVar21 + 0x22);
  uVar10 = *(undefined2 *)(iVar21 + 0x24);
  piVar18 = (int *)*(undefined4 *)(param_1 + 0x4e);
  uVar29 = (undefined2)((ulong)piVar18 >> 0x10);
  piVar22 = (int *)piVar18;
  iVar11 = *piVar18;
  iVar12 = piVar22[1];
  iVar13 = piVar22[2];
  iVar14 = piVar22[3];
  iVar15 = piVar22[4];
  iVar16 = piVar22[5];
  for (local_30 = 0; local_30 < param_6; local_30 = local_30 + 1) {
    puVar23 = (undefined2 *)(local_30 * 4 + param_3);
    pbVar20 = (byte *)*puVar23;
    uVar29 = puVar23[1];
    uVar30 = (undefined2)((ulong)param_5 >> 0x10);
    piVar22 = (int *)((int)param_5 + local_30 * 4);
    puVar17 = (undefined1 *)*piVar22;
    iVar26 = piVar22[1];
    if (*(int *)(iVar21 + 0x20) == 0) {
      local_1e = 3;
      local_10 = (int *)CONCAT22(*(undefined2 *)(iVar21 + 0x1e),
                                 (int *)*(undefined2 *)(iVar21 + 0x1c));
      local_2e = 1;
      *(undefined2 *)(iVar21 + 0x20) = 1;
    }
    else {
      pbVar20 = pbVar20 + iVar6 * 3 + -3;
      puVar17 = puVar17 + iVar6 + -1;
      local_2e = -1;
      local_1e = -3;
      local_10 = (int *)CONCAT22(*(undefined2 *)(iVar21 + 0x1e),
                                 (int *)(*(int *)(iVar21 + 0x1c) + iVar6 * 6 + 6));
      *(undefined2 *)(iVar21 + 0x20) = 0;
    }
    local_14 = (byte *)CONCAT22(uVar29,pbVar20);
    local_1c = (undefined1 *)CONCAT22(iVar26,puVar17);
    local_4 = 0;
    local_22 = 0;
    local_24 = 0;
    local_26 = 0;
    local_2c = 0;
    local_28 = 0;
    local_2a = 0;
    iVar24 = 0;
    iVar26 = 0;
    for (local_20 = iVar6; local_20 != 0; local_20 = local_20 + -1) {
      piVar22 = (int *)local_10 + local_1e;
      uVar29 = (undefined2)((ulong)local_14 >> 0x10);
      pbVar20 = (byte *)local_14;
      uVar19 = (uint)*(byte *)(iVar7 + *(int *)((*piVar22 + local_4 + 8 >> 4) * 2 + iVar9) +
                                       (uint)*local_14);
      bVar2 = *(byte *)(iVar7 + *(int *)((piVar22[1] + iVar26 + 8 >> 4) * 2 + iVar9) +
                                (uint)pbVar20[1]);
      bVar3 = *(byte *)(iVar7 + *(int *)((piVar22[2] + iVar24 + 8 >> 4) * 2 + iVar9) +
                                (uint)pbVar20[2]);
      piVar22 = (int *)(((int)(uVar19 & 0xfff9) >> 1) + iVar4);
      iVar26 = piVar22[1];
      piVar22 = (int *)(*piVar22 + ((int)(bVar3 & 0xfffb) >> 2) + (bVar2 & 0xfffc) * 0x10);
      local_18 = (int *)CONCAT22(iVar26,piVar22);
      if (*piVar22 == 0) {
        FUN_1010_1324(CONCAT22(param_2,param_1),(int)uVar19 >> 3,(int)(uint)bVar2 >> 2,
                      (int)(uint)bVar3 >> 3);
      }
      iVar26 = *local_18 + -1;
      *local_1c = (char)iVar26;
      iVar1 = uVar19 - *(byte *)(iVar11 + iVar26);
      iVar27 = (uint)bVar2 - (uint)*(byte *)(iVar13 + iVar26);
      iVar25 = (uint)bVar3 - (uint)*(byte *)(iVar15 + iVar26);
      *local_10 = iVar1 * 3 + local_2a;
      local_2a = iVar1 * 5 + local_26;
      local_4 = iVar1 * 7;
      ((int *)local_10)[1] = iVar27 * 3 + local_28;
      local_28 = iVar27 * 5 + local_24;
      iVar26 = iVar27 * 7;
      ((int *)local_10)[2] = iVar25 * 3 + local_2c;
      local_2c = iVar25 * 5 + local_22;
      iVar24 = iVar25 * 7;
      local_14 = (byte *)CONCAT22(uVar29,pbVar20 + local_1e);
      local_1c = (undefined1 *)CONCAT22(local_1c._2_2_,(undefined1 *)local_1c + local_2e);
      local_10 = (int *)CONCAT22(local_10._2_2_,(int *)local_10 + local_1e);
      local_26 = iVar1;
      local_24 = iVar27;
      local_22 = iVar25;
    }
    *local_10 = local_2a;
    ((int *)local_10)[1] = local_28;
    ((int *)local_10)[2] = local_2c;
  }
  return;
}



/* ==== FUN_1010_1884 @ 1010:1884 ==== 
 * signature: undefined __cdecl16far FUN_1010_1884(int param_1, undefined2 param_2)
 * body: 1010:1884-1010:1948
 */

void __cdecl16far FUN_1010_1884(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar3 = *(int *)(param_1 + 0x144);
  uVar1 = *(undefined2 *)(param_1 + 0x146);
  puVar2 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar7 = (*(code *)*puVar2)();
  uVar4 = (undefined2)((ulong)uVar7 >> 0x10);
  iVar6 = (int)uVar7 + 0x1fe;
  *(int *)(iVar3 + 0x22) = iVar6;
  *(undefined2 *)(iVar3 + 0x24) = uVar4;
  iVar3 = 0;
  for (uVar5 = 0; (int)uVar5 < 0x10; uVar5 = uVar5 + 1) {
    *(int *)(iVar6 + uVar5 * 2) = iVar3;
    *(int *)(iVar6 + uVar5 * -2) = -iVar3;
    iVar3 = iVar3 + 1;
  }
  while ((int)uVar5 < 0x30) {
    *(int *)(iVar6 + uVar5 * 2) = iVar3;
    *(int *)(iVar6 + uVar5 * -2) = -iVar3;
    uVar5 = uVar5 + 1;
    iVar3 = iVar3 + (uint)((uVar5 & 1) == 0);
  }
  for (; (int)uVar5 < 0x100; uVar5 = uVar5 + 1) {
    *(int *)(iVar6 + uVar5 * 2) = iVar3;
    *(int *)(iVar6 + uVar5 * -2) = -iVar3;
  }
  return;
}



/* ==== FUN_1010_194a @ 1010:194a ==== 
 * signature: undefined __cdecl16far FUN_1010_194a(undefined4 * param_1, undefined2 param_2)
 * body: 1010:194a-1010:1992
 */

void __cdecl16far FUN_1010_194a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1[0x51] >> 0x10);
  iVar2 = (int)param_1[0x51];
  uVar1 = *(undefined2 *)(iVar2 + 0x12);
  *(undefined2 *)((int)param_1 + 0x4e) = *(undefined2 *)(iVar2 + 0x10);
  *(undefined2 *)(param_1 + 0x14) = uVar1;
  FUN_1010_0dfe(param_1,param_2,*(int *)(iVar2 + 0x14));
  *(undefined2 *)(iVar2 + 0x1a) = 1;
  return;
}



/* ==== FUN_1010_1b58 @ 1010:1b58 ==== 
 * signature: undefined __cdecl16far FUN_1010_1b58(undefined4 * param_1, undefined2 param_2)
 * body: 1010:1b58-1010:1d42
 */

void __cdecl16far FUN_1010_1b58(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  
  puVar6 = (undefined2 *)(*(code *)*(undefined2 *)(undefined2 *)param_1[1])();
  uVar2 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar1 = (undefined2 *)puVar6;
  *(undefined2 **)(param_1 + 0x51) = puVar1;
  *(undefined2 *)((int)param_1 + 0x146) = uVar2;
  *puVar6 = 0x1996;
  puVar1[1] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  puVar1[6] = 0x1b44;
  puVar1[7] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  puVar1[0xf] = 0;
  puVar1[0xe] = 0;
  puVar1[0x12] = 0;
  puVar1[0x11] = 0;
  if (*(int *)((int)param_1 + 0x46) != 3) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x2c;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  uVar7 = (*(code *)*(undefined2 *)(undefined2 *)param_1[1])();
  puVar1[0xb] = (int)uVar7;
  puVar1[0xc] = (int)((ulong)uVar7 >> 0x10);
  for (iVar4 = 0; iVar4 < 0x20; iVar4 = iVar4 + 1) {
    puVar6 = (undefined2 *)((int)param_1[1] + 4);
    uVar7 = (*(code *)*puVar6)();
    uVar5 = (undefined2)((ulong)*(undefined4 *)(puVar1 + 0xb) >> 0x10);
    puVar3 = (undefined2 *)((int)*(undefined4 *)(puVar1 + 0xb) + iVar4 * 4);
    *puVar3 = (int)uVar7;
    puVar3[1] = (int)((ulong)uVar7 >> 0x10);
  }
  puVar1[0xd] = 1;
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar1[9] = 0;
    puVar1[8] = 0;
  }
  else {
    iVar4 = *(int *)((int)param_1 + 0x3a);
    if (iVar4 < 8) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x35;
      *(undefined2 *)((int)*param_1 + 0x16) = 8;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    if (0x100 < iVar4) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x36;
      *(undefined2 *)((int)*param_1 + 0x16) = 0x100;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    puVar6 = (undefined2 *)((int)param_1[1] + 8);
    uVar7 = (*(code *)*puVar6)();
    puVar1[8] = (int)uVar7;
    puVar1[9] = (int)((ulong)uVar7 >> 0x10);
    puVar1[10] = iVar4;
  }
  if (*(int *)((int)param_1 + 0x36) != 0) {
    *(undefined2 *)((int)param_1 + 0x36) = 2;
  }
  if (*(int *)((int)param_1 + 0x36) == 2) {
    puVar6 = (undefined2 *)((int)param_1[1] + 4);
    uVar7 = (*(code *)*puVar6)();
    puVar1[0xe] = (int)uVar7;
    puVar1[0xf] = (int)((ulong)uVar7 >> 0x10);
    FUN_1010_1884((int)param_1,param_2);
  }
  return;
}



/* ==== FUN_1010_1d44 @ 1010:1d44 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_1d44(char * param_1, undefined2 param_2, int * param_3, char * param_4)
 * body: 1010:1d44-1010:1e7a
 */

undefined2 __cdecl16far FUN_1010_1d44(char *param_1,undefined2 param_2,int *param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined2 unaff_SS;
  byte local_10 [10];
  uint local_6;
  int local_4;
  
  *param_3 = 0;
  *param_4 = '\0';
  for (uVar4 = 0; (param_1[uVar4] == ' ' || (param_1[uVar4] == '\t')); uVar4 = uVar4 + 1) {
  }
  uVar1 = FUN_1000_0548((char *)CONCAT22(param_2,param_1));
  if (uVar4 < uVar1) {
    iVar2 = 0;
    local_6 = uVar4;
    while ((param_1[uVar4] != ' ' && (param_1[uVar4] != '\t'))) {
      if (('/' < param_1[uVar4]) && (param_1[uVar4] < ':')) {
        pbVar3 = local_10 + iVar2;
        iVar2 = iVar2 + 1;
        *pbVar3 = param_1[uVar4];
      }
    }
    local_4 = iVar2;
    local_10[iVar2] = 0;
    iVar2 = thunk_FUN_1000_1786((byte *)CONCAT22(unaff_SS,local_10));
    *param_3 = iVar2;
    uVar1 = FUN_1000_0548((char *)CONCAT22(param_2,param_1));
    if (uVar4 < uVar1) {
      for (; (param_1[uVar4] == ' ' || (param_1[uVar4] == '\t')); uVar4 = uVar4 + 1) {
      }
      uVar1 = FUN_1000_0548((char *)CONCAT22(param_2,param_1));
      if (uVar4 < uVar1) {
        while ((param_1[uVar4] != ' ' && (param_1[uVar4] != '\t'))) {
          if ((('`' < param_1[uVar4]) && (param_1[uVar4] < '{')) ||
             (('@' < param_1[uVar4] && (param_1[uVar4] < '[')))) {
            *param_4 = param_1[uVar4];
            return 1;
          }
        }
      }
    }
  }
  return 0;
}



/* ==== FUN_1010_1e7c @ 1010:1e7c ==== 
 * signature: undefined2 __cdecl16far FUN_1010_1e7c(uint param_1, int param_2, uint param_3, uint param_4)
 * body: 1010:1e7c-1010:1e9d
 */

undefined2 __cdecl16far FUN_1010_1e7c(uint param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000_06ca((param_3 + param_1) - 1,
                        (param_4 + param_2 + (uint)CARRY2(param_3,param_1)) -
                        (uint)(param_3 + param_1 == 0),param_3,param_4);
  return (int)uVar1;
}



/* ==== FUN_1010_1e9e @ 1010:1e9e ==== 
 * signature: int __cdecl16far FUN_1010_1e9e(uint param_1, int param_2, uint param_3, uint param_4)
 * body: 1010:1e9e-1010:1ed3
 */

int __cdecl16far FUN_1010_1e9e(uint param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 + (param_3 - 1);
  uVar2 = FUN_1000_0796(uVar1,param_2 + (param_4 - (param_3 == 0)) +
                              (uint)CARRY2(param_1,param_3 - 1),param_3,param_4);
  return uVar1 - (int)uVar2;
}



/* ==== FUN_1010_1ed4 @ 1010:1ed4 ==== 
 * signature: undefined __cdecl16far FUN_1010_1ed4(int param_1, undefined2 param_2, int param_3, undefined2 * param_4, int param_5, int param_6, int param_7)
 * body: 1010:1ed4-1010:1f2b
 */

void __cdecl16far
FUN_1010_1ed4(int param_1,undefined2 param_2,int param_3,undefined2 *param_4,int param_5,int param_6
             ,int param_7)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  param_4 = (undefined2 *)CONCAT22(param_4._2_2_,(undefined2 *)param_4 + param_5 * 2);
  puVar3 = (undefined2 *)(param_1 + param_3 * 4);
  for (; puVar1 = param_4, 0 < param_6; param_6 = param_6 + -1) {
    uVar4 = (undefined2)((ulong)param_4 >> 0x10);
    puVar2 = (undefined2 *)param_4;
    param_4 = (undefined2 *)CONCAT22(uVar4,puVar2 + 2);
    FUN_1000_084e((undefined2 *)CONCAT22(puVar2[1],(undefined2 *)*puVar1),
                  (undefined2 *)CONCAT22(puVar3[1],(undefined2 *)*puVar3),param_7);
    puVar3 = puVar3 + 2;
  }
  return;
}



/* ==== FUN_1010_1f2c @ 1010:1f2c ==== 
 * signature: undefined __cdecl16far FUN_1010_1f2c(undefined2 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4, int param_5)
 * body: 1010:1f2c-1010:1f48
 */

void __cdecl16far
FUN_1010_1f2c(undefined2 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             int param_5)

{
  FUN_1000_084e((undefined2 *)CONCAT22(param_4,param_3),(undefined2 *)CONCAT22(param_2,param_1),
                param_5 << 7);
  return;
}



/* ==== FUN_1010_1f4a @ 1010:1f4a ==== 
 * signature: undefined __cdecl16far FUN_1010_1f4a(undefined2 * param_1, undefined2 param_2, uint param_3)
 * body: 1010:1f4a-1010:1f5e
 */

void __cdecl16far FUN_1010_1f4a(undefined2 *param_1,undefined2 param_2,uint param_3)

{
  FUN_1000_08ac((undefined2 *)CONCAT22(param_2,param_1),0,param_3);
  return;
}



/* ==== FUN_1010_1f60 @ 1010:1f60 ==== 
 * signature: undefined __cdecl16far FUN_1010_1f60(int * param_1, undefined2 param_2)
 * body: 1010:1f60-1010:1fd8
 */

void __cdecl16far FUN_1010_1f60(int *param_1,undefined2 param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = param_1 + 2;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar4 = FUN_1000_042a(param_1);
  }
  else {
    pbVar2 = (byte *)*param_1;
    iVar3 = param_1[1];
    *param_1 = *param_1 + 1;
    uVar4 = (uint)*pbVar2;
  }
  if (uVar4 == 0x23) {
    do {
      piVar1 = param_1 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar4 = FUN_1000_042a(param_1);
      }
      else {
        pbVar2 = (byte *)*param_1;
        iVar3 = param_1[1];
        *param_1 = *param_1 + 1;
        uVar4 = (uint)*pbVar2;
      }
    } while ((uVar4 != 10) && (uVar4 != 0xffff));
  }
  return;
}



/* ==== FUN_1010_1fda @ 1010:1fda ==== 
 * signature: undefined2 __cdecl16far FUN_1010_1fda(int * param_1, undefined2 param_2, uint * param_3, int * param_4)
 * body: 1010:1fda-1010:2065
 */

undefined2 __cdecl16far FUN_1010_1fda(int *param_1,undefined2 param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  bool bVar4;
  uint local_6;
  uint local_4;
  
  do {
    iVar2 = FUN_1010_1f60(param_1,param_2);
    if (iVar2 == -1) goto LAB_1010_2004;
  } while ((*(byte *)(iVar2 + 0x869) & 8) != 0);
  if ((*(byte *)(iVar2 + 0x869) & 4) == 0) {
LAB_1010_2004:
    uVar3 = 0;
  }
  else {
    local_6 = iVar2 - 0x30;
    local_4 = (int)local_6 >> 0xf;
    while( true ) {
      iVar2 = FUN_1010_1f60(param_1,param_2);
      if ((iVar2 == -1) || ((*(byte *)(iVar2 + 0x869) & 4) == 0)) break;
      FUN_1000_06a8((uint *)CONCAT22(unaff_SS,&local_6),10,0);
      uVar1 = iVar2 - 0x30;
      bVar4 = CARRY2(local_6,uVar1);
      local_6 = local_6 + uVar1;
      local_4 = local_4 + ((int)uVar1 >> 0xf) + (uint)bVar4;
    }
    *param_3 = local_6;
    ((uint *)param_3)[1] = local_4;
    uVar3 = 1;
  }
  *param_4 = iVar2;
  return uVar3;
}



/* ==== FUN_1010_2066 @ 1010:2066 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_2066(int * param_1, undefined2 param_2, uint * param_3, undefined2 param_4, uint * param_5)
 * body: 1010:2066-1010:20ea
 */

undefined2 __cdecl16far
FUN_1010_2066(int *param_1,undefined2 param_2,uint *param_3,undefined2 param_4,uint *param_5)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  
  iVar1 = FUN_1010_1fda(param_1,param_2,(uint *)CONCAT22(param_4,param_3),(int *)param_5);
  if (iVar1 == 0) {
LAB_1010_208a:
    uVar2 = 0;
  }
  else {
    uVar3 = *param_5;
    while ((uVar3 != 0xffff && ((*(byte *)(uVar3 + 0x869) & 8) != 0))) {
      uVar3 = FUN_1010_1f60(param_1,param_2);
    }
    if ((*(byte *)(uVar3 + 0x869) & 4) == 0) {
      if (((uVar3 != 0xffff) && (uVar3 != 0x3b)) && (uVar3 != 0x3a)) goto LAB_1010_20db;
    }
    else {
      uVar3 = FUN_1000_04d4(uVar3,param_1);
      if (uVar3 == 0xffff) goto LAB_1010_208a;
LAB_1010_20db:
      uVar3 = 0x20;
    }
    uVar2 = 1;
    *param_5 = uVar3;
  }
  return uVar2;
}



/* ==== FUN_1010_20ee @ 1010:20ee ==== 
 * signature: undefined __cdecl16far FUN_1010_20ee(int param_1, undefined2 param_2, undefined4 param_3)
 * body: 1010:20ee-1010:21be
 */

void __cdecl16far FUN_1010_20ee(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  undefined2 *puVar10;
  
  uVar9 = (undefined2)((ulong)param_3 >> 0x10);
  iVar4 = (int)param_3;
  puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x1c);
  puVar10 = (undefined2 *)(*(code *)*puVar3)();
  *(int *)(iVar4 + 0x22) = *(int *)(iVar4 + 0x22) + 1;
  puVar3 = (undefined2 *)*(undefined4 *)(iVar4 + 0x10);
  puVar7 = (undefined1 *)*puVar3;
  uVar1 = ((undefined2 *)puVar3)[1];
  puVar8 = (undefined1 *)*puVar10;
  uVar2 = ((undefined2 *)puVar10)[1];
  for (iVar5 = *(int *)(param_1 + 0x42); iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar8[2] = *puVar7;
    puVar6 = puVar7 + 2;
    puVar8[1] = puVar7[1];
    puVar7 = puVar7 + 3;
    *puVar8 = *puVar6;
    puVar8 = puVar8 + 3;
  }
  iVar5 = *(int *)(iVar4 + 0x20);
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  return;
}



/* ==== FUN_1010_21c0 @ 1010:21c0 ==== 
 * signature: undefined __cdecl16far FUN_1010_21c0(int param_1, undefined2 param_2, undefined4 param_3)
 * body: 1010:21c0-1010:2270
 */

void __cdecl16far FUN_1010_21c0(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  iVar4 = (int)param_3;
  puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x1c);
  puVar9 = (undefined2 *)(*(code *)*puVar3)();
  *(int *)(iVar4 + 0x22) = *(int *)(iVar4 + 0x22) + 1;
  puVar3 = (undefined2 *)*(undefined4 *)(iVar4 + 0x10);
  uVar1 = ((undefined2 *)puVar3)[1];
  uVar2 = ((undefined2 *)puVar9)[1];
  puVar6 = (undefined1 *)*puVar9;
  puVar7 = (undefined1 *)*puVar3;
  for (iVar5 = *(int *)(param_1 + 0x42); iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar7;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  iVar5 = *(int *)(iVar4 + 0x20);
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  return;
}



/* ==== FUN_1010_2274 @ 1010:2274 ==== 
 * signature: undefined __cdecl16far FUN_1010_2274(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1010:2274-1010:24cd
 */

void __cdecl16far FUN_1010_2274(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  bool bVar6;
  undefined4 uVar7;
  undefined1 local_44;
  undefined2 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  char local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  char local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined2 local_18;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  int local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  if ((*(int *)(param_1 + 7) == 2) && (*(int *)(param_1 + 0xd) == 0)) {
    local_8 = 0x18;
    iVar4 = 0;
  }
  else {
    local_8 = 8;
    iVar4 = 0x100;
  }
  iVar2 = iVar4 * 4 + 0x36;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  local_6 = (ulong)*(uint *)(iVar3 + 0x1e) * (ulong)*(uint *)(param_1 + 0x11) + (long)iVar2;
  FUN_1000_0660((undefined2 *)CONCAT22(unaff_SS,&local_18),0,0xe);
  FUN_1000_0660((undefined2 *)CONCAT22(unaff_SS,&local_40),0,0x28);
  local_18._0_1_ = 0x42;
  local_18._1_1_ = 0x4d;
  local_16 = (undefined1)local_6;
  local_15 = FUN_1000_0842();
  local_14 = local_6._2_1_;
  local_13 = local_6._3_1_;
  local_44 = (undefined1)iVar2;
  local_e = local_44;
  local_d = FUN_1000_0842();
  local_c = 0;
  local_b = 0;
  local_40._0_1_ = 0x28;
  local_40._1_1_ = 0;
  local_3c = *(undefined1 *)((int)param_1 + 0x42);
  local_3b = *(undefined1 *)((int)param_1 + 0x43);
  local_3a = 0;
  local_39 = 0;
  local_38 = *(undefined1 *)(param_1 + 0x11);
  local_37 = *(undefined1 *)((int)param_1 + 0x45);
  local_36 = 0;
  local_35 = 0;
  local_34 = 1;
  local_33 = 0;
  local_32 = (undefined1)local_8;
  local_31 = local_8._1_1_;
  if (*(char *)((int)param_1 + 0xce) == '\x02') {
    local_28 = *(char *)(param_1 + 0x34) * 'd';
    local_27 = (undefined1)((uint)(*(int *)(param_1 + 0x34) * 100) >> 8);
    local_26 = 0;
    local_25 = 0;
    local_24 = *(char *)((int)param_1 + 0xd2) * 'd';
    local_23 = (undefined1)((uint)(*(int *)((int)param_1 + 0xd2) * 100) >> 8);
    local_22 = 0;
    local_21 = 0;
  }
  local_20 = 0;
  local_1f = (undefined1)((uint)iVar4 >> 8);
  lVar1 = (ulong)*(uint *)(iVar3 + 0x1e) * (ulong)*(uint *)(param_1 + 0x11) +
          (long)(iVar4 * 4 + 0x36) + 100;
  DAT_1018_055a = (undefined2)lVar1;
  DAT_1018_055c = (undefined2)((ulong)lVar1 >> 0x10);
  GLOBALALLOC(0x1000,lVar1);
  uVar7 = GLOBALLOCK();
  DAT_1018_10a2 = 0;
  DAT_1018_10a0 = 0;
  local_6._2_2_ = 0;
  local_a = iVar4;
  for (iVar2 = 0; DAT_1018_10ae = (undefined2)((ulong)uVar7 >> 0x10), DAT_1018_10ac = (int)uVar7,
      iVar2 < 0xe; iVar2 = iVar2 + 1) {
    *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)&local_18 + iVar2);
    uVar7 = CONCAT22(DAT_1018_10ae,DAT_1018_10ac);
    bVar6 = 0xfffe < DAT_1018_10a0;
    DAT_1018_10a0 = DAT_1018_10a0 + 1;
    DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
  }
  iVar2 = 0;
  do {
    DAT_1018_10ae = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1018_10ac = (int)uVar7;
    *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)&local_40 + iVar2);
    uVar7 = CONCAT22(DAT_1018_10ae,DAT_1018_10ac);
    bVar6 = 0xfffe < DAT_1018_10a0;
    DAT_1018_10a0 = DAT_1018_10a0 + 1;
    DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x28);
  if (iVar4 != 0) {
    FUN_1010_26ac((undefined4 *)CONCAT22(param_2,param_1),iVar3,uVar5,iVar4,4);
  }
  return;
}



/* ==== FUN_1010_24ce @ 1010:24ce ==== 
 * signature: undefined __cdecl16far FUN_1010_24ce(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1010:24ce-1010:26aa
 */

void __cdecl16far FUN_1010_24ce(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  bool bVar6;
  undefined4 uVar7;
  undefined1 local_2a;
  undefined2 local_26;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined2 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  int local_c;
  undefined2 local_a;
  undefined4 local_8;
  undefined2 local_4;
  
  if ((*(int *)(param_1 + 7) == 2) && (*(int *)(param_1 + 0xd) == 0)) {
    local_a = 0x18;
    iVar4 = 0;
  }
  else {
    local_a = 8;
    iVar4 = 0x100;
  }
  iVar2 = iVar4 * 3 + 0x1a;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  local_8 = (ulong)*(uint *)(iVar3 + 0x1e) * (ulong)*(uint *)(param_1 + 0x11) + (long)iVar2;
  FUN_1000_0660((undefined2 *)CONCAT22(unaff_SS,&local_26),0,0xe);
  FUN_1000_0660((undefined2 *)CONCAT22(unaff_SS,&local_18),0,0xc);
  local_26._0_1_ = 0x42;
  local_26._1_1_ = 0x4d;
  local_24 = (undefined1)local_8;
  local_23 = FUN_1000_0842();
  local_22 = local_8._2_1_;
  local_21 = local_8._3_1_;
  local_2a = (undefined1)iVar2;
  local_1c = local_2a;
  local_1b = FUN_1000_0842();
  local_1a = 0;
  local_19 = 0;
  local_18._0_1_ = 0xc;
  local_18._1_1_ = 0;
  local_14 = *(undefined1 *)((int)param_1 + 0x42);
  local_13 = *(undefined1 *)((int)param_1 + 0x43);
  local_12 = *(undefined1 *)(param_1 + 0x11);
  local_11 = *(undefined1 *)((int)param_1 + 0x45);
  local_10 = 1;
  local_f = 0;
  local_e = (undefined1)local_a;
  local_d = local_a._1_1_;
  lVar1 = (ulong)*(uint *)(iVar3 + 0x1e) * (ulong)*(uint *)(param_1 + 0x11) +
          (long)(iVar4 * 4 + 0x1a) + 100;
  DAT_1018_055a = (undefined2)lVar1;
  DAT_1018_055c = (undefined2)((ulong)lVar1 >> 0x10);
  GLOBALALLOC(0x1000,lVar1);
  uVar7 = GLOBALLOCK();
  DAT_1018_10a2 = 0;
  DAT_1018_10a0 = 0;
  local_4 = 0;
  local_c = iVar4;
  for (iVar2 = 0; DAT_1018_10ae = (undefined2)((ulong)uVar7 >> 0x10), DAT_1018_10ac = (int)uVar7,
      iVar2 < 0xe; iVar2 = iVar2 + 1) {
    *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)&local_26 + iVar2);
    uVar7 = CONCAT22(DAT_1018_10ae,DAT_1018_10ac);
    bVar6 = 0xfffe < DAT_1018_10a0;
    DAT_1018_10a0 = DAT_1018_10a0 + 1;
    DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
  }
  iVar2 = 0;
  do {
    DAT_1018_10ae = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1018_10ac = (int)uVar7;
    *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)&local_18 + iVar2);
    uVar7 = CONCAT22(DAT_1018_10ae,DAT_1018_10ac);
    bVar6 = 0xfffe < DAT_1018_10a0;
    DAT_1018_10a0 = DAT_1018_10a0 + 1;
    DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xc);
  if (iVar4 != 0) {
    FUN_1010_26ac((undefined4 *)CONCAT22(param_2,param_1),iVar3,uVar5,iVar4,3);
  }
  return;
}



/* ==== FUN_1010_26ac @ 1010:26ac ==== 
 * signature: undefined __cdecl16far FUN_1010_26ac(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1010:26ac-1010:2a3b
 */

void __cdecl16far
FUN_1010_26ac(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  bool bVar6;
  
  puVar1 = (undefined4 *)*(int *)((int)(undefined4 *)param_1 + 0x4e);
  iVar2 = *(int *)((undefined4 *)param_1 + 0x14);
  iVar3 = *(int *)((undefined4 *)param_1 + 0x13);
  if (iVar2 == 0 && puVar1 == (undefined4 *)0x0) {
    for (iVar5 = 0; iVar5 < 0x100; iVar5 = iVar5 + 1) {
      uVar4 = (undefined1)iVar5;
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = uVar4;
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = uVar4;
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = uVar4;
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      if (param_5 == 4) {
        *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = 0;
        bVar6 = 0xfffe < DAT_1018_10a0;
        DAT_1018_10a0 = DAT_1018_10a0 + 1;
        DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      }
    }
  }
  else if (*(int *)((int)(undefined4 *)param_1 + 0x46) == 3) {
    for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)puVar1[2] + iVar5);
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)puVar1[1] + iVar5);
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)*puVar1 + iVar5);
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      if (param_5 == 4) {
        *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = 0;
        bVar6 = 0xfffe < DAT_1018_10a0;
        DAT_1018_10a0 = DAT_1018_10a0 + 1;
        DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      }
    }
  }
  else {
    for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)*puVar1 + iVar5);
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)*puVar1 + iVar5);
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)*puVar1 + iVar5);
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      if (param_5 == 4) {
        *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = 0;
        bVar6 = 0xfffe < DAT_1018_10a0;
        DAT_1018_10a0 = DAT_1018_10a0 + 1;
        DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      }
    }
  }
  if (param_4 < iVar5) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3f6;
    *(int *)((int)*param_1 + 0x16) = iVar5;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  for (; iVar5 < param_4; iVar5 = iVar5 + 1) {
    *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = 0;
    bVar6 = 0xfffe < DAT_1018_10a0;
    DAT_1018_10a0 = DAT_1018_10a0 + 1;
    DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
    *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = 0;
    bVar6 = 0xfffe < DAT_1018_10a0;
    DAT_1018_10a0 = DAT_1018_10a0 + 1;
    DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
    *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = 0;
    bVar6 = 0xfffe < DAT_1018_10a0;
    DAT_1018_10a0 = DAT_1018_10a0 + 1;
    DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
    if (param_5 == 4) {
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = 0;
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
    }
  }
  return;
}



/* ==== FUN_1010_2a3c @ 1010:2a3c ==== 
 * signature: undefined __cdecl16far FUN_1010_2a3c(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1010:2a3c-1010:2b75
 */

void __cdecl16far
FUN_1010_2a3c(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined2 *puVar7;
  int local_a;
  
  puVar1 = *(undefined2 **)(param_1 + 2);
  iVar2 = *(int *)((int)param_1 + 10);
  if (*(int *)(param_3 + 0x16) == 0) {
    FUN_1010_2274(param_1,param_2,CONCAT22(param_4,param_3));
  }
  else {
    FUN_1010_24ce(param_1,param_2,CONCAT22(param_4,param_3));
  }
  for (local_a = *(int *)(param_1 + 0x11); local_a != 0; local_a = local_a + -1) {
    if (iVar2 != 0 || puVar1 != (undefined2 *)0x0) {
      puVar1[2] = *(int *)(param_1 + 0x11) - local_a;
      puVar1[3] = 0;
      puVar1[4] = *(undefined2 *)(param_1 + 0x11);
      puVar1[5] = 0;
      (*(code *)*puVar1)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,param_2);
    }
    puVar7 = (undefined2 *)((int)param_1[1] + 0x1c);
    puVar7 = (undefined2 *)
             (*(code *)*puVar7)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,
                                param_2,*(undefined2 *)(param_3 + 0x18),
                                *(undefined2 *)(param_3 + 0x1a),local_a + -1);
    puVar5 = (undefined1 *)*puVar7;
    uVar3 = ((undefined2 *)puVar7)[1];
    for (iVar4 = *(int *)(param_3 + 0x1e); iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *puVar5;
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      puVar5 = puVar5 + 1;
    }
  }
  if (iVar2 != 0 || puVar1 != (undefined2 *)0x0) {
    puVar1[8] = puVar1[8] + 1;
  }
  return;
}



/* ==== FUN_1010_2b76 @ 1010:2b76 ==== 
 * signature: undefined2 * __cdecl16far FUN_1010_2b76(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1010:2b76-1010:2ccc
 */

undefined2 * __cdecl16far FUN_1010_2b76(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  
  puVar6 = (undefined2 *)(*(code *)*(undefined2 *)(undefined2 *)param_1[1])();
  uVar5 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar2 = (undefined2 *)puVar6;
  *puVar6 = 0x2272;
  puVar2[1] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  puVar2[4] = 0x2a3c;
  puVar2[5] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  puVar2[0xb] = param_3;
  if (*(int *)(param_1 + 7) == 1) {
    puVar2[2] = 0x21c0;
    puVar2[3] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  }
  else if (*(int *)(param_1 + 7) == 2) {
    if (*(int *)(param_1 + 0xd) == 0) {
      uVar3 = 0x20ee;
    }
    else {
      uVar3 = 0x21c0;
    }
    puVar2[2] = uVar3;
    puVar2[3] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  }
  else {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3ed;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  FUN_1008_6c54(param_1,param_2);
  uVar4 = *(int *)((int)param_1 + 0x42) * *(int *)(param_1 + 0x12);
  puVar2[0xe] = uVar4;
  for (; (uVar4 & 3) != 0; uVar4 = uVar4 + 1) {
  }
  puVar2[0xf] = uVar4;
  puVar2[0x10] = uVar4 - puVar2[0xe];
  puVar6 = (undefined2 *)((int)param_1[1] + 0x10);
  uVar7 = (*(code *)*puVar6)(0x1008,param_1,param_2,1,0,uVar4,*(undefined2 *)(param_1 + 0x11),1);
  puVar2[0xc] = (int)uVar7;
  puVar2[0xd] = (int)((ulong)uVar7 >> 0x10);
  puVar2[0x11] = 0;
  if (*(int *)((int)param_1 + 10) != 0 || *(int *)(param_1 + 2) != 0) {
    piVar1 = (int *)((int)param_1[2] + 0x12);
    *piVar1 = *piVar1 + 1;
  }
  puVar6 = (undefined2 *)((int)param_1[1] + 8);
  uVar7 = (*(code *)*puVar6)(0x1008,param_1,param_2,1,uVar4,1);
  puVar2[8] = (int)uVar7;
  puVar2[9] = (int)((ulong)uVar7 >> 0x10);
  puVar2[10] = 1;
  return puVar2;
}



/* ==== FUN_1010_2cce @ 1010:2cce ==== 
 * signature: undefined __cdecl16far FUN_1010_2cce(undefined4 * param_1, int param_2, int param_3, undefined2 param_4, uint param_5, int param_6)
 * body: 1010:2cce-1010:2de8
 */

/* WARNING: Removing unreachable block (ram,0x10102d8d) */
/* WARNING: Removing unreachable block (ram,0x10102dac) */

void __cdecl16far
FUN_1010_2cce(undefined4 *param_1,int param_2,int param_3,undefined2 param_4,uint param_5,
             int param_6)

{
  int *piVar1;
  int iVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  undefined2 local_6;
  
  piVar1 = (int *)((int)(undefined4 *)param_1 + param_2 * 4 + 0x2e);
  uVar3 = param_1._2_2_;
  if (*(int *)((int)(undefined4 *)param_1 + 0xe) != 100) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x11;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)(undefined4 *)param_1 + 0xe);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    uVar3 = extraout_DX;
  }
  if (*(int *)((undefined4 *)param_1 + param_2 + 0xc) == 0 && *piVar1 == 0) {
    iVar2 = FUN_1008_007a((int)(undefined4 *)param_1,param_1._2_2_);
    *piVar1 = iVar2;
    *(undefined2 *)((undefined4 *)param_1 + param_2 + 0xc) = uVar3;
  }
  for (iVar2 = 0; iVar2 < 0x40; iVar2 = iVar2 + 1) {
    uVar6 = 0;
    uVar5 = 100;
    lVar4 = FUN_1000_0764(*(uint *)(iVar2 * 2 + param_3),0,param_5,(int)param_5 >> 0xf);
    lVar4 = FUN_1000_06ca((uint)(lVar4 + 0x32),(uint)((ulong)(lVar4 + 0x32) >> 0x10),uVar5,uVar6);
    if (((int)((ulong)lVar4 >> 0x10) == 0 || lVar4 < 0) && ((lVar4 < 0 || ((int)lVar4 == 0)))) {
      lVar4 = 1;
    }
    if (0x7fff < lVar4) {
      lVar4 = 0x7fff;
    }
    if ((param_6 != 0) && (0xff < lVar4)) {
      lVar4 = 0xff;
    }
    local_6 = (undefined2)lVar4;
    *(undefined2 *)((int)*(undefined4 *)piVar1 + iVar2 * 2) = local_6;
  }
  *(undefined2 *)((int)*(undefined4 *)piVar1 + 0x80) = 0;
  return;
}



/* ==== FUN_1010_2dea @ 1010:2dea ==== 
 * signature: undefined __cdecl16far FUN_1010_2dea(undefined4 * param_1, undefined2 param_2, uint param_3, int param_4)
 * body: 1010:2dea-1010:2e24
 */

void __cdecl16far FUN_1010_2dea(undefined4 *param_1,undefined2 param_2,uint param_3,int param_4)

{
  FUN_1010_2cce((undefined4 *)CONCAT22(param_2,param_1),0,0x55e,
                (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf,param_3,param_4);
  FUN_1010_2cce((undefined4 *)CONCAT22(param_2,param_1),1,0x5de,
                (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf,param_3,param_4);
  return;
}



/* ==== FUN_1010_2e26 @ 1010:2e26 ==== 
 * signature: int __cdecl16far FUN_1010_2e26(int param_1)
 * body: 1010:2e26-1010:2e50
 */

int __cdecl16far FUN_1010_2e26(int param_1)

{
  if (param_1 < 1) {
    param_1 = 1;
  }
  if (100 < param_1) {
    param_1 = 100;
  }
  if (param_1 < 0x32) {
    return (int)(5000 / (long)param_1);
  }
  return (100 - param_1) * 2;
}



/* ==== FUN_1010_2e52 @ 1010:2e52 ==== 
 * signature: undefined __cdecl16far FUN_1010_2e52(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1010:2e52-1010:2e74
 */

void __cdecl16far FUN_1010_2e52(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = FUN_1010_2e26(param_3);
  FUN_1010_2dea(param_1,param_2,uVar1,param_4);
  return;
}



/* ==== FUN_1010_2e76 @ 1010:2e76 ==== 
 * signature: undefined __cdecl16far FUN_1010_2e76(int param_1, undefined2 param_2, int * param_3, undefined2 param_4, undefined2 * param_5, undefined2 param_6, undefined2 * param_7, undefined2 param_8)
 * body: 1010:2e76-1010:2eea
 */

void __cdecl16far
FUN_1010_2e76(int param_1,undefined2 param_2,int *param_3,undefined2 param_4,undefined2 *param_5,
             undefined2 param_6,undefined2 *param_7,undefined2 param_8)

{
  int iVar1;
  int in_DX;
  
  if (param_3[1] == 0 && *param_3 == 0) {
    iVar1 = FUN_1008_00a6(param_1,param_2);
    *param_3 = iVar1;
    param_3[1] = in_DX;
  }
  FUN_1000_0602((undefined2 *)CONCAT22(param_3[1],(undefined2 *)*param_3),
                (undefined2 *)CONCAT22(param_6,param_5),0x11);
  FUN_1000_0602((undefined2 *)CONCAT22(param_3[1],(undefined2 *)(*param_3 + 0x11)),
                (undefined2 *)CONCAT22(param_8,param_7),0x100);
  *(undefined2 *)((int)*(undefined4 *)param_3 + 0x112) = 0;
  return;
}



/* ==== FUN_1010_2eec @ 1010:2eec ==== 
 * signature: undefined __cdecl16far FUN_1010_2eec(int param_1, undefined2 param_2)
 * body: 1010:2eec-1010:2f58
 */

void __cdecl16far FUN_1010_2eec(int param_1,undefined2 param_2)

{
  FUN_1010_2e76(param_1,param_2,(int *)(param_1 + 0x3e),param_2,
                (wchar_t *)(u__cB8Bccccccccccccccccccccccccccc_1018_05f0 + 0x37),
                (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf,(undefined2 *)0x670,
                (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf);
  FUN_1010_2e76(param_1,param_2,(int *)(param_1 + 0x4e),param_2,(undefined2 *)0x69a,
                (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf,(undefined2 *)0x6ac,
                (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf);
  FUN_1010_2e76(param_1,param_2,(int *)(param_1 + 0x42),param_2,(undefined2 *)0x67c,
                (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf,(undefined2 *)0x68e,
                (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf);
  FUN_1010_2e76(param_1,param_2,(int *)(param_1 + 0x52),param_2,(undefined2 *)0x74e,
                (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf,(undefined2 *)0x760,
                (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf);
  return;
}



/* ==== FUN_1010_2f5a @ 1010:2f5a ==== 
 * signature: undefined __cdecl16far FUN_1010_2f5a(undefined4 * param_1, undefined2 param_2)
 * body: 1010:2f5a-1010:2f74;1010:2f81-1010:2fbd
 */

void __cdecl16far FUN_1010_2f5a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  switch(*(undefined2 *)((int)param_1 + 0x1a)) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 1;
    break;
  case 2:
  case 3:
    uVar1 = 3;
    break;
  case 4:
    uVar1 = 4;
    break;
  case 5:
    uVar1 = 5;
    break;
  default:
    *(undefined2 *)((int)*param_1 + 0x14) = 7;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    return;
  }
  FUN_1010_2fbe((undefined4 *)CONCAT22(param_2,param_1),uVar1);
  return;
}



/* ==== FUN_1010_2fbe @ 1010:2fbe ==== 
 * signature: undefined __cdecl16far FUN_1010_2fbe(undefined4 * param_1, undefined2 param_2)
 * body: 1010:2fbe-1010:301a;1010:3027-1010:3419
 */

void __cdecl16far FUN_1010_2fbe(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  
  if (*(int *)((int)(undefined4 *)param_1 + 0xe) != 100) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x11;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)(undefined4 *)param_1 + 0xe);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  *(undefined2 *)((undefined4 *)param_1 + 10) = param_2;
  *(undefined2 *)((undefined4 *)param_1 + 0x29) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0x2b) = 0;
  switch(param_2) {
  case 0:
    iVar4 = *(int *)((undefined4 *)param_1 + 6);
    *(int *)((int)(undefined4 *)param_1 + 0x26) = iVar4;
    if ((iVar4 < 1) || (10 < *(int *)((int)(undefined4 *)param_1 + 0x26))) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x16;
      *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)(undefined4 *)param_1 + 0x26);
      *(undefined2 *)((int)*param_1 + 0x18) = 10;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)
                ((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1);
    }
    for (iVar4 = 0; iVar4 < *(int *)((int)(undefined4 *)param_1 + 0x26); iVar4 = iVar4 + 1) {
      uVar5 = (undefined2)((ulong)*(undefined4 *)((int)(undefined4 *)param_1 + 0x2a) >> 0x10);
      piVar3 = (int *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x2a) + iVar4 * 0x2e);
      *piVar3 = iVar4;
      piVar3[2] = 1;
      piVar3[3] = 1;
      piVar3[4] = 0;
      piVar3[5] = 0;
      piVar3[6] = 0;
    }
    return;
  case 1:
    *(undefined2 *)((undefined4 *)param_1 + 0x29) = 1;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = 1;
    puVar1 = (undefined2 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *puVar1 = 1;
    puVar1[2] = 1;
    break;
  case 2:
    *(undefined2 *)((undefined4 *)param_1 + 0x2b) = 1;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = 3;
    puVar1 = (undefined2 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *puVar1 = 0x52;
    puVar1[2] = 1;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *(undefined2 *)(iVar4 + 0x2e) = 0x47;
    *(undefined2 *)(iVar4 + 0x32) = 1;
    *(undefined2 *)(iVar4 + 0x34) = 1;
    *(undefined2 *)(iVar4 + 0x36) = 0;
    *(undefined2 *)(iVar4 + 0x38) = 0;
    *(undefined2 *)(iVar4 + 0x3a) = 0;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    puVar1 = (undefined2 *)(iVar4 + 0x5c);
    *puVar1 = 0x42;
    *(undefined2 *)(iVar4 + 0x60) = 1;
    break;
  case 3:
    *(undefined2 *)((undefined4 *)param_1 + 0x29) = 1;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = 3;
    puVar1 = (undefined2 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *puVar1 = 1;
    puVar1[2] = 2;
    puVar1[3] = 2;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    uVar2 = 1;
    *(undefined2 *)(iVar4 + 0x2e) = 2;
    *(undefined2 *)(iVar4 + 0x32) = 1;
    *(undefined2 *)(iVar4 + 0x34) = 1;
    *(undefined2 *)(iVar4 + 0x36) = 1;
    *(undefined2 *)(iVar4 + 0x38) = 1;
    *(undefined2 *)(iVar4 + 0x3a) = 1;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    puVar1 = (undefined2 *)(iVar4 + 0x5c);
    *puVar1 = 3;
    *(undefined2 *)(iVar4 + 0x60) = 1;
    *(undefined2 *)(iVar4 + 0x62) = 1;
    goto LAB_1010_340a;
  case 4:
    *(undefined2 *)((undefined4 *)param_1 + 0x2b) = 1;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = 4;
    puVar1 = (undefined2 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *puVar1 = 0x43;
    puVar1[2] = 1;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *(undefined2 *)(iVar4 + 0x2e) = 0x4d;
    *(undefined2 *)(iVar4 + 0x32) = 1;
    *(undefined2 *)(iVar4 + 0x34) = 1;
    *(undefined2 *)(iVar4 + 0x36) = 0;
    *(undefined2 *)(iVar4 + 0x38) = 0;
    *(undefined2 *)(iVar4 + 0x3a) = 0;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *(undefined2 *)(iVar4 + 0x5c) = 0x59;
    *(undefined2 *)(iVar4 + 0x60) = 1;
    *(undefined2 *)(iVar4 + 0x62) = 1;
    uVar2 = 0;
    *(undefined2 *)(iVar4 + 100) = 0;
    *(undefined2 *)(iVar4 + 0x66) = 0;
    *(undefined2 *)(iVar4 + 0x68) = 0;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    puVar1 = (undefined2 *)(iVar4 + 0x8a);
    *puVar1 = 0x4b;
    *(undefined2 *)(iVar4 + 0x8e) = 1;
    *(undefined2 *)(iVar4 + 0x90) = 1;
    goto LAB_1010_340a;
  case 5:
    *(undefined2 *)((undefined4 *)param_1 + 0x2b) = 1;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = 4;
    puVar1 = (undefined2 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *puVar1 = 1;
    puVar1[2] = 2;
    puVar1[3] = 2;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *(undefined2 *)(iVar4 + 0x2e) = 2;
    *(undefined2 *)(iVar4 + 0x32) = 1;
    *(undefined2 *)(iVar4 + 0x34) = 1;
    *(undefined2 *)(iVar4 + 0x36) = 1;
    *(undefined2 *)(iVar4 + 0x38) = 1;
    *(undefined2 *)(iVar4 + 0x3a) = 1;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *(undefined2 *)(iVar4 + 0x5c) = 3;
    *(undefined2 *)(iVar4 + 0x60) = 1;
    *(undefined2 *)(iVar4 + 0x62) = 1;
    *(undefined2 *)(iVar4 + 100) = 1;
    *(undefined2 *)(iVar4 + 0x66) = 1;
    *(undefined2 *)(iVar4 + 0x68) = 1;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    puVar1 = (undefined2 *)(iVar4 + 0x8a);
    *puVar1 = 4;
    *(undefined2 *)(iVar4 + 0x8e) = 2;
    *(undefined2 *)(iVar4 + 0x90) = 2;
    goto LAB_1010_3408;
  default:
    *(undefined2 *)((int)*param_1 + 0x14) = 8;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    return;
  }
  puVar1[3] = 1;
LAB_1010_3408:
  uVar2 = 0;
LAB_1010_340a:
  puVar1[4] = uVar2;
  puVar1[5] = uVar2;
  puVar1[6] = uVar2;
  return;
}



/* ==== FUN_1010_341a @ 1010:341a ==== 
 * signature: undefined2 * __cdecl16far FUN_1010_341a(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7)
 * body: 1010:341a-1010:3452
 */

undefined2 * __cdecl16far
FUN_1010_341a(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  *param_1 = 1;
  param_1[1] = param_3;
  param_1[5] = param_4;
  param_1[6] = param_5;
  param_1[7] = param_6;
  param_1[8] = param_7;
  return param_1 + 9;
}



/* ==== FUN_1010_3454 @ 1010:3454 ==== 
 * signature: undefined2 * __cdecl16far FUN_1010_3454(undefined2 * param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7)
 * body: 1010:3454-1010:3499
 */

undefined2 * __cdecl16far
FUN_1010_3454(undefined2 *param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    *param_1 = 1;
    param_1[1] = iVar1;
    param_1[5] = param_4;
    param_1[6] = param_5;
    param_1[7] = param_6;
    param_1[8] = param_7;
    param_1 = param_1 + 9;
  }
  return param_1;
}



/* ==== FUN_1010_349a @ 1010:349a ==== 
 * signature: int * __cdecl16far FUN_1010_349a(int * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
 * body: 1010:349a-1010:350d
 */

int * __cdecl16far
FUN_1010_349a(int *param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  
  if (param_3 < 5) {
    *param_1 = param_3;
    for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
      param_1[iVar2 + 1] = iVar2;
    }
    param_1[6] = 0;
    param_1[5] = 0;
    param_1[7] = param_4;
    param_1[8] = param_5;
    piVar1 = param_1 + 9;
  }
  else {
    piVar1 = FUN_1010_3454(param_1,param_2,param_3,0,0,param_4,param_5);
  }
  return piVar1;
}



/* ==== FUN_1010_350e @ 1010:350e ==== 
 * signature: undefined __cdecl16far FUN_1010_350e(undefined4 * param_1, undefined2 param_2, uint param_3, uint param_4, uint param_5)
 * body: 1010:350e-1010:35dc
 */

void __cdecl16far
FUN_1010_350e(undefined4 *param_1,undefined2 param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined2 uVar11;
  
  piVar8 = (int *)*(undefined4 *)((int)param_1 + 0x4e);
  uVar11 = (undefined2)((ulong)piVar8 >> 0x10);
  piVar9 = (int *)piVar8;
  iVar1 = *piVar8;
  iVar2 = piVar9[1];
  iVar3 = piVar9[2];
  iVar4 = piVar9[3];
  iVar5 = piVar9[4];
  iVar6 = piVar9[5];
  iVar7 = *(int *)(param_1 + 0x13);
  iVar10 = 0;
  while( true ) {
    if (iVar7 <= iVar10) {
      if (0xff < iVar7) {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x36;
        *(undefined2 *)((int)*param_1 + 0x16) = 0x100;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
      }
      *(undefined1 *)(iVar1 + iVar7) = (undefined1)param_3;
      *(undefined1 *)(iVar3 + iVar7) = (undefined1)param_4;
      *(undefined1 *)(iVar5 + iVar7) = (undefined1)param_5;
      *(int *)(param_1 + 0x13) = *(int *)(param_1 + 0x13) + 1;
      return;
    }
    if (((*(byte *)(iVar1 + iVar10) == param_3) && (*(byte *)(iVar10 + iVar3) == param_4)) &&
       (*(byte *)(iVar10 + iVar5) == param_5)) break;
    iVar10 = iVar10 + 1;
  }
  return;
}



/* ==== FUN_1010_35de @ 1010:35de ==== 
 * signature: undefined __cdecl16far FUN_1010_35de(undefined4 * param_1, int * param_2, undefined2 param_3)
 * body: 1010:35de-1010:378e
 */

void __cdecl16far FUN_1010_35de(undefined4 *param_1,int *param_2,undefined2 param_3)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  char *unaff_CS;
  undefined2 unaff_SS;
  uint auStack_26 [10];
  byte local_12;
  int local_c;
  uint local_a;
  uint local_8;
  uint local_6;
  int local_4;
  
  for (iVar5 = 1; iVar5 < 0xd; iVar5 = iVar5 + 1) {
    piVar1 = param_2 + 2;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      unaff_CS = (char *)0x1000;
      uVar4 = FUN_1000_042a(param_2);
    }
    else {
      pbVar3 = (byte *)*param_2;
      iVar2 = param_2[1];
      *param_2 = *param_2 + 1;
      uVar4 = (uint)*pbVar3;
    }
    auStack_26[iVar5] = uVar4;
    if (uVar4 == 0xffff) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1);
    }
  }
  if ((auStack_26[1] != 0x49) || (auStack_26[2] != 0x46)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1);
  }
  if ((local_12 & 0x80) == 0) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1);
  }
  local_c = 2 << (local_12 & 7);
  for (local_4 = 0; local_4 < local_c; local_4 = local_4 + 1) {
    piVar1 = param_2 + 2;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      unaff_CS = (char *)0x1000;
      local_6 = FUN_1000_042a(param_2);
    }
    else {
      pbVar3 = (byte *)*param_2;
      iVar5 = param_2[1];
      *param_2 = *param_2 + 1;
      local_6 = (uint)*pbVar3;
    }
    piVar1 = param_2 + 2;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      unaff_CS = (char *)0x1000;
      local_8 = FUN_1000_042a(param_2);
    }
    else {
      pbVar3 = (byte *)*param_2;
      iVar5 = param_2[1];
      *param_2 = *param_2 + 1;
      local_8 = (uint)*pbVar3;
    }
    piVar1 = param_2 + 2;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      unaff_CS = (char *)0x1000;
      local_a = FUN_1000_042a(param_2);
    }
    else {
      pbVar3 = (byte *)*param_2;
      iVar5 = param_2[1];
      *param_2 = *param_2 + 1;
      local_a = (uint)*pbVar3;
    }
    if (((local_6 == 0xffff) || (local_8 == 0xffff)) || (local_a == 0xffff)) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1);
    }
    unaff_CS = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
    FUN_1010_350e((undefined4 *)param_1,param_1._2_2_,local_6,local_8,local_a);
  }
  return;
}



/* ==== FUN_1010_3790 @ 1010:3790 ==== 
 * signature: undefined __cdecl16far FUN_1010_3790(int * param_1, undefined2 param_2)
 * body: 1010:3790-1010:3808
 */

void __cdecl16far FUN_1010_3790(int *param_1,undefined2 param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = param_1 + 2;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar4 = FUN_1000_042a(param_1);
  }
  else {
    pbVar2 = (byte *)*param_1;
    iVar3 = param_1[1];
    *param_1 = *param_1 + 1;
    uVar4 = (uint)*pbVar2;
  }
  if (uVar4 == 0x23) {
    do {
      piVar1 = param_1 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar4 = FUN_1000_042a(param_1);
      }
      else {
        pbVar2 = (byte *)*param_1;
        iVar3 = param_1[1];
        *param_1 = *param_1 + 1;
        uVar4 = (uint)*pbVar2;
      }
    } while ((uVar4 != 10) && (uVar4 != 0xffff));
  }
  return;
}



/* ==== FUN_1010_380a @ 1010:380a ==== 
 * signature: int __cdecl16far FUN_1010_380a(undefined4 * param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 1010:380a-1010:38b0
 */

int __cdecl16far
FUN_1010_380a(undefined4 *param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = FUN_1010_3790(param_3,param_4);
    if (iVar1 == -1) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)
                ((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,param_2);
    }
  } while ((((iVar1 == 0x20) || (iVar1 == 9)) || (iVar1 == 10)) || (iVar1 == 0xd));
  if ((iVar1 < 0x30) || (0x39 < iVar1)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)
              ((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,param_2);
  }
  iVar1 = iVar1 + -0x30;
  while( true ) {
    iVar2 = FUN_1010_3790(param_3,param_4);
    if ((iVar2 < 0x30) || (0x39 < iVar2)) break;
    iVar1 = iVar1 * 10 + iVar2 + -0x30;
  }
  return iVar1;
}



/* ==== FUN_1010_38b2 @ 1010:38b2 ==== 
 * signature: undefined __cdecl16far FUN_1010_38b2(undefined4 * param_1, int * param_2, undefined2 param_3)
 * body: 1010:38b2-1010:3aa4
 */

void __cdecl16far FUN_1010_38b2(undefined4 *param_1,int *param_2,undefined2 param_3)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  piVar1 = param_2 + 2;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar9 = FUN_1000_042a(param_2);
  }
  else {
    pbVar2 = (byte *)*param_2;
    *param_2 = *param_2 + 1;
    uVar9 = (uint)*pbVar2;
  }
  uVar3 = FUN_1010_380a((undefined4 *)param_1,param_1._2_2_,param_2,param_3);
  uVar4 = FUN_1010_380a((undefined4 *)param_1,param_1._2_2_,param_2,param_3);
  iVar5 = FUN_1010_380a((undefined4 *)param_1,param_1._2_2_,param_2,param_3);
  if (((uVar3 == 0) || (uVar4 == 0)) || (iVar5 == 0)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)
              ((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1);
  }
  if (iVar5 != 0xff) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)
              ((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1);
  }
  if (uVar9 == 0x33) {
    for (uVar9 = 0; uVar9 < uVar4; uVar9 = uVar9 + 1) {
      for (uVar10 = 0; uVar10 < uVar3; uVar10 = uVar10 + 1) {
        uVar6 = FUN_1010_380a((undefined4 *)param_1,param_1._2_2_,param_2,param_3);
        uVar7 = FUN_1010_380a((undefined4 *)param_1,param_1._2_2_,param_2,param_3);
        uVar8 = FUN_1010_380a((undefined4 *)param_1,param_1._2_2_,param_2,param_3);
        FUN_1010_350e((undefined4 *)param_1,param_1._2_2_,uVar6,uVar7,uVar8);
      }
    }
  }
  else if (uVar9 == 0x36) {
    for (uVar9 = 0; uVar9 < uVar4; uVar9 = uVar9 + 1) {
      for (uVar10 = 0; uVar10 < uVar3; uVar10 = uVar10 + 1) {
        uVar6 = FUN_1010_3790(param_2,param_3);
        uVar7 = FUN_1010_3790(param_2,param_3);
        uVar8 = FUN_1010_3790(param_2,param_3);
        if (((uVar6 == 0xffff) || (uVar7 == 0xffff)) || (uVar8 == 0xffff)) {
          *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
          (*(code *)*(undefined2 *)(undefined2 *)*param_1)
                    ((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1);
        }
        FUN_1010_350e((undefined4 *)param_1,param_1._2_2_,uVar6,uVar7,uVar8);
      }
    }
  }
  else {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)
              ((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1);
  }
  return;
}



/* ==== WEP @ 1010:3aa6 ==== 
 * signature: undefined2 __stdcall16far WEP(void)
 * body: 1010:3aa6-1010:3ab6
 */

undefined2 __stdcall16far WEP(void)

{
  return 1;
}



/* ==== FUN_1010_3ab8 @ 1010:3ab8 ==== 
 * signature: undefined1 __cdecl16far FUN_1010_3ab8(undefined4 * param_1, undefined2 param_2)
 * body: 1010:3ab8-1010:3b1c
 */

undefined1 __cdecl16far FUN_1010_3ab8(undefined4 *param_1,undefined2 param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  
  piVar2 = (int *)param_1[4];
  uVar5 = (undefined2)((ulong)piVar2 >> 0x10);
  piVar4 = (int *)piVar2;
  if (piVar4[2] == 0) {
    iVar3 = (*(code *)piVar4[5])();
    if (iVar3 == 0) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x14;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
  }
  piVar4[2] = piVar4[2] + -1;
  puVar1 = (undefined1 *)*piVar2;
  iVar3 = piVar4[1];
  *piVar2 = *piVar2 + 1;
  return *puVar1;
}



/* ==== FUN_1010_3b1e @ 1010:3b1e ==== 
 * signature: undefined2 __cdecl16far FUN_1010_3b1e(undefined4 * param_1, undefined2 param_2)
 * body: 1010:3b1e-1010:3b9b
 */

undefined2 __cdecl16far FUN_1010_3b1e(undefined4 *param_1,undefined2 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 extraout_AH;
  uint uVar3;
  bool bVar4;
  int local_6;
  int local_4;
  
  bVar1 = FUN_1010_3ab8(param_1,param_2);
  uVar2 = FUN_1010_3ab8(param_1,param_2);
  uVar3 = 2 - CONCAT11(extraout_AH,uVar2);
  local_6 = (uint)bVar1 * 0x100 - uVar3;
  local_4 = (uint)(2 < CONCAT11(extraout_AH,uVar2)) - (uint)((uint)bVar1 * 0x100 < uVar3);
  while( true ) {
    bVar4 = local_6 == 0;
    local_6 = local_6 + -1;
    local_4 = local_4 - (uint)bVar4;
    if (local_4 < 0) break;
    FUN_1010_3ab8(param_1,param_2);
  }
  return 1;
}



/* ==== JPG2BMP @ 1010:3b9c ==== 
 * signature: undefined4 __stdcall16far JPG2BMP(undefined2 param_1, undefined2 param_2)
 * body: 1010:3b9c-1010:3d7d
 */

undefined4 __stdcall16far JPG2BMP(undefined2 param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  uint in_DX;
  uint uVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 *local_1cc;
  uint uStack_1ca;
  undefined2 local_198;
  undefined2 local_192;
  uint local_188;
  uint local_17a;
  undefined2 local_84 [52];
  int local_1c;
  int local_1a;
  undefined2 local_12;
  char *local_10;
  undefined2 local_e;
  undefined2 local_c;
  int *local_a;
  uint local_8;
  undefined2 *local_6;
  uint local_4;
  
  DAT_1018_10ae = 0;
  DAT_1018_10ac = 0;
  local_1cc = FUN_1008_a10a(local_84,unaff_SS);
  uStack_1ca = in_DX;
  FUN_1008_00d2((undefined4 *)&local_1cc,unaff_SS);
  local_12 = 0x802;
  local_10 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  local_e = 1000;
  local_c = 0x3fa;
  FUN_1008_01a2((undefined4 *)CONCAT22(unaff_SS,&local_1cc),0xfe,0x3b1e,
                (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7);
  local_1cc[0x33] = 0;
  piVar1 = (int *)FUN_1000_028a(param_1,param_2,(byte *)0x3fe2,
                                (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7);
  uVar5 = in_DX | (uint)piVar1;
  if (uVar5 != 0) {
    local_8 = in_DX;
    FUN_1008_0a8e((int)&local_1cc,unaff_SS,piVar1,in_DX);
    iVar2 = FUN_1008_03ea((undefined4 *)CONCAT22(unaff_SS,&local_1cc),1);
    if (iVar2 == 1) {
      local_192 = 0x80;
      local_198 = 1;
      local_a = piVar1;
      puVar4 = FUN_1010_2b76((undefined4 *)&local_1cc,unaff_SS,0);
      puVar4[7] = 0;
      puVar4[6] = 0;
      local_4 = uVar5;
      FUN_1008_0642((undefined4 *)&local_1cc,unaff_SS);
      (*(code *)*puVar4)(0x1008);
      local_6 = puVar4;
      while (piVar1 = local_a, local_17a < local_188) {
        FUN_1008_0886((undefined4 *)CONCAT22(unaff_SS,&local_1cc));
        (*(code *)puVar4[2])(0x1008,&local_1cc);
      }
      (*(code *)puVar4[4])(0x1008,&local_1cc);
      FUN_1008_055c((undefined4 *)&local_1cc,unaff_SS);
      FUN_1008_0192((int)&local_1cc,unaff_SS);
      if (local_8 != 0 || piVar1 != (int *)0x0) {
        FUN_1000_017c(piVar1);
      }
      iVar2 = DAT_1018_10ac;
      iVar6 = DAT_1018_10ae;
      if (local_1a == 0 && local_1c == 0) goto LAB_1010_3d77;
    }
    else if (local_8 != 0 || piVar1 != (int *)0x0) {
      FUN_1000_017c(piVar1);
    }
    if (DAT_1018_10ae != 0 || DAT_1018_10ac != 0) {
      iVar2 = DAT_1018_10ae;
      uVar3 = GLOBALHANDLE();
      GLOBALUNLOCK((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17,uVar3,iVar2);
      uVar7 = CONCAT22(uVar3,DAT_1018_10ae);
      uVar3 = GLOBALHANDLE();
      GLOBALFREE((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17,uVar3,uVar7);
    }
  }
  iVar2 = 0;
  iVar6 = 0;
LAB_1010_3d77:
  return CONCAT22(iVar6,iVar2);
}



/* ==== KERNEL::FATALEXIT @ 1020:0000 ==== 
 * signature: undefined FATALEXIT(void)
 * body: 1020:0000-1020:0003
 * thunk to: KERNEL::FATALEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETVERSION @ 1020:0004 ==== 
 * signature: undefined GETVERSION(void)
 * body: 1020:0004-1020:0007
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALINIT @ 1020:0008 ==== 
 * signature: undefined LOCALINIT(void)
 * body: 1020:0008-1020:000b
 * thunk to: KERNEL::LOCALINIT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALINIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALALLOC @ 1020:000c ==== 
 * signature: undefined GLOBALALLOC(void)
 * body: 1020:000c-1020:000f
 * thunk to: KERNEL::GLOBALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 1020:0010 ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 1020:0010-1020:0013
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFREE @ 1020:0014 ==== 
 * signature: undefined GLOBALFREE(void)
 * body: 1020:0014-1020:0017
 * thunk to: KERNEL::GLOBALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALLOCK @ 1020:0018 ==== 
 * signature: undefined GLOBALLOCK(void)
 * body: 1020:0018-1020:001b
 * thunk to: KERNEL::GLOBALLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNLOCK @ 1020:001c ==== 
 * signature: undefined GLOBALUNLOCK(void)
 * body: 1020:001c-1020:001f
 * thunk to: KERNEL::GLOBALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALSIZE @ 1020:0020 ==== 
 * signature: undefined GLOBALSIZE(void)
 * body: 1020:0020-1020:0023
 * thunk to: KERNEL::GLOBALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALHANDLE @ 1020:0024 ==== 
 * signature: undefined GLOBALHANDLE(void)
 * body: 1020:0024-1020:0027
 * thunk to: KERNEL::GLOBALHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKSEGMENT @ 1020:0028 ==== 
 * signature: undefined LOCKSEGMENT(void)
 * body: 1020:0028-1020:002b
 * thunk to: KERNEL::LOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEUSAGE @ 1020:002c ==== 
 * signature: undefined GETMODULEUSAGE(void)
 * body: 1020:002c-1020:002f
 * thunk to: KERNEL::GETMODULEUSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEUSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITTASK @ 1020:0030 ==== 
 * signature: undefined INITTASK(void)
 * body: 1020:0030-1020:0033
 * thunk to: KERNEL::INITTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DOS3CALL @ 1020:0034 ==== 
 * signature: undefined DOS3CALL(void)
 * body: 1020:0034-1020:0037
 * thunk to: KERNEL::DOS3CALL
 */

/* WARNING: Control flow encountered bad instruction data */

void DOS3CALL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHSHIFT @ 1020:0038 ==== 
 * signature: undefined __AHSHIFT(void)
 * body: 1020:0038-1020:003b
 * thunk to: KERNEL::__AHSHIFT
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHSHIFT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHINCR @ 1020:003c ==== 
 * signature: undefined __AHINCR(void)
 * body: 1020:003c-1020:003f
 * thunk to: KERNEL::__AHINCR
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHINCR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 1020:0040 ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 1020:0040-1020:0043
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 1020:0044 ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 1020:0044-1020:0047
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__WINFLAGS @ 1020:0048 ==== 
 * signature: undefined __WINFLAGS(void)
 * body: 1020:0048-1020:004b
 * thunk to: KERNEL::__WINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void __WINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== WIN87EM::__FPMATH @ 1020:004c ==== 
 * signature: undefined __FPMATH(void)
 * body: 1020:004c-1020:004f
 * thunk to: WIN87EM::__FPMATH
 */

/* WARNING: Control flow encountered bad instruction data */

void __FPMATH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


