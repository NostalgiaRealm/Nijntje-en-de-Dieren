
/* ==== FUN_1028_a7c2 @ 1028:a7c2 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_a7c2(void)
 * body: 1028:a7c2-1028:a920
 */

undefined2 __cdecl16far FUN_1028_a7c2(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  uint *puVar5;
  uint uVar6;
  uint extraout_DX;
  uint extraout_DX_00;
  bool bVar7;
  uint local_4;
  
  uVar2 = DAT_1058_6804;
  uVar1 = DAT_1058_6802;
  if (DAT_1058_6810 != 0 || DAT_1058_680e != 0) {
    bVar7 = DAT_1058_680e == 0;
    DAT_1058_680e = DAT_1058_680e + -1;
    DAT_1058_6810 = DAT_1058_6810 - (uint)bVar7;
    if (DAT_1058_6810 == 0 && DAT_1058_680e == 0) {
      uVar6 = DAT_1058_6804 | DAT_1058_6802;
      if (uVar6 != 0) {
        if (*(int *)(DAT_1058_6802 + 0xa0) != 0 || *(int *)(DAT_1058_6802 + 0x9e) != 0) {
          (*(code *)*(undefined2 *)(DAT_1058_6802 + 0x9e))();
          uVar6 = extraout_DX;
        }
        if (*(int *)(uVar1 + 0xa4) != 0 || *(int *)(uVar1 + 0xa2) != 0) {
          (*(code *)*(undefined2 *)(uVar1 + 0xa2))();
          uVar6 = extraout_DX_00;
        }
      }
      FUN_1038_4c94();
      FUN_1038_3f6a();
      FUN_1028_b546();
      FUN_1028_8f3e();
      if ((uVar2 != 0 || uVar1 != 0) &&
         (((*(int *)(uVar1 + 0x98) == 0 && *(int *)(uVar1 + 0x96) == 0 ||
           (uVar3 = FUN_1040_95cc(CONCAT22(*(undefined2 *)(uVar1 + 0x98),
                                           *(undefined2 *)(uVar1 + 0x96))),
           uVar3 < *(uint *)(uVar1 + 0x94))) && (*(int *)(uVar1 + 0x94) != 0)))) {
        local_4 = 0;
        if (*(int *)(uVar1 + 0x98) != 0 || *(int *)(uVar1 + 0x96) != 0) {
          local_4 = FUN_1040_95cc(CONCAT22(*(undefined2 *)(uVar1 + 0x98),
                                           *(undefined2 *)(uVar1 + 0x96)));
          FUN_1040_2858(CONCAT22(*(undefined2 *)(uVar1 + 0x98),*(undefined2 *)(uVar1 + 0x96)));
        }
        uVar4 = FUN_1040_2bec(0,0);
        uVar3 = uVar6;
        puVar5 = FUN_1040_2879(*(uint *)(uVar1 + 0x94));
        *(undefined2 *)(uVar1 + 0x96) = puVar5;
        *(uint *)(uVar1 + 0x98) = uVar3;
        if ((uVar3 == 0 && *(int *)(uVar1 + 0x96) == 0) && (local_4 != 0)) {
          puVar5 = FUN_1040_2879(local_4);
          *(undefined2 *)(uVar1 + 0x96) = puVar5;
          *(uint *)(uVar1 + 0x98) = uVar3;
        }
        FUN_1040_2bec(uVar4,uVar6);
      }
    }
  }
  if (DAT_1058_6810 == 0 && DAT_1058_680e == 0) {
    return 0;
  }
  return 1;
}


