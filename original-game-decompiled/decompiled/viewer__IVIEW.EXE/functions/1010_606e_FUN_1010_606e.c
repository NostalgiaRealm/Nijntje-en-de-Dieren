
/* ==== FUN_1010_606e @ 1010:606e ==== 
 * signature: undefined __stdcall16far FUN_1010_606e(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 1010:606e-1010:62be
 */

void __stdcall16far FUN_1010_606e(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  char cVar4;
  undefined2 *puVar5;
  uint uVar6;
  int in_DX;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  char *unaff_CS;
  undefined4 local_8;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  *(undefined2 *)((int)*(undefined4 *)(iVar7 + 0x4c) + 0x26) = 0;
  cVar4 = *(int *)(iVar7 + 0x32) != 0 || *(int *)(iVar7 + 0x30) != 0;
  if ((*(int *)(iVar7 + 0x36) != 0 || *(int *)(iVar7 + 0x34) != 0) &&
     ((char *)*(int *)((int)*(undefined4 *)(iVar7 + 0x34) + 0x10) != (char *)s_align_1058_270b + 4))
  {
    cVar4 = cVar4 + '\x02';
  }
  if (cVar4 != '\0') {
    piVar1 = (int *)*(undefined4 *)(iVar7 + 0x4c);
    if (((int *)piVar1)[1] == 0 && *piVar1 == 0) {
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      puVar5 = (undefined2 *)FUN_1040_2bb2(6);
      local_8 = (undefined2 *)CONCAT22(in_DX,puVar5);
      if (in_DX == 0 && puVar5 == (undefined2 *)0x0) {
        puVar2 = (undefined2 *)*(undefined4 *)(iVar7 + 0x4c);
        ((undefined2 *)puVar2)[1] = 0;
        *puVar2 = 0;
      }
      else {
        *local_8 = 0x9cce;
        puVar5[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        *local_8 = 0xa318;
        puVar5[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        puVar5[2] = 0;
        *local_8 = 0xa340;
        puVar5[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        puVar2 = (undefined2 *)*(undefined4 *)(iVar7 + 0x4c);
        *puVar2 = puVar5;
        ((undefined2 *)puVar2)[1] = in_DX;
      }
    }
    puVar3 = (undefined2 *)*(undefined4 *)(iVar7 + 0x4c);
    puVar2 = (undefined2 *)((int)*param_2 + 0x30);
    (*(code *)*puVar2)(unaff_CS,param_2,*puVar3,((undefined2 *)puVar3)[1]);
    FUN_1038_4d1a((int)param_3 + 0x30,param_3._2_2_);
    uVar6 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                               (int)param_3 + 0x60);
    FUN_1038_4cb0((int)param_3 + 0x30,param_3._2_2_,uVar6);
  }
  if ((*(int *)(iVar7 + 0x32) != 0 || *(int *)(iVar7 + 0x30) != 0) &&
     ((char *)*(int *)((int)*(undefined4 *)(iVar7 + 0x30) + 0x26) != (char *)s_align_1058_270b + 4))
  {
    DAT_1058_542e = *(undefined2 *)((int)*(undefined4 *)(iVar7 + 0x4c) + 4);
  }
  if ((*(int *)(iVar7 + 0x36) != 0 || *(int *)(iVar7 + 0x34) != 0) &&
     ((char *)*(int *)((int)*(undefined4 *)(iVar7 + 0x34) + 0x18) != (char *)s_align_1058_270b + 4))
  {
    *(undefined2 *)((int)param_3 + 0x25a) =
         *(undefined2 *)((int)*(undefined4 *)(iVar7 + 0x4c) + 0x22);
  }
  if (*(int *)(iVar7 + 0x4a) != 0 || *(int *)(iVar7 + 0x48) != 0) {
    if ((char *)*(int *)((int)*(undefined4 *)(iVar7 + 0x48) + 8) != (char *)s_align_1058_270b + 4) {
      *(undefined2 *)((int)param_3 + 0x23e) =
           *(undefined2 *)((int)*(undefined4 *)(iVar7 + 0x4c) + 6);
    }
    if ((char *)*(int *)((int)*(undefined4 *)(iVar7 + 0x48) + 0x14) != (char *)s_align_1058_270b + 4
       ) {
      *(undefined2 *)((int)param_3 + 0x240) =
           *(undefined2 *)((int)*(undefined4 *)(iVar7 + 0x4c) + 8);
    }
  }
  if (*(int *)(iVar7 + 0x3a) != 0 || *(int *)(iVar7 + 0x38) != 0) {
    uVar11 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x4c) >> 0x10);
    iVar8 = (int)*(undefined4 *)(iVar7 + 0x4c);
    uVar12 = *(undefined2 *)(iVar8 + 0x10);
    *(undefined2 *)(iVar7 + 0x54) = *(undefined2 *)(iVar8 + 0xe);
    *(undefined2 *)(iVar7 + 0x56) = uVar12;
  }
  if (*(int *)(iVar7 + 0x3e) != 0 || *(int *)(iVar7 + 0x3c) != 0) {
    uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x3c) >> 0x10);
    iVar8 = (int)*(undefined4 *)(iVar7 + 0x3c);
    if ((*(int *)(iVar8 + 4) != 0) || (*(int *)(iVar8 + 6) != 0x100)) {
      uVar11 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x4c) >> 0x10);
      iVar8 = (int)*(undefined4 *)(iVar7 + 0x4c);
      uVar12 = *(undefined2 *)(iVar8 + 0x14);
      *(undefined2 *)(iVar7 + 100) = *(undefined2 *)(iVar8 + 0x12);
      *(undefined2 *)(iVar7 + 0x66) = uVar12;
    }
    if (*(int *)(iVar7 + 0x72) != 0 || *(int *)(iVar7 + 0x70) != 0) {
      iVar8 = *(int *)(iVar7 + 0x72);
      uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x4c) >> 0x10);
      iVar9 = (int)*(undefined4 *)(iVar7 + 0x4c);
      if ((*(int *)(iVar9 + 0x18) == *(int *)(iVar7 + 0x70)) && (*(int *)(iVar9 + 0x1a) == iVar8)) {
        uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x3c) >> 0x10);
        iVar9 = (int)*(undefined4 *)(iVar7 + 0x3c);
        *(int *)(iVar9 + 0x16) = *(int *)(iVar7 + 0x70);
        *(int *)(iVar9 + 0x18) = iVar8;
        *(undefined2 *)(iVar7 + 0x72) = 0;
        *(undefined2 *)(iVar7 + 0x70) = 0;
      }
    }
  }
  return;
}


