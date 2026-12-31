
/* ==== FUN_1018_1510 @ 1018:1510 ==== 
 * signature: undefined __stdcall16far FUN_1018_1510(undefined4 * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 1018:1510-1018:1a26
 */

void __stdcall16far FUN_1018_1510(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  char *pcVar13;
  int unaff_SS;
  undefined2 local_36 [10];
  undefined2 local_22;
  char *local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined2 local_10 [4];
  uint local_8;
  int local_6;
  int local_4;
  
  uVar10 = (undefined2)((ulong)param_3 >> 0x10);
  iVar8 = (int)param_3;
  local_4 = (*(int *)(iVar8 + 0x23e) - *(int *)(iVar8 + 0x2c)) + *(int *)(iVar8 + 0x24a);
  uVar3 = *(int *)(iVar8 + 0x240) + *(int *)(iVar8 + 0x24c);
  local_8 = uVar3 - *(uint *)(iVar8 + 0x24);
  local_6 = (((int)uVar3 >> 0xf) - *(int *)(iVar8 + 0x26)) - (uint)(uVar3 < *(uint *)(iVar8 + 0x24))
  ;
  if (*(int *)(iVar8 + 0x256) == 0) {
    pcVar13 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    COPYRECT(unaff_CS,(undefined4 *)param_2 + 4,param_2._2_2_,local_10);
  }
  else {
    pcVar13 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_4b04((undefined2 *)CONCAT22(unaff_SS,local_10),
                  (undefined2 *)CONCAT22(uVar10,(undefined2 *)(iVar8 + 0x24a)),8);
  }
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  puVar9 = (undefined4 *)param_1;
  uVar3 = *(uint *)((int)puVar9 + 0xe) + local_8;
  uVar6 = *(int *)(puVar9 + 4) + local_6 + (uint)CARRY2(*(uint *)((int)puVar9 + 0xe),local_8);
  if ((((int)uVar6 < 1) && (((int)uVar6 < 0 || (uVar3 < 32000)))) &&
     ((uVar6 < 0x8000 || ((-2 < (int)uVar6 && (0x8300 < uVar3)))))) {
    uVar3 = *(uint *)(iVar8 + 0x240);
    puVar1 = (undefined2 *)((int)*param_1 + 0x28);
    iVar4 = (*(code *)*puVar1)(pcVar13,param_1,*(uint *)(iVar8 + 0x24) - uVar3,
                               (*(int *)(iVar8 + 0x26) - ((int)uVar3 >> 0xf)) -
                               (uint)(*(uint *)(iVar8 + 0x24) < uVar3),
                               *(int *)(iVar8 + 0x2c) - *(int *)(iVar8 + 0x23e),local_10);
    if (iVar4 != 0) {
      if ((*(int *)(iVar8 + 0x256) != 0) && (*(int *)(iVar8 + 0x254) == 0)) {
        uVar3 = *(uint *)(iVar8 + 0x24);
        iVar4 = *(int *)(iVar8 + 0x26);
        if ((*(int *)(puVar9 + 4) <= iVar4) &&
           ((*(int *)(puVar9 + 4) < iVar4 || (*(uint *)((int)puVar9 + 0xe) < uVar3)))) {
          uVar6 = *(uint *)((int)puVar9 + 0x56);
          iVar4 = ((((int)uVar6 >> 0xf) - iVar4) - (uint)(uVar6 < uVar3)) + *(int *)(puVar9 + 4) +
                  (uint)CARRY2(uVar6 - uVar3,*(uint *)((int)puVar9 + 0xe));
          uVar5 = *(int *)(iVar8 + 0x246) / 2 + *(int *)(iVar8 + 0x240);
          iVar7 = (int)uVar5 >> 0xf;
          if (iVar4 < iVar7) {
            return;
          }
          if ((iVar4 <= iVar7) && ((uVar6 - uVar3) + *(uint *)((int)puVar9 + 0xe) <= uVar5)) {
            return;
          }
        }
      }
      if ((((*(int *)((int)puVar9 + 0x6e) == 0) || (*(int *)(iVar8 + 0x260) == 0)) ||
          (*(int *)(iVar8 + 0x224) == 0)) ||
         (*(int *)((int)puVar9 + 0x72) == 0 && *(int *)(puVar9 + 0x1c) == 0)) {
        if ((*(int *)((int)puVar9 + 0x72) == 0 && *(int *)(puVar9 + 0x1c) == 0) ||
           (*(int *)(iVar8 + 0x224) == 0)) {
          if (*(int *)(puVar9 + 0x19) != 0 || *(int *)((int)puVar9 + 0x62) != 0) {
            iVar8 = *(int *)(puVar9 + 3) + local_4;
            iVar4 = *(int *)((int)puVar9 + 0xe) + local_8;
            uVar10 = *(undefined2 *)(puVar9 + 0x19);
            uVar12 = *(undefined2 *)((int)puVar9 + 0x62);
            uVar3 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(puVar9 + 0x19),
                                                   (char *)*(undefined2 *)((int)puVar9 + 0x62)));
            puVar1 = (undefined2 *)((int)*param_2 + 100);
            (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,
                               uVar3,uVar12,uVar10,iVar4,iVar8);
          }
        }
        else if (*(int *)(iVar8 + 0x256) == 1) {
          FUN_1008_b540((undefined4 *)
                        *(undefined4 *)(*(int *)((int)puVar9 + 0x8e) * 4 + (int)puVar9[0x1c]));
        }
        else {
          puVar2 = (undefined4 *)
                   *(undefined4 *)(*(int *)((int)puVar9 + 0x8e) * 4 + (int)puVar9[0x1c]);
          uVar12 = (undefined2)((ulong)puVar2 >> 0x10);
          FUN_1008_b670(puVar2,*(int *)(iVar8 + 0x252),0x20,0xcc,*(uint *)((int)puVar9 + 0x7a),
                        *(uint *)(puVar9 + 0x1e),
                        *(int *)((int)(undefined4 *)puVar2 + 10) + *(int *)((int)puVar9 + 0xe) +
                        local_8,*(int *)((undefined4 *)puVar2 + 2) + *(int *)(puVar9 + 3) + local_4,
                        0,0,param_2);
        }
      }
      else {
        if (*(int *)((int)puVar9 + 0x72) == 0 && *(int *)(puVar9 + 0x1c) == 0) {
          iVar8 = *(int *)(puVar9 + 3) + local_4 + 2;
          iVar4 = *(int *)((int)puVar9 + 0xe) + local_8 + 2;
          uVar10 = *(undefined2 *)(puVar9 + 0x19);
          uVar12 = *(undefined2 *)((int)puVar9 + 0x62);
          pcVar13 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
          uVar3 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(puVar9 + 0x19),
                                                 (char *)*(undefined2 *)((int)puVar9 + 0x62)));
          puVar1 = (undefined2 *)((int)*param_2 + 100);
          (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,
                             uVar3,uVar12,uVar10,iVar4,iVar8);
        }
        else if ((*(int *)(iVar8 + 0x256) == 1) && (*(int *)((undefined4 *)param_2 + 2) != 0)) {
          pcVar13 = (char *)s_Text_Files____txt__1058_1008;
          FUN_1008_b540((undefined4 *)
                        *(undefined4 *)(*(int *)((int)puVar9 + 0x8e) * 4 + (int)puVar9[0x1c]));
        }
        else {
          puVar2 = (undefined4 *)
                   *(undefined4 *)(*(int *)((int)puVar9 + 0x8e) * 4 + (int)puVar9[0x1c]);
          uVar12 = (undefined2)((ulong)puVar2 >> 0x10);
          pcVar13 = (char *)s_Text_Files____txt__1058_1008;
          FUN_1008_b670(puVar2,*(int *)(iVar8 + 0x252),0x20,0xcc,*(uint *)((int)puVar9 + 0x7a),
                        *(uint *)(puVar9 + 0x1e),
                        *(int *)((int)(undefined4 *)puVar2 + 10) + *(int *)((int)puVar9 + 0xe) +
                        local_8 + 2,
                        *(int *)((undefined4 *)puVar2 + 2) + *(int *)(puVar9 + 3) + local_4 + 2,0,0,
                        param_2);
        }
        local_1e = 0;
        local_22 = 0xb3ca;
        local_20 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        uVar3 = CREATEPEN(pcVar13,0,0xff,2);
        FUN_1038_4cb0((int)&local_22,unaff_SS,uVar3);
        local_1c = FUN_1038_42c6(param_2,(int)&local_22,unaff_SS);
        FUN_1038_4506(param_2,0xd);
        FUN_1038_4964(param_2,*(int *)((int)puVar9 + 0xe) + local_8 + 1,
                      *(int *)(puVar9 + 3) + local_4 + 1,(undefined2 *)CONCAT22(unaff_SS,local_36));
        FUN_1038_49c4(param_2,*(int *)((int)puVar9 + 0xe) + local_8 + 1,
                      *(int *)(puVar9 + 3) + *(int *)(puVar9 + 0x15) + local_4 + -1);
        FUN_1038_49c4(param_2,*(int *)((int)puVar9 + 0xe) + *(int *)((int)puVar9 + 0x56) + local_8 +
                              -1,*(int *)(puVar9 + 3) + *(int *)(puVar9 + 0x15) + local_4 + -1);
        FUN_1038_49c4(param_2,*(int *)((int)puVar9 + 0xe) + *(int *)((int)puVar9 + 0x56) + local_8 +
                              -1,*(int *)(puVar9 + 3) + local_4 + 1);
        FUN_1038_49c4(param_2,*(int *)((int)puVar9 + 0xe) + local_8 + 1,
                      *(int *)(puVar9 + 3) + local_4 + 1);
        FUN_1038_42c6(param_2,(int)local_1c,local_1c._2_2_);
        FUN_1038_4d1a((int)&local_22,unaff_SS);
        FUN_1038_4d42(&local_22,unaff_SS);
      }
    }
  }
  return;
}


