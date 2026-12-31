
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


