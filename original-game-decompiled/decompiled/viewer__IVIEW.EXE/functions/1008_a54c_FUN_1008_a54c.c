
/* ==== FUN_1008_a54c @ 1008:a54c ==== 
 * signature: undefined2 __stdcall16far FUN_1008_a54c(undefined4 param_1, undefined4 * param_2)
 * body: 1008:a54c-1008:a779
 */

undefined2 __stdcall16far FUN_1008_a54c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  long lVar11;
  undefined2 uVar12;
  uint local_16;
  uint local_14;
  int local_12;
  uint local_a;
  int local_8;
  
  if ((*(byte *)((int)(undefined4 *)param_2 + *(int *)((int)*param_2 + 2) + 8) & 6) == 0) {
    uVar9 = FUN_1040_a4f4(param_2);
    uVar6 = (undefined2)((ulong)uVar9 >> 0x10);
    if (*(int *)((int)uVar9 + 0x2a) == -1) {
      uVar4 = 0xffff;
    }
    else {
      uVar4 = *(uint *)((int)uVar9 + 0x2a);
    }
    uVar9 = FUN_1040_2156((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,uVar4,0,0,2);
    uVar4 = (uint)uVar9;
    uVar10 = FUN_1040_a4f4(param_2);
    uVar6 = (undefined2)((ulong)uVar10 >> 0x10);
    if (*(int *)((int)uVar10 + 0x2a) == -1) {
      uVar5 = 0xffff;
    }
    else {
      uVar5 = *(uint *)((int)uVar10 + 0x2a);
    }
    FUN_1040_2156((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,uVar5,0,0,0);
    FUN_1040_7b2e(param_2,0xe,(int)param_1 + 0x14,param_1._2_2_);
    if (*(int *)((int)param_1 + 0x14) == 0x4d42) {
      local_a = uVar4 - 0xe;
      local_8 = (int)((ulong)uVar9 >> 0x10) - (uint)(uVar4 < 0xe);
      lVar11 = FUN_1040_518a(uVar4 - 0x36,local_8 - (uint)(local_a < 0x28),4,0);
      if (((int)((ulong)lVar11 >> 0x10) == 0 || lVar11 < 0) && (lVar11 < 0)) {
        lVar11 = 0;
      }
      *(undefined2 *)((int)param_1 + 0x10) = (int)lVar11;
      *(undefined2 *)((int)param_1 + 0x12) = (int)((ulong)lVar11 >> 0x10);
      uVar12 = 0x42;
      uVar6 = GLOBALALLOC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,local_a,local_8
                         );
      uVar9 = GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar6,uVar12);
      iVar8 = (int)((ulong)uVar9 >> 0x10);
      puVar2 = (undefined2 *)*(undefined4 *)((int)param_1 + 4);
      *puVar2 = (int)uVar9;
      ((undefined2 *)puVar2)[1] = iVar8;
      piVar3 = (int *)*(undefined4 *)((int)param_1 + 4);
      if (((int *)piVar3)[1] != 0 || *piVar3 != 0) {
        iVar7 = FUN_1040_2bb2(0x7800);
        if (iVar8 != 0 || iVar7 != 0) {
          piVar3 = (int *)*(undefined4 *)((int)param_1 + 4);
          local_12 = *piVar3;
          iVar1 = ((int *)piVar3)[1];
          for (; (-1 < local_8 && ((0 < local_8 || (local_a != 0)))); local_a = local_a - local_14)
          {
            if ((local_8 < 0) || ((local_8 < 1 && (local_a < 0x7801)))) {
              local_14 = local_a;
            }
            else {
              local_14 = 0x7800;
            }
            FUN_1040_7b2e(param_2,local_14,iVar7,iVar8);
            for (local_16 = 0; local_16 < local_14; local_16 = local_16 + 1) {
              *(undefined1 *)(local_16 + local_12) = *(undefined1 *)(iVar7 + local_16);
            }
            local_8 = local_8 - (uint)(local_a < local_14);
            local_12 = local_12 + local_14;
          }
          FUN_1040_2ba0(iVar7,iVar8);
          piVar3 = (int *)*(undefined4 *)((int)param_1 + 4);
          uVar6 = (undefined2)((ulong)piVar3 >> 0x10);
          iVar8 = ((int *)piVar3)[1];
          iVar8 = *(int *)(*piVar3 + 4) * *(int *)(*piVar3 + 0xe) + 0x1f;
          ((int *)piVar3)[6] = ((int)(iVar8 + (iVar8 >> 0xf & 0x1fU)) >> 5) << 2;
          return 1;
        }
        FUN_1040_a514(param_1);
      }
    }
  }
  return 0;
}


