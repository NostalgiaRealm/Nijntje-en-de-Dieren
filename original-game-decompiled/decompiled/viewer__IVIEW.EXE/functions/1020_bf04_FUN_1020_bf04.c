
/* ==== FUN_1020_bf04 @ 1020:bf04 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_bf04(undefined2 * param_1)
 * body: 1020:bf04-1020:c14b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined2 * __stdcall16far FUN_1020_bf04(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined2 uVar10;
  int local_9a;
  undefined2 uStack_98;
  char local_92 [128];
  char *local_12;
  undefined2 local_10;
  undefined2 local_a;
  undefined4 local_8;
  
  FUN_1038_7fce((undefined2 *)param_1,param_1._2_2_,0x68);
  *param_1 = 0xcba6;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *param_1 = 0xcd1a;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  DAT_1058_422a = 0;
  if (DAT_1058_7478 == 0 && DAT_1058_7476 == 0) {
    ((undefined2 *)param_1)[0x22] = 1;
    FUN_1028_86b0(&local_12,unaff_SS);
    if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))
                        ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,DAT_1058_6802,
                         DAT_1058_6804);
    }
    uStack_98 = (undefined2)((ulong)uVar9 >> 0x10);
    local_9a = (int)uVar9;
    uVar5 = GETDC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                  *(undefined2 *)(local_9a + 0x14));
    local_8 = FUN_1038_3f74(uVar5);
    uVar10 = *(undefined2 *)((int)local_8 + 6);
    local_a = GETDEVICECAPS();
    if (DAT_1058_6804 != 0 || DAT_1058_6802 != (int *)0x0) {
      (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))
                ((char *)s_Show_Status_Bar_1058_1326 + 2,DAT_1058_6802,DAT_1058_6804,uVar10);
    }
    RELEASEDC((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)local_8 + 4));
    piVar3 = DAT_1058_6802;
    iVar6 = DAT_1058_6804;
    FUN_1030_3f80(DAT_1058_6802 + 0x5a,DAT_1058_6804,(int *)&local_12,unaff_SS,
                  (char *)s_Proportional_Base_1058_445a,(char *)s_Sound_Files____wav__1058_1053 + 5)
    ;
    FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_92),(char *)CONCAT22(local_10,local_12));
    FUN_1028_0eb8((int *)CONCAT22(param_1._2_2_,(undefined2 *)param_1 + 0x23),
                  (char *)CONCAT22(unaff_SS,local_92));
    iVar7 = FUN_1040_6878();
    ((undefined2 *)param_1)[0x23] = -iVar7;
    FUN_1030_3f80(piVar3 + 0x5a,iVar6,(int *)&local_12,unaff_SS,(char *)s_Fixed_Base_1058_446c,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_92),(char *)CONCAT22(local_10,local_12));
    FUN_1028_0eb8((int *)CONCAT22(param_1._2_2_,(undefined2 *)param_1 + 0x3c),
                  (char *)CONCAT22(unaff_SS,local_92));
    iVar6 = FUN_1040_6878();
    ((undefined2 *)param_1)[0x3c] = -iVar6;
    FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_12));
  }
  else {
    ((undefined2 *)param_1)[0x22] = 0;
    iVar6 = DAT_1058_7478;
    puVar4 = (undefined2 *)(DAT_1058_7476 + 0x60);
    puVar8 = (undefined2 *)param_1 + 0x23;
    for (iVar7 = 0x19; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    puVar4 = (undefined2 *)(DAT_1058_7476 + 0x92);
    puVar8 = (undefined2 *)param_1 + 0x3c;
    for (iVar7 = 0x19; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
  }
  return param_1;
}


