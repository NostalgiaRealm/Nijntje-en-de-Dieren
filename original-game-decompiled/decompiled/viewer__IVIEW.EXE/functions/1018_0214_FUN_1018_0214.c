
/* ==== FUN_1018_0214 @ 1018:0214 ==== 
 * signature: undefined __stdcall16far FUN_1018_0214(undefined4 * param_1, int * param_2, int param_3, int * param_4, undefined4 param_5, undefined4 param_6)
 * body: 1018:0214-1018:0c34
 */

void __stdcall16far
FUN_1018_0214(undefined4 *param_1,int *param_2,int param_3,int *param_4,undefined4 param_5,
             undefined4 param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  int local_22;
  
  uVar10 = (undefined2)((ulong)param_6 >> 0x10);
  iVar8 = (int)param_6;
  puVar9 = (undefined4 *)param_1;
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(int *)(iVar8 + 0x22e) != 0) &&
     (*(int *)((int)puVar9 + 0x4a) != 0 || *(int *)(puVar9 + 0x12) != 0)) {
    puVar4 = (undefined2 *)((int)*param_1 + 0x70);
    (*(code *)*puVar4)();
  }
  FUN_1010_5254(param_1);
  uVar12 = *(undefined2 *)((int)param_5 + 6);
  GETTEXTMETRICS();
  if ((*(int *)(iVar8 + 0x26a) <= *(int *)(iVar8 + 0x268)) &&
     (*param_4 < *(int *)(iVar8 + 0x26a) + *(int *)(puVar9 + 0x15))) {
    iVar5 = *(int *)((int)puVar9 + 0x56);
    if (*(int *)((int)puVar9 + 0x56) < local_22) {
      iVar5 = local_22;
    }
    *(int *)(iVar8 + 0x270) = iVar5 + DAT_1058_542e;
    *(undefined2 *)(iVar8 + 0x274) = 0;
    iVar5 = FUN_1028_7f10(puVar9,uVar11,0x3562,(char *)s_Sound_Files____wav__1058_1053 + 5);
    if ((iVar5 != 0) ||
       (iVar5 = FUN_1028_7f10(puVar9,uVar11,0x3576,(char *)s_Sound_Files____wav__1058_1053 + 5),
       iVar5 != 0)) {
      if (*(int *)(puVar9 + 0x16) == 0) {
        iVar5 = (*(int *)((int)puVar9 + 0x56) - local_22) / 2;
      }
      else {
        if (*(int *)(puVar9 + 0x16) != 3) goto LAB_1018_031f;
        iVar5 = *(int *)((int)puVar9 + 0x56) - local_22;
      }
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      *(int *)(iVar8 + 0x274) = iVar5;
    }
LAB_1018_031f:
    if (param_3 != 0) {
      puVar4 = (undefined2 *)((int)*param_1 + 0x1c);
      (*(code *)*puVar4)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,*param_4,
                         param_5,param_6,uVar12);
    }
    iVar8 = *(int *)(puVar9 + 0x15) + *(int *)(iVar8 + 0x26a);
    if (iVar8 < *param_2) {
      iVar8 = *param_2;
    }
    *param_2 = iVar8;
LAB_1018_0374:
    puVar4 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar4)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_2,
                       param_4,param_5,param_6);
    return;
  }
  if ((*(int *)(iVar8 + 0x268) < *(int *)(iVar8 + 0x26a)) ||
     (*param_4 < *(int *)(iVar8 + 0x26a) + *(int *)(puVar9 + 0x15))) {
    if ((*(int *)(iVar8 + 0x26a) <= *(int *)(iVar8 + 0x268)) ||
       (*(int *)(iVar8 + 0x26a) + *(int *)(puVar9 + 0x15) <= *param_4)) {
      iVar5 = FUN_1028_7f10(puVar9,uVar11,0x3562,(char *)s_Sound_Files____wav__1058_1053 + 5);
      if ((iVar5 == 0) &&
         (iVar5 = FUN_1028_7f10(puVar9,uVar11,0x3576,(char *)s_Sound_Files____wav__1058_1053 + 5),
         iVar5 == 0)) {
        iVar5 = (*(int *)(iVar8 + 0x270) - *(int *)(iVar8 + 0x274)) - DAT_1058_542e;
        if (iVar5 < *(int *)((int)puVar9 + 0x56)) {
          iVar5 = *(int *)((int)puVar9 + 0x56);
        }
        *(int *)(iVar8 + 0x270) = iVar5 + *(int *)(iVar8 + 0x274) + DAT_1058_542e;
        goto LAB_1018_0bfa;
      }
      if (*(int *)(puVar9 + 0x16) == 0) {
        iVar5 = local_22 / 2 + *(int *)(iVar8 + 0x274);
        iVar6 = *(int *)((int)puVar9 + 0x56) / 2;
        if (iVar5 < iVar6) {
          iVar5 = iVar6;
        }
        iVar7 = ((*(int *)(iVar8 + 0x270) - *(int *)(iVar8 + 0x274)) - local_22 / 2) - DAT_1058_542e
        ;
        if (iVar7 < iVar6) {
          iVar7 = iVar6;
        }
        *(int *)(iVar8 + 0x270) = iVar5 + iVar7 + DAT_1058_542e;
        iVar5 = (*(int *)((int)puVar9 + 0x56) - local_22) / 2;
joined_r0x10180a5e:
        if (iVar5 < 0) {
          iVar5 = 0;
        }
        if (iVar5 < *(int *)(iVar8 + 0x274)) {
          iVar5 = *(int *)(iVar8 + 0x274);
        }
        *(int *)(iVar8 + 0x274) = iVar5;
      }
      else {
        if (*(int *)(puVar9 + 0x16) == 3) {
          iVar5 = *(int *)(iVar8 + 0x274) + local_22;
          if (iVar5 < *(int *)((int)puVar9 + 0x56)) {
            iVar5 = *(int *)((int)puVar9 + 0x56);
          }
          *(int *)(iVar8 + 0x270) =
               *(int *)(iVar8 + 0x270) +
               ((iVar5 - *(int *)(iVar8 + 0x274)) - local_22) + DAT_1058_542e;
          iVar5 = *(int *)((int)puVar9 + 0x56) - local_22;
          goto joined_r0x10180a5e;
        }
        if (*(int *)(puVar9 + 0x16) == 4) {
          iVar5 = (*(int *)(iVar8 + 0x270) - *(int *)(iVar8 + 0x274)) - DAT_1058_542e;
          if (iVar5 < *(int *)((int)puVar9 + 0x56)) {
            iVar5 = *(int *)((int)puVar9 + 0x56);
          }
          *(int *)(iVar8 + 0x270) = iVar5 + *(int *)(iVar8 + 0x274) + DAT_1058_542e;
        }
      }
      if ((*(int *)(puVar9 + 0x16) != 1) && (*(int *)(puVar9 + 0x16) != 2)) {
LAB_1018_0bfa:
        *(int *)(iVar8 + 0x26a) = *(int *)(iVar8 + 0x26a) + *(int *)(puVar9 + 0x15);
        iVar5 = *(int *)(iVar8 + 0x26a);
        if (iVar5 < *param_2) {
          iVar5 = *param_2;
        }
        *param_2 = iVar5;
        if (*(int *)(puVar9 + 0x15) < 1) {
          return;
        }
        *(undefined2 *)(iVar8 + 0x276) = 0;
        return;
      }
      uVar3 = *(uint *)(iVar8 + 0x270);
      puVar1 = (uint *)((int)puVar9 + 0xe);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar3;
      *(uint *)(puVar9 + 4) = *(int *)(puVar9 + 4) + ((int)uVar3 >> 0xf) + (uint)CARRY2(uVar2,uVar3)
      ;
      if (param_3 != 0) {
        puVar4 = (undefined2 *)((int)*param_1 + 0x30);
        (*(code *)*puVar4)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_5);
        FUN_1000_a35c();
      }
      uVar3 = *(uint *)(iVar8 + 0x270);
      puVar1 = (uint *)(iVar8 + 0x26c);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar3;
      *(int *)(iVar8 + 0x26e) =
           *(int *)(iVar8 + 0x26e) + ((int)uVar3 >> 0xf) + (uint)CARRY2(uVar2,uVar3);
      iVar5 = FUN_1000_daa8(param_6,*(uint *)(iVar8 + 0x26c),*(int *)(iVar8 + 0x26e));
      *(int *)(iVar8 + 0x268) = *(int *)(iVar8 + 0x268) - iVar5;
      iVar5 = FUN_1000_dafa(param_6,*(uint *)(iVar8 + 0x26c),*(int *)(iVar8 + 0x26e));
      *param_4 = *param_4 + iVar5;
      iVar5 = *(int *)(puVar9 + 0x15) + *(int *)(iVar8 + 0x268);
      *(int *)(iVar8 + 0x26a) = iVar5;
      if (iVar5 < *param_2) {
        iVar5 = *param_2;
      }
      *param_2 = iVar5;
      *(int *)(iVar8 + 0x270) = local_22 + DAT_1058_542e;
      *(undefined2 *)(iVar8 + 0x274) = 0;
      if (*(int *)(puVar9 + 0x16) != 1) goto LAB_1018_0939;
      *(undefined2 *)(iVar8 + *(int *)(iVar8 + 0x2d0) * 8 + 0x280) = *(undefined2 *)(puVar9 + 0x15);
      uVar12 = *(undefined2 *)(iVar8 + 0x26e);
      iVar5 = *(int *)(iVar8 + 0x2d0) * 8;
      *(undefined2 *)(iVar8 + iVar5 + 0x282) = *(undefined2 *)(iVar8 + 0x26c);
      *(undefined2 *)(iVar8 + iVar5 + 0x284) = uVar12;
      *(undefined2 *)(iVar8 + *(int *)(iVar8 + 0x2d0) * 8 + 0x286) =
           *(undefined2 *)((int)puVar9 + 0x56);
      *(int *)(iVar8 + 0x2d0) = *(int *)(iVar8 + 0x2d0) + 1;
      *(undefined2 *)(puVar9 + 3) = *(undefined2 *)(iVar8 + 0x268);
LAB_1018_092a:
      *(int *)(iVar8 + 0x268) = *(int *)(iVar8 + 0x268) + *(int *)(puVar9 + 0x15);
      goto LAB_1018_05af;
    }
    *(undefined2 *)(puVar9 + 3) = *(undefined2 *)(iVar8 + 0x268);
    uVar3 = *(uint *)(iVar8 + 0x270);
    puVar1 = (uint *)((int)puVar9 + 0xe);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar3;
    *(uint *)(puVar9 + 4) = *(int *)(puVar9 + 4) + ((int)uVar3 >> 0xf) + (uint)CARRY2(uVar2,uVar3);
    if (param_3 != 0) {
      puVar4 = (undefined2 *)((int)*param_1 + 0x30);
      (*(code *)*puVar4)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_5);
      FUN_1000_a35c();
    }
    uVar3 = *(uint *)(iVar8 + 0x270);
    puVar1 = (uint *)(iVar8 + 0x26c);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar3;
    *(int *)(iVar8 + 0x26e) =
         *(int *)(iVar8 + 0x26e) + ((int)uVar3 >> 0xf) + (uint)CARRY2(uVar2,uVar3);
    iVar5 = FUN_1000_daa8(param_6,*(uint *)(iVar8 + 0x26c),*(int *)(iVar8 + 0x26e));
    *(int *)(iVar8 + 0x268) = *(int *)(iVar8 + 0x268) - iVar5;
    iVar5 = FUN_1000_dafa(param_6,*(uint *)(iVar8 + 0x26c),*(int *)(iVar8 + 0x26e));
    *param_4 = *param_4 + iVar5;
    *(undefined2 *)(puVar9 + 3) = *(undefined2 *)(iVar8 + 0x268);
    if (*param_4 < *(int *)(puVar9 + 0x15) + *(int *)(iVar8 + 0x268)) {
      iVar5 = *(int *)((int)puVar9 + 0x56);
      if (*(int *)((int)puVar9 + 0x56) < local_22) {
        iVar5 = local_22;
      }
      *(int *)(iVar8 + 0x270) = iVar5 + DAT_1058_542e;
      *(undefined2 *)(iVar8 + 0x274) = 0;
      iVar5 = FUN_1028_7f10(puVar9,uVar11,0x3562,(char *)s_Sound_Files____wav__1058_1053 + 5);
      if ((iVar5 != 0) ||
         (iVar5 = FUN_1028_7f10(puVar9,uVar11,0x3576,(char *)s_Sound_Files____wav__1058_1053 + 5),
         iVar5 != 0)) {
        if (*(int *)(puVar9 + 0x16) == 0) {
          iVar5 = (*(int *)((int)puVar9 + 0x56) - local_22) / 2;
        }
        else {
          if (*(int *)(puVar9 + 0x16) != 3) goto LAB_1018_0716;
          iVar5 = *(int *)((int)puVar9 + 0x56) - local_22;
        }
        if (iVar5 < 0) {
          iVar5 = 0;
        }
        *(int *)(iVar8 + 0x274) = iVar5;
      }
LAB_1018_0716:
      iVar8 = *(int *)(puVar9 + 0x15) + *(int *)(iVar8 + 0x268);
      if (iVar8 < *param_2) {
        iVar8 = *param_2;
      }
      *param_2 = iVar8;
      if (param_3 != 0) {
        puVar4 = (undefined2 *)((int)*param_1 + 0x1c);
        (*(code *)*puVar4)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,*param_4,
                           param_5,param_6);
      }
      goto LAB_1018_0374;
    }
    iVar5 = *(int *)(puVar9 + 0x15) + *(int *)(iVar8 + 0x268);
    *(int *)(iVar8 + 0x26a) = iVar5;
    if (iVar5 < *param_2) {
      iVar5 = *param_2;
    }
    *param_2 = iVar5;
    *(undefined2 *)(iVar8 + 0x276) = 0;
    *(int *)(iVar8 + 0x270) = local_22 + DAT_1058_542e;
    *(undefined2 *)(iVar8 + 0x274) = 0;
    iVar5 = FUN_1028_7f10(puVar9,uVar11,0x3562,(char *)s_Sound_Files____wav__1058_1053 + 5);
    if ((iVar5 == 0) &&
       (iVar5 = FUN_1028_7f10(puVar9,uVar11,0x3576,(char *)s_Sound_Files____wav__1058_1053 + 5),
       iVar5 == 0)) goto LAB_1018_0946;
    if (*(int *)(puVar9 + 0x16) == 0) {
      iVar5 = local_22 / 2 + *(int *)(iVar8 + 0x274);
      iVar6 = *(int *)((int)puVar9 + 0x56) / 2;
      if (iVar5 < iVar6) {
        iVar5 = iVar6;
      }
      iVar7 = ((*(int *)(iVar8 + 0x270) - *(int *)(iVar8 + 0x274)) - local_22 / 2) - DAT_1058_542e;
      if (iVar7 < iVar6) {
        iVar7 = iVar6;
      }
      *(int *)(iVar8 + 0x270) = iVar5 + iVar7 + DAT_1058_542e;
      iVar5 = (*(int *)((int)puVar9 + 0x56) - local_22) / 2;
joined_r0x10180897:
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      if (iVar5 < *(int *)(iVar8 + 0x274)) {
        iVar5 = *(int *)(iVar8 + 0x274);
      }
      *(int *)(iVar8 + 0x274) = iVar5;
    }
    else {
      if (*(int *)(puVar9 + 0x16) == 3) {
        iVar5 = *(int *)(iVar8 + 0x274) + local_22;
        if (iVar5 < *(int *)((int)puVar9 + 0x56)) {
          iVar5 = *(int *)((int)puVar9 + 0x56);
        }
        *(int *)(iVar8 + 0x270) =
             *(int *)(iVar8 + 0x270) +
             ((iVar5 - *(int *)(iVar8 + 0x274)) - local_22) + DAT_1058_542e;
        iVar5 = *(int *)((int)puVar9 + 0x56) - local_22;
        goto joined_r0x10180897;
      }
      if (*(int *)(puVar9 + 0x16) == 4) {
        iVar5 = (*(int *)(iVar8 + 0x270) - *(int *)(iVar8 + 0x274)) - DAT_1058_542e;
        if (iVar5 < *(int *)((int)puVar9 + 0x56)) {
          iVar5 = *(int *)((int)puVar9 + 0x56);
        }
        *(int *)(iVar8 + 0x270) = iVar5 + *(int *)(iVar8 + 0x274) + DAT_1058_542e;
      }
    }
    if (*(int *)(puVar9 + 0x16) == 1) goto LAB_1018_08db;
LAB_1018_0939:
    if (*(int *)(puVar9 + 0x16) != 2) {
      return;
    }
  }
  else {
    iVar5 = *(int *)(puVar9 + 0x15) + *(int *)(iVar8 + 0x268);
    *(int *)(iVar8 + 0x26a) = iVar5;
    if (iVar5 < *param_2) {
      iVar5 = *param_2;
    }
    *param_2 = iVar5;
    *(undefined2 *)(iVar8 + 0x276) = 0;
    *(int *)(iVar8 + 0x270) = local_22 + DAT_1058_542e;
    *(undefined2 *)(iVar8 + 0x274) = 0;
    iVar5 = FUN_1028_7f10(puVar9,uVar11,0x3562,(char *)s_Sound_Files____wav__1058_1053 + 5);
    if ((iVar5 == 0) &&
       (iVar5 = FUN_1028_7f10(puVar9,uVar11,0x3576,(char *)s_Sound_Files____wav__1058_1053 + 5),
       iVar5 == 0)) {
LAB_1018_0946:
      iVar5 = (*(int *)(iVar8 + 0x270) - *(int *)(iVar8 + 0x274)) - DAT_1058_542e;
      if (iVar5 < *(int *)((int)puVar9 + 0x56)) {
        iVar5 = *(int *)((int)puVar9 + 0x56);
      }
      *(int *)(iVar8 + 0x270) = iVar5 + *(int *)(iVar8 + 0x274) + DAT_1058_542e;
      return;
    }
    if (*(int *)(puVar9 + 0x16) == 0) {
      iVar5 = local_22 / 2 + *(int *)(iVar8 + 0x274);
      iVar6 = *(int *)((int)puVar9 + 0x56) / 2;
      if (iVar5 < iVar6) {
        iVar5 = iVar6;
      }
      iVar7 = ((*(int *)(iVar8 + 0x270) - *(int *)(iVar8 + 0x274)) - local_22 / 2) - DAT_1058_542e;
      if (iVar7 < iVar6) {
        iVar7 = iVar6;
      }
      *(int *)(iVar8 + 0x270) = iVar5 + iVar7 + DAT_1058_542e;
      iVar5 = (*(int *)((int)puVar9 + 0x56) - local_22) / 2;
joined_r0x101804c9:
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      if (iVar5 < *(int *)(iVar8 + 0x274)) {
        iVar5 = *(int *)(iVar8 + 0x274);
      }
      *(int *)(iVar8 + 0x274) = iVar5;
    }
    else {
      if (*(int *)(puVar9 + 0x16) == 3) {
        iVar5 = *(int *)(iVar8 + 0x274) + local_22;
        if (iVar5 < *(int *)((int)puVar9 + 0x56)) {
          iVar5 = *(int *)((int)puVar9 + 0x56);
        }
        *(int *)(iVar8 + 0x270) =
             *(int *)(iVar8 + 0x270) +
             ((iVar5 - *(int *)(iVar8 + 0x274)) - local_22) + DAT_1058_542e;
        iVar5 = *(int *)((int)puVar9 + 0x56) - local_22;
        goto joined_r0x101804c9;
      }
      iVar5 = (*(int *)(iVar8 + 0x270) - *(int *)(iVar8 + 0x274)) - DAT_1058_542e;
      if (iVar5 < *(int *)((int)puVar9 + 0x56)) {
        iVar5 = *(int *)((int)puVar9 + 0x56);
      }
      *(int *)(iVar8 + 0x270) = iVar5 + *(int *)(iVar8 + 0x274) + DAT_1058_542e;
    }
    if (*(int *)(puVar9 + 0x16) == 1) {
      *(int *)(iVar8 + 0x270) = local_22 + DAT_1058_542e;
      *(undefined2 *)(iVar8 + 0x274) = 0;
LAB_1018_08db:
      *(undefined2 *)(iVar8 + *(int *)(iVar8 + 0x2d0) * 8 + 0x280) = *(undefined2 *)(puVar9 + 0x15);
      uVar12 = *(undefined2 *)(iVar8 + 0x26e);
      iVar5 = *(int *)(iVar8 + 0x2d0) * 8;
      *(undefined2 *)(iVar8 + iVar5 + 0x282) = *(undefined2 *)(iVar8 + 0x26c);
      *(undefined2 *)(iVar8 + iVar5 + 0x284) = uVar12;
      *(undefined2 *)(iVar8 + *(int *)(iVar8 + 0x2d0) * 8 + 0x286) =
           *(undefined2 *)((int)puVar9 + 0x56);
      *(int *)(iVar8 + 0x2d0) = *(int *)(iVar8 + 0x2d0) + 1;
      goto LAB_1018_092a;
    }
    if (*(int *)(puVar9 + 0x16) != 2) {
      return;
    }
    *(int *)(iVar8 + 0x270) = local_22 + DAT_1058_542e;
    *(undefined2 *)(iVar8 + 0x274) = 0;
  }
  *(undefined2 *)(iVar8 + *(int *)(iVar8 + 0x322) * 8 + 0x2d2) = *(undefined2 *)(puVar9 + 0x15);
  uVar12 = *(undefined2 *)(iVar8 + 0x26e);
  iVar5 = *(int *)(iVar8 + 0x322) * 8;
  *(undefined2 *)(iVar8 + iVar5 + 0x2d4) = *(undefined2 *)(iVar8 + 0x26c);
  *(undefined2 *)(iVar8 + iVar5 + 0x2d6) = uVar12;
  *(undefined2 *)(iVar8 + *(int *)(iVar8 + 0x322) * 8 + 0x2d8) = *(undefined2 *)((int)puVar9 + 0x56)
  ;
  *(int *)(iVar8 + 0x322) = *(int *)(iVar8 + 0x322) + 1;
  *(int *)(puVar9 + 3) = *param_4 - *(int *)(puVar9 + 0x15);
  *param_4 = *param_4 - *(int *)(puVar9 + 0x15);
LAB_1018_05af:
  *(undefined2 *)(iVar8 + 0x26a) = *(undefined2 *)(iVar8 + 0x268);
  *(undefined2 *)(iVar8 + 0x276) = 1;
  return;
}


