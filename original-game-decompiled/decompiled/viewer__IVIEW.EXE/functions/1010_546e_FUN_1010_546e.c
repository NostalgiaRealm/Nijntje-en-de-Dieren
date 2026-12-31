
/* ==== FUN_1010_546e @ 1010:546e ==== 
 * signature: undefined4 * __stdcall16far FUN_1010_546e(undefined4 * param_1)
 * body: 1010:546e-1010:564c
 */

undefined4 * __stdcall16far FUN_1010_546e(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  int local_e;
  int local_c;
  
  if (*(int *)((int)(undefined4 *)param_1 + 0x1a) == 0 && *(int *)((undefined4 *)param_1 + 6) == 0)
  {
    while( true ) {
      uVar8 = (undefined2)((ulong)param_1 >> 0x10);
      puVar6 = *(undefined4 **)((undefined4 *)param_1 + 8);
      iVar3 = *(int *)((int)(undefined4 *)param_1 + 0x22);
      param_1 = (undefined4 *)CONCAT22(iVar3,puVar6);
      if (iVar3 == 0 && puVar6 == (undefined4 *)0x0) break;
      iVar4 = FUN_1028_7f10(puVar6,iVar3,0x3c84,(char *)s_Sound_Files____wav__1058_1053 + 5);
      if ((iVar4 != 0) &&
         (*(int *)(puVar6 + 0x1e) < *(int *)((int)puVar6 + 0x62) * *(int *)(puVar6 + 0x19) + -1)) {
        *(int *)(puVar6 + 0x1e) = *(int *)(puVar6 + 0x1e) + 1;
        puVar10 = puVar6;
        iVar4 = iVar3;
        goto LAB_1010_54b1;
      }
      if (*(int *)((int)puVar6 + 0x1a) != 0 || *(int *)(puVar6 + 6) != 0) {
        iVar4 = FUN_1028_7f10(*(undefined4 **)(puVar6 + 6),*(undefined2 *)((int)puVar6 + 0x1a),
                              0x37e2,(char *)s_Sound_Files____wav__1058_1053 + 5);
        if (iVar4 != 0) goto LAB_1010_54a5;
        iVar4 = FUN_1028_7f10(*(undefined4 **)(puVar6 + 6),*(undefined2 *)((int)puVar6 + 0x1a),
                              0x3c84,(char *)s_Sound_Files____wav__1058_1053 + 5);
        if (iVar4 == 0) goto LAB_1010_54e5;
        *(undefined2 *)((int)puVar6[6] + 0x78) = 0;
        goto LAB_1010_54a5;
      }
      if ((*(int *)((int)puVar6 + 0x22) != 0 || *(int *)(puVar6 + 8) != 0) &&
         (iVar4 = FUN_1028_7f10(*(undefined4 **)(puVar6 + 8),*(undefined2 *)((int)puVar6 + 0x22),
                                0x3c84,(char *)s_Sound_Files____wav__1058_1053 + 5), iVar4 != 0)) {
        iVar4 = *(int *)(puVar6 + 8);
        uVar8 = *(undefined2 *)((int)puVar6 + 0x22);
        for (local_c = 0; local_c < *(int *)(iVar4 + 0x62); local_c = local_c + 1) {
          for (local_e = 0; local_e < *(int *)(iVar4 + 100); local_e = local_e + 1) {
            uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x74) + local_c * 4);
            uVar9 = (undefined2)((ulong)uVar2 >> 0x10);
            iVar7 = (int)uVar2;
            if (((undefined4 *)*(undefined2 *)(iVar7 + local_e * 4) == puVar6) &&
               (*(int *)(iVar7 + local_e * 4 + 2) == iVar3)) {
              *(int *)(iVar4 + 0x78) = *(int *)(iVar4 + 100) * local_c + local_e;
              local_c = *(int *)(iVar4 + 0x62);
              local_e = *(int *)(iVar4 + 100);
            }
          }
        }
      }
    }
  }
  else {
    iVar3 = FUN_1028_7f10(*(undefined4 **)((undefined4 *)param_1 + 6),
                          *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a),0x37e2,
                          (char *)s_Sound_Files____wav__1058_1053 + 5);
    if (iVar3 == 0) {
      iVar3 = FUN_1028_7f10(*(undefined4 **)((undefined4 *)param_1 + 6),
                            *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a),0x3c84,
                            (char *)s_Sound_Files____wav__1058_1053 + 5);
      if (iVar3 == 0) {
LAB_1010_54e5:
        return *(undefined4 **)((undefined4 *)param_1 + 6);
      }
      *(undefined2 *)((int)((undefined4 *)param_1)[6] + 0x78) = 0;
    }
LAB_1010_54a5:
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    puVar5 = (undefined4 *)param_1;
    iVar3 = (int)((ulong)puVar5[6] >> 0x10);
    puVar6 = (undefined4 *)(undefined4 *)puVar5[6];
    puVar10 = *(undefined4 **)(puVar5 + 6);
    iVar4 = *(int *)((int)puVar5 + 0x1a);
LAB_1010_54b1:
    puVar1 = (undefined2 *)((int)*puVar6 + 0x40);
    puVar6 = (undefined4 *)
             (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar10,
                                iVar4);
  }
  return puVar6;
}


