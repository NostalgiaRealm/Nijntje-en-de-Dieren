
/* ==== FUN_1000_c4a8 @ 1000:c4a8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_c4a8(undefined4 * param_1, uint param_2, uint param_3, int param_4)
 * body: 1000:c4a8-1000:c644
 */

undefined2 __stdcall16far FUN_1000_c4a8(undefined4 *param_1,uint param_2,uint param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  bool bVar7;
  int local_16;
  int local_14;
  uint local_12;
  int local_10;
  uint local_e;
  int local_c;
  int local_a;
  undefined2 uStack_8;
  int local_6;
  undefined2 uStack_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  local_6 = *(int *)((undefined4 *)param_1 + 7);
  uStack_4 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x1e);
  local_14 = 0;
  local_16 = 0;
  local_c = 0;
  local_e = 0;
  do {
    uVar5 = (undefined2)((ulong)*(undefined4 *)(local_6 + 0x74) >> 0x10);
    iVar3 = (int)*(undefined4 *)(local_6 + 0x74);
    iVar4 = *(int *)(iVar3 + 6);
    if ((iVar4 < local_c) || ((iVar4 <= local_c && (*(uint *)(iVar3 + 4) <= local_e)))) {
      uVar5 = FUN_1028_9cc6(param_1,param_2,param_3,param_4);
      return uVar5;
    }
    iVar3 = local_e * 4;
    uVar2 = *(undefined4 *)((int)*(undefined4 *)(local_6 + 0x74) + 0xc);
    uVar5 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar4 = (int)uVar2;
    iVar4 = FUN_1028_7f10((undefined4 *)*(undefined2 *)(iVar4 + iVar3),
                          *(undefined2 *)(iVar4 + iVar3 + 2),0x358a,
                          (char *)s_Sound_Files____wav__1058_1053 + 5);
    if (iVar4 != 0) {
      uVar2 = *(undefined4 *)((int)*(undefined4 *)(local_6 + 0x74) + 0xc);
      uVar2 = *(undefined4 *)((int)uVar2 + iVar3);
      uVar5 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar4 = (int)uVar2;
      if (*(int *)(iVar4 + 0x5c) == param_4) {
        if (*(int *)(iVar4 + 0x78) == 0xb) {
          local_a = *(int *)(iVar4 + 0x70);
          uStack_8 = *(undefined2 *)(iVar4 + 0x72);
          local_10 = 0;
          local_12 = 0;
          while( true ) {
            uVar5 = (undefined2)((ulong)*(undefined4 *)(local_a + 0x62) >> 0x10);
            iVar4 = (int)*(undefined4 *)(local_a + 0x62);
            if ((*(int *)(iVar4 + 6) < local_10) ||
               ((*(int *)(iVar4 + 6) <= local_10 && (*(uint *)(iVar4 + 4) <= local_12)))) break;
            iVar3 = local_12 * 4;
            uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0xc) >> 0x10);
            iVar4 = (int)*(undefined4 *)(iVar4 + 0xc);
            puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + iVar3) + 0x7c);
            (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                               *(undefined2 *)(iVar4 + iVar3),*(undefined2 *)(iVar4 + iVar3 + 2),
                               &local_16);
            bVar7 = 0xfffe < local_12;
            local_12 = local_12 + 1;
            local_10 = local_10 + (uint)bVar7;
          }
          if (local_14 != 0 || local_16 != 0) {
            FUN_1018_790e(CONCAT22(uStack_8,local_a),local_16,local_14,param_1);
            FUN_1040_2858(CONCAT22(local_14,local_16));
          }
          return 1;
        }
        if (*(int *)(iVar4 + 0x78) == 0xc) {
          local_a = *(int *)(iVar4 + 0x70);
          uStack_8 = *(undefined2 *)(iVar4 + 0x72);
          local_10 = 0;
          local_12 = 0;
          while( true ) {
            uVar5 = (undefined2)((ulong)*(undefined4 *)(local_a + 0x62) >> 0x10);
            iVar4 = (int)*(undefined4 *)(local_a + 0x62);
            if (*(int *)(iVar4 + 6) < local_10) {
              return 1;
            }
            if ((*(int *)(iVar4 + 6) <= local_10) && (*(uint *)(iVar4 + 4) <= local_12)) break;
            iVar3 = local_12 * 4;
            uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0xc) >> 0x10);
            iVar4 = (int)*(undefined4 *)(iVar4 + 0xc);
            puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + iVar3) + 0x80);
            (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                               *(undefined2 *)(iVar4 + iVar3),*(undefined2 *)(iVar4 + iVar3 + 2));
            bVar7 = 0xfffe < local_12;
            local_12 = local_12 + 1;
            local_10 = local_10 + (uint)bVar7;
          }
          return 1;
        }
      }
    }
    bVar7 = 0xfffe < local_e;
    local_e = local_e + 1;
    local_c = local_c + (uint)bVar7;
  } while( true );
}


