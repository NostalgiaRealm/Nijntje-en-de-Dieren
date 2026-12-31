
/* ==== FUN_1000_a3a4 @ 1000:a3a4 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_a3a4(undefined4 param_1, uint * param_2, undefined2 * param_3, int param_4, undefined2 param_5, undefined4 param_6, undefined4 * param_7)
 * body: 1000:a3a4-1000:a678
 */

undefined4 __stdcall16far
FUN_1000_a3a4(undefined4 param_1,uint *param_2,undefined2 *param_3,int param_4,undefined2 param_5,
             undefined4 param_6,undefined4 *param_7)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 unaff_CS;
  char *pcVar17;
  char *pcVar18;
  undefined2 unaff_SS;
  bool bVar19;
  int local_66 [4];
  int local_5e;
  char local_5c;
  char local_5b;
  byte local_54 [32];
  undefined4 local_34;
  int local_28;
  uint local_26;
  int local_24;
  int local_22 [16];
  
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  *(undefined2 *)(iVar8 + 0x268) = 0;
  *(undefined2 *)(iVar8 + 0x26a) = 0;
  *(undefined2 *)(iVar8 + 0x26e) = 0;
  *(undefined2 *)(iVar8 + 0x26c) = 0;
  *(undefined2 *)(iVar8 + 0x270) = 0;
  *(undefined2 *)(iVar8 + 0x276) = 2;
  *(undefined2 *)(iVar8 + 0x274) = 0;
  *(int *)(iVar8 + 0x272) = DAT_1058_542e - *(int *)(iVar8 + 0x60);
  uVar13 = (undefined2)((ulong)param_2 >> 0x10);
  puVar9 = (uint *)param_2;
  puVar9[1] = 0;
  *param_2 = 0;
  *param_3 = 0;
  uVar16 = *(undefined2 *)((int)(undefined4 *)param_7 + 6);
  pcVar18 = (char *)s_Show_Status_Bar_1058_1326 + 2;
  GETTEXTMETRICS(unaff_CS,local_22,unaff_SS);
  *(int *)(iVar8 + 0x270) = local_22[0] + DAT_1058_542e;
  local_28 = 0;
  DAT_1058_747c = 0;
  DAT_1058_747a = 0;
  local_24 = 0;
  local_26 = 0;
  do {
    uVar14 = (undefined2)((ulong)param_6 >> 0x10);
    iVar10 = (int)param_6;
    if ((*(int *)(iVar10 + 6) < local_24) ||
       ((*(int *)(iVar10 + 6) <= local_24 && (*(uint *)(iVar10 + 4) <= local_26)))) {
      uVar6 = *(uint *)(iVar8 + 0x26e);
      *param_2 = *(uint *)(iVar8 + 0x26c);
      puVar9[1] = uVar6;
      if (*(int *)(iVar8 + 0x276) == 0) {
        if (((param_4 != 0) && (-1 < *(int *)(iVar10 + 6))) &&
           ((0 < *(int *)(iVar10 + 6) || (*(int *)(iVar10 + 4) != 0)))) {
          FUN_1000_a35c();
        }
        uVar2 = *(uint *)(iVar8 + 0x270);
        uVar6 = *param_2;
        *param_2 = *param_2 + uVar2;
        puVar9[1] = puVar9[1] + ((int)uVar2 >> 0xf) + (uint)CARRY2(uVar6,uVar2);
      }
      if (1 < *(int *)(iVar8 + 0x276)) {
        uVar2 = *(uint *)(iVar8 + 0x270);
        uVar6 = *param_2;
        *param_2 = *param_2 - uVar2;
        puVar9[1] = (puVar9[1] - ((int)uVar2 >> 0xf)) - (uint)(uVar6 < uVar2);
      }
      return CONCAT22(puVar9[1],*param_2);
    }
    iVar11 = local_26 * 4;
    uVar15 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0xc) >> 0x10);
    iVar10 = (int)*(undefined4 *)(iVar10 + 0xc);
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar10 + iVar11) + 0x18);
    (*(code *)*puVar3)(pcVar18,*(undefined2 *)(iVar10 + iVar11),*(undefined2 *)(iVar10 + iVar11 + 2)
                       ,param_3,param_4,&param_5);
    if (((local_28 == 0) && (*(int *)(iVar8 + 0x256) == 0)) && (*(int *)(iVar8 + 0x254) == 0)) {
      uVar4 = *(undefined4 *)((int)param_6 + 0xc);
      uVar4 = *(undefined4 *)((int)uVar4 + iVar11);
      uVar14 = (undefined2)((ulong)uVar4 >> 0x10);
      iVar10 = (int)uVar4;
      uVar6 = *(uint *)(iVar10 + 0xe);
      uVar5 = uVar6 - *(uint *)(iVar8 + 0x24);
      uVar2 = *(uint *)(iVar8 + 0x240);
      uVar7 = uVar5 + uVar2;
      uVar1 = *(uint *)(iVar8 + 0x24c);
      iVar11 = ((*(int *)(iVar10 + 0x10) - *(int *)(iVar8 + 0x26)) -
               (uint)(uVar6 < *(uint *)(iVar8 + 0x24))) + ((int)uVar2 >> 0xf) +
               (uint)CARRY2(uVar5,uVar2) + ((int)uVar1 >> 0xf) + (uint)CARRY2(uVar7,uVar1);
      uVar6 = *(int *)(iVar8 + 0x250) + 500;
      iVar10 = (int)uVar6 >> 0xf;
      if (((iVar10 <= iVar11) && ((iVar10 < iVar11 || (uVar6 < uVar7 + uVar1)))) &&
         (*(int *)(iVar8 + 0x27e) < 2)) {
        if (*(int *)(iVar8 + 0x27e) == 1) {
          puVar3 = (undefined2 *)((int)*param_7 + 0x30);
          local_34 = (*(code *)*puVar3)(pcVar18,(undefined4 *)param_7,(int)((ulong)param_7 >> 0x10),
                                        iVar8 + 0x30,uVar12,uVar16);
          iVar10 = FUN_1000_c7f6(param_1,(int)local_34,(int)((ulong)local_34 >> 0x10));
          pcVar17 = pcVar18;
          if (iVar10 != 0) {
            pcVar17 = (char *)s_Show_Status_Bar_1058_1326 + 2;
            GETOBJECT(pcVar18,local_66,unaff_SS,0x32);
            if (((*(int *)(iVar8 + 0x60) == local_66[0]) && (*(int *)(iVar8 + 0x68) == local_5e)) &&
               ((*(char *)(iVar8 + 0x6b) == local_5b && (*(char *)(iVar8 + 0x6a) == local_5c)))) {
              pcVar17 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
              iVar10 = FUN_1040_2c8e((byte *)CONCAT22(unaff_SS,local_54),
                                     (char *)CONCAT22(uVar12,(char *)(iVar8 + 0x72)));
              if (iVar10 == 0) {
                FUN_1000_c72c(param_1,(int)local_34,local_34._2_2_);
                pcVar18 = pcVar17;
                goto LAB_1000_a592;
              }
            }
          }
          puVar3 = (undefined2 *)((int)*param_7 + 0x30);
          uVar16 = (int)local_34;
          (*(code *)*puVar3)(pcVar17,(undefined4 *)param_7,(int)((ulong)param_7 >> 0x10),
                             (int)local_34,local_34._2_2_);
          pcVar18 = pcVar17;
        }
        else {
LAB_1000_a592:
          uVar4 = *(undefined4 *)((int)param_6 + 0xc);
          uVar16 = (undefined2)((ulong)uVar4 >> 0x10);
          iVar10 = (int)uVar4;
          DAT_1058_747a = *(undefined2 *)(iVar10 + local_26 * 4);
          DAT_1058_747c = *(undefined2 *)(iVar10 + local_26 * 4 + 2);
          INVALIDATERECT(pcVar18,1,0,0,*(undefined2 *)(iVar8 + 0x14));
          uVar16 = *(undefined2 *)(iVar8 + 0x14);
          UPDATEWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2);
          local_28 = 1;
          DAT_1058_747c = 0;
          DAT_1058_747a = 0;
          pcVar18 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        }
      }
    }
    bVar19 = 0xfffe < local_26;
    local_26 = local_26 + 1;
    local_24 = local_24 + (uint)bVar19;
  } while( true );
}


