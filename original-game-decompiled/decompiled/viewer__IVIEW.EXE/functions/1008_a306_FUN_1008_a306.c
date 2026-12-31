
/* ==== FUN_1008_a306 @ 1008:a306 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_a306(undefined4 param_1, undefined2 * param_2, int param_3)
 * body: 1008:a306-1008:a54a
 */

undefined2 __stdcall16far FUN_1008_a306(undefined4 param_1,undefined2 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  char *pcVar10;
  long lVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  uint local_16;
  uint local_14;
  int local_12;
  uint local_a;
  int local_8;
  int local_6;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  piVar3 = (int *)*(undefined4 *)(iVar8 + 4);
  if (((int *)piVar3)[1] != 0 || *piVar3 != 0) {
    FUN_1040_a514(param_1);
  }
  if (param_3 != 0 || param_2 != (undefined2 *)0x0) {
    pcVar10 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_4b04((int *)CONCAT22(uVar9,(int *)(iVar8 + 0x14)),
                  (undefined2 *)CONCAT22(param_3,param_2),0xe);
    local_6 = 0xe;
    if (*(int *)(iVar8 + 0x14) == 0x4d42) {
      uVar1 = *(uint *)(iVar8 + 0x16);
      local_a = uVar1 - 0xe;
      local_8 = *(int *)(iVar8 + 0x18) - (uint)(uVar1 < 0xe);
      lVar11 = FUN_1040_518a(uVar1 - 0x36,local_8 - (uint)(local_a < 0x28),4,0);
      if (((int)((ulong)lVar11 >> 0x10) == 0 || lVar11 < 0) && (lVar11 < 0)) {
        lVar11 = 0;
      }
      *(undefined2 *)(iVar8 + 0x10) = (int)lVar11;
      *(undefined2 *)(iVar8 + 0x12) = (int)((ulong)lVar11 >> 0x10);
      uVar13 = 0x42;
      uVar5 = GLOBALALLOC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,local_a,local_8
                         );
      pcVar10 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      uVar12 = GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar5,uVar13);
      iVar7 = (int)((ulong)uVar12 >> 0x10);
      puVar4 = (undefined2 *)*(undefined4 *)(iVar8 + 4);
      *puVar4 = (int)uVar12;
      ((undefined2 *)puVar4)[1] = iVar7;
      piVar3 = (int *)*(undefined4 *)(iVar8 + 4);
      if (((int *)piVar3)[1] != 0 || *piVar3 != 0) {
        puVar6 = (undefined2 *)FUN_1040_2bb2(0x7800);
        if (iVar7 != 0 || puVar6 != (undefined2 *)0x0) {
          piVar3 = (int *)*(undefined4 *)(iVar8 + 4);
          local_12 = *piVar3;
          iVar2 = ((int *)piVar3)[1];
          for (; (-1 < local_8 && ((0 < local_8 || (local_a != 0)))); local_a = local_a - local_14)
          {
            if ((local_8 < 0) || ((local_8 < 1 && (local_a < 0x7801)))) {
              local_14 = local_a;
            }
            else {
              local_14 = 0x7800;
            }
            FUN_1040_4b04((undefined2 *)CONCAT22(iVar7,puVar6),
                          (undefined2 *)CONCAT22(param_3,(undefined2 *)(local_6 + (int)param_2)),
                          local_14);
            for (local_16 = 0; local_16 < local_14; local_16 = local_16 + 1) {
              *(undefined1 *)(local_16 + local_12) = *(undefined1 *)((int)puVar6 + local_16);
            }
            local_8 = local_8 - (uint)(local_a < local_14);
            local_12 = local_12 + local_14;
            local_6 = local_6 + local_14;
          }
          FUN_1040_2ba0(puVar6,iVar7);
          piVar3 = (int *)*(undefined4 *)(iVar8 + 4);
          uVar9 = (undefined2)((ulong)piVar3 >> 0x10);
          iVar8 = ((int *)piVar3)[1];
          iVar8 = *(int *)(*piVar3 + 4) * *(int *)(*piVar3 + 0xe) + 0x1f;
          ((int *)piVar3)[6] = ((int)(iVar8 + (iVar8 >> 0xf & 0x1fU)) >> 5) << 2;
          uVar9 = GLOBALHANDLE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_3);
          GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar9);
          uVar9 = GLOBALHANDLE();
          GLOBALFREE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar9,param_3);
          return 1;
        }
        pcVar10 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        FUN_1040_a514(param_1);
      }
    }
    uVar9 = GLOBALHANDLE(pcVar10,param_3);
    GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar9);
    uVar9 = GLOBALHANDLE();
    GLOBALFREE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar9,param_3);
  }
  return 0;
}


