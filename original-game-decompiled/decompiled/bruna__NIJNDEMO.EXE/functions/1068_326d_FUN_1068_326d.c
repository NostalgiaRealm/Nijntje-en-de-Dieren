
/* ==== FUN_1068_326d @ 1068:326d ==== 
 * signature: undefined __cdecl16far FUN_1068_326d(void)
 * body: 1068:326d-1068:3312
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16far FUN_1068_326d(void)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong in_EAX;
  uint in_CX;
  uint in_DX;
  uint in_BX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined2 unaff_CS;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int in_stack_00000000;
  int in_stack_00000002;
  
  if (1 < DAT_1070_0bee) {
    if (CONCAT22(in_BX,in_CX) != 0) {
      return (int)((long)(in_EAX & 0xffff | (ulong)in_DX << 0x10) / CONCAT22(in_BX,in_CX));
    }
LAB_1068_32e6:
    iVar5 = 3;
    if (DAT_1070_0bc6 != (code *)0x0 || DAT_1070_0bc8 != 0) {
      iVar5 = (*DAT_1070_0bc6)();
    }
    _DAT_1070_0bd6 = DAT_1070_0bde;
    if (iVar5 != 0) {
      unaff_CS = 0x1068;
      _DAT_1070_0bd6 = (uint)*(byte *)(iVar5 + 0x2423);
    }
    if ((in_stack_00000000 != 0 || in_stack_00000002 != 0) && (in_stack_00000002 != -1)) {
      in_stack_00000002 = *(int *)0x0;
    }
    DAT_1070_0bd8 = in_stack_00000000;
    DAT_1070_0bda = in_stack_00000002;
    if ((DAT_1070_0c04 != (code *)0x0) || (DAT_1070_0bdc != 0)) {
      FUN_1068_24b3();
    }
    if (DAT_1070_0bd8 != 0 || DAT_1070_0bda != 0) {
      FUN_1068_24d1();
      FUN_1068_24d1();
      FUN_1068_24d1();
      MESSAGEBOX(unaff_CS,0x1010,0,0,0xc06);
    }
    if (DAT_1070_0c04 == (code *)0x0) {
      pcVar2 = (code *)swi(0x21);
      (*pcVar2)();
      if ((int)((ulong)_DAT_1070_0bd2 >> 0x10) == 0 && (int)_DAT_1070_0bd2 == 0) {
        return 0;
      }
      _DAT_1070_0bd2 = 0;
      DAT_1070_0bde = 0;
      return 0x24b3;
    }
                    /* WARNING: Could not recover jumptable at 0x106824aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar5 = (*DAT_1070_0c04)();
    return iVar5;
  }
  bVar12 = (int)in_DX < 0;
  if (bVar12) {
    iVar5 = (int)in_EAX;
    in_EAX = (ulong)(uint)-iVar5;
    in_DX = -(in_DX + (iVar5 != 0));
  }
  uVar8 = (uint)bVar12;
  if (in_BX == 0) {
    if (in_CX == 0) goto LAB_1068_32e6;
LAB_1068_32ee:
    iVar5 = (int)(((ulong)in_DX % (ulong)in_CX << 0x10 | in_EAX & 0xffff) / (ulong)in_CX);
  }
  else {
    if ((int)in_BX < 0) {
      uVar8 = uVar8 + 2;
      bVar10 = in_CX != 0;
      in_CX = -in_CX;
      in_BX = -(in_BX + bVar10);
      if (in_BX == 0) goto LAB_1068_32ee;
    }
    iVar6 = 0;
    iVar5 = 0;
    iVar9 = 0x10;
    do {
      bVar10 = iVar5 < 0;
      iVar4 = iVar5 * 2;
      uVar3 = in_DX << 1 | (uint)((in_EAX & 0x8000) != 0);
      uVar7 = iVar6 << 1 | (uint)((in_DX & 0x8000) != 0);
      in_DX = uVar3 - in_CX;
      uVar3 = (uint)(uVar3 < in_CX);
      uVar1 = uVar7 - in_BX;
      iVar6 = uVar1 - uVar3;
      iVar5 = iVar4 + 1;
      if (uVar7 < in_BX || uVar1 < uVar3) {
        bVar11 = CARRY2(in_DX,in_CX);
        in_DX = in_DX + in_CX;
        iVar6 = iVar6 + in_BX + (uint)bVar11;
        iVar5 = iVar4;
      }
      iVar9 = iVar9 + -1;
      in_EAX = (in_EAX & 0xffff) << 1 | (ulong)bVar10;
    } while (iVar9 != 0);
  }
  uVar8 = uVar8 >> 1;
  if (bVar12) {
    uVar8 = uVar8 + 1;
  }
  if (uVar8 == 1) {
    iVar5 = -iVar5;
  }
  return iVar5;
}


