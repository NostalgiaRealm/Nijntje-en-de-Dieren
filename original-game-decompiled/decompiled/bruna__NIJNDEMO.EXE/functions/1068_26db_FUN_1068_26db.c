
/* ==== FUN_1068_26db @ 1068:26db ==== 
 * signature: undefined __cdecl16near FUN_1068_26db(void)
 * body: 1068:26db-1068:273e;1068:275a-1068:279f
 */

void __cdecl16near FUN_1068_26db(void)

{
  int in_AX;
  uint uVar1;
  int iVar2;
  uint *in_CX;
  int in_BX;
  uint *puVar3;
  uint *puVar4;
  
  if (in_AX == 0) {
    return;
  }
  if (in_CX != (uint *)0x0) {
    uVar1 = in_AX + 3U & 0xfffc;
    if (*(int *)0x0 != 0x5054) {
      return;
    }
    if (((uint)in_CX & 3) != 0) {
      return;
    }
    if (DAT_1070_0be6 != (code *)0x0 || DAT_1070_0be8 != 0) {
      (*DAT_1070_0be6)();
    }
    puVar4 = (uint *)0x4;
    do {
      puVar3 = puVar4;
      puVar4 = (uint *)*puVar3;
      if (puVar4 == (uint *)0x0) goto LAB_1068_271e;
    } while (puVar4 < in_CX);
    if (in_CX == puVar4) {
      return;
    }
LAB_1068_271e:
    *in_CX = (uint)puVar4;
    in_CX[1] = uVar1;
    iVar2 = *(int *)0x8;
    *(int *)0x8 = uVar1 + iVar2;
    if (uVar1 + iVar2 + 0xc != DAT_1070_0bfe) {
      FUN_1068_273f();
      *puVar3 = (uint)in_CX;
      puVar4 = (uint *)((int)puVar3 + puVar3[1]);
      if (puVar4 != (uint *)*puVar3) {
        return;
      }
      *puVar3 = *puVar4;
      puVar3[1] = puVar3[1] + puVar4[1];
      return;
    }
    iVar2 = DAT_1070_0bfa;
    DAT_1070_0bfa = 0;
    if (in_BX != *(int *)0xa) {
      do {
        DAT_1070_0bfa = iVar2;
        iVar2 = *(int *)0xa;
      } while (*(int *)0xa != in_BX);
      *(int *)0xa = *(int *)0xa;
    }
  }
  if ((in_BX != 0x1070) && (iVar2 = GLOBALHANDLE(), iVar2 != 0)) {
    GLOBALUNLOCK(0x1340,iVar2,iVar2,in_BX);
    GLOBALFREE(0x1340);
    return;
  }
  return;
}


