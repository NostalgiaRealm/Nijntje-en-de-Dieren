
/* ==== FUN_1040_364e @ 1040:364e ==== 
 * signature: undefined2 * __cdecl16far FUN_1040_364e(uint * param_1)
 * body: 1040:364e-1040:374a;1040:374c-1040:3758;1040:375a-1040:37f2
 */

/* WARNING: Removing unreachable block (ram,0x104036b9) */

undefined2 * __cdecl16far FUN_1040_364e(uint *param_1)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  bool bVar6;
  undefined2 *puVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  undefined2 *local_e;
  char *local_8;
  uint local_6;
  
  bVar6 = false;
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  uVar3 = *param_1;
  uVar4 = ((uint *)param_1)[1];
  if ((int)uVar4 < 0) {
    puVar7 = (undefined2 *)0x0;
  }
  else {
    iVar15 = -0x787;
    uVar14 = 0xe080;
    uVar12 = FUN_1040_518a(uVar3,uVar4,0x1f80,0x786);
    uVar8 = (uint)uVar12;
    lVar13 = FUN_1040_5224(uVar8,(int)uVar8 >> 0xf,uVar14,iVar15);
    pcVar5 = (char *)(lVar13 + CONCAT22(uVar4,uVar3));
    pcVar1 = (char *)pcVar5;
    iVar15 = uVar8 * 4;
    DAT_1058_6ab4 = iVar15 + 0x46;
    if (0x1e1337f < (long)pcVar5) {
      DAT_1058_6ab4 = iVar15 + 0x47;
      pcVar2 = pcVar1 + -0x3380;
      iVar10 = ((int)((ulong)pcVar5 >> 0x10) + -0x1e1) -
               (uint)(pcVar1 < (char *)s_strong>_1058_337c + 4);
      pcVar5 = (char *)CONCAT22(iVar10,pcVar2);
      if ((0x1e0 < iVar10) &&
         ((0x1e1 < iVar10 ||
          (pcVar5 = (char *)CONCAT22(iVar10,pcVar2), (char *)s_strong>_1058_337c + 3 < pcVar2)))) {
        DAT_1058_6ab4 = iVar15 + 0x48;
        pcVar9 = pcVar1 + -0x6700;
        iVar10 = (iVar10 + -0x1e1) - (uint)(pcVar2 < (char *)s_strong>_1058_337c + 4);
        pcVar5 = (char *)CONCAT22(iVar10,pcVar9);
        if ((iVar10 < 0x1e2) || ((iVar10 < 0x1e3 && (pcVar9 < (char *)0x8500)))) {
          bVar6 = true;
        }
        else {
          DAT_1058_6ab4 = iVar15 + 0x49;
          pcVar5 = (char *)CONCAT22((iVar10 + -0x1e2) - (uint)(pcVar9 < (char *)0x8500),
                                    pcVar1 + 0x1400);
        }
      }
    }
    local_6 = (uint)((ulong)pcVar5 >> 0x10);
    local_8 = (char *)pcVar5;
    uVar12 = FUN_1040_518a((uint)local_8,local_6,0x5180,1);
    DAT_1058_6ab8 = (uint)uVar12;
    lVar13 = FUN_1040_5224(DAT_1058_6ab8,(int)DAT_1058_6ab8 >> 0xf,0xae80,-2);
    pcVar5 = pcVar5 + lVar13;
    if (bVar6) {
      local_e = (undefined2 *)&DAT_1058_6a76;
    }
    else {
      local_e = (undefined2 *)0x6a90;
    }
    for (iVar15 = 1; (int)local_e[iVar15] < (int)DAT_1058_6ab8; iVar15 = iVar15 + 1) {
    }
    DAT_1058_6ab2 = iVar15 + -1;
    DAT_1058_6ab0 = DAT_1058_6ab8 - local_e[DAT_1058_6ab2];
    uVar12 = FUN_1040_518a(*param_1,((uint *)param_1)[1],0x5180,1);
    DAT_1058_6ab6 = ((int)uVar12 + 4) % 7;
    uVar12 = FUN_1040_518a((uint)(char *)pcVar5,(uint)((ulong)pcVar5 >> 0x10),0xe10,0);
    DAT_1058_6aae = (int)uVar12;
    pcVar1 = (char *)(pcVar5 + (long)DAT_1058_6aae * -0xe10);
    uVar12 = FUN_1040_518a((uint)pcVar1,
                           (uint)((ulong)(pcVar5 + (long)DAT_1058_6aae * -0xe10) >> 0x10),0x3c,0);
    DAT_1058_6aac = (int)uVar12;
    DAT_1058_6aaa = pcVar1 + DAT_1058_6aac * -0x3c;
    DAT_1058_6aba = 0;
    puVar7 = (undefined2 *)&DAT_1058_6aaa;
  }
  return puVar7;
}


