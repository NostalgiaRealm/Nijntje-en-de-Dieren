
/* ==== FUN_1040_2879 @ 1040:2879 ==== 
 * signature: uint * __cdecl16far FUN_1040_2879(uint param_1)
 * body: 1040:2879-1040:291f
 */

uint * __cdecl16far FUN_1040_2879(uint param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  int in_BX;
  uint uVar5;
  code *pcVar6;
  char *unaff_CS;
  uint uVar7;
  char *pcVar8;
  bool bVar9;
  bool bVar10;
  uint *puVar11;
  uint uVar12;
  
  pcVar8 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  do {
    if (param_1 < 0xffe7) {
      bVar9 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1058_6942 + 2) != 0) {
        pcVar6 = (code *)0x298a;
        while( true ) {
          uVar5 = *(uint *)&DAT_1058_694c;
          uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1058_6946 >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1058_6946;
          uVar12 = uVar7;
          do {
            do {
              unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
              puVar11 = (uint *)(*pcVar6)();
              uVar4 = (undefined2)((ulong)puVar11 >> 0x10);
              if (!bVar9) {
                if (pcVar6 == (code *)0x298a) goto LAB_1040_28ea;
                goto LAB_1040_28e7;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar9 = uVar7 < uVar5;
              bVar10 = uVar7 != uVar5;
              uVar7 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar10);
            uVar5 = *(uint *)((int)*(undefined4 *)&DAT_1058_6946 + 0x14);
            uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1058_6942 >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1058_6942;
            bVar9 = uVar7 < uVar12;
            bVar10 = uVar7 != uVar12;
            uVar12 = uVar7;
          } while (bVar10);
          bVar9 = pcVar6 < (code *)s_acronym>_1058_2a06;
          if (pcVar6 == (code *)s_acronym>_1058_2a06) break;
          pcVar6 = (code *)s_acronym>_1058_2a06;
        }
      }
      FUN_1040_2b1e();
      uVar4 = extraout_DX;
      if (!bVar9) {
LAB_1040_28e7:
        puVar2 = FUN_1040_298a();
        puVar11 = (uint *)CONCAT22(uVar4,puVar2);
LAB_1040_28ea:
        *(undefined2 *)((int)(undefined4 *)&DAT_1058_6946 + 2) = (int)((ulong)puVar11 >> 0x10);
        *(int *)&DAT_1058_6946 = in_BX;
        return (uint *)puVar11;
      }
    }
    if (*(int *)&DAT_1058_6940 == 0 && *(int *)&DAT_1058_693e == 0) {
      return (uint *)0x0;
    }
    iVar3 = (*(code *)*(undefined2 *)&DAT_1058_693e)(unaff_CS,param_1);
    if (iVar3 == 0) {
      return (uint *)0x0;
    }
  } while( true );
}


