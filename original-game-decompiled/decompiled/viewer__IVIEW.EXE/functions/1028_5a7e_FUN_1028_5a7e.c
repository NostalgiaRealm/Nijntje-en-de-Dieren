
/* ==== FUN_1028_5a7e @ 1028:5a7e ==== 
 * signature: undefined __stdcall16far FUN_1028_5a7e(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 1028:5a7e-1028:5d03
 */

void __stdcall16far FUN_1028_5a7e(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  byte bVar4;
  bool bVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined1 extraout_AH;
  int extraout_DX;
  int extraout_DX_00;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar12;
  int local_72;
  undefined4 local_4a;
  undefined1 local_34 [50];
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  bVar4 = *(int *)(iVar8 + 0x32) != 0 || *(int *)(iVar8 + 0x30) != 0;
  if ((*(int *)(iVar8 + 0x36) != 0 || *(int *)(iVar8 + 0x34) != 0) &&
     ((char *)*(int *)((int)*(undefined4 *)(iVar8 + 0x34) + 0x10) != (char *)s_align_1058_270b + 4))
  {
    bVar4 = bVar4 + 2;
  }
  if (bVar4 != 0) {
    piVar3 = (int *)*(undefined4 *)(iVar8 + 0x4c);
    if (((int *)piVar3)[1] == 0 && *piVar3 == 0) {
      puVar1 = (undefined2 *)((int)*param_2 + 0x30);
      uVar12 = (*(code *)*puVar1)();
      puVar1 = (undefined2 *)*(undefined4 *)(iVar8 + 0x4c);
      *puVar1 = (int)uVar12;
      ((undefined2 *)puVar1)[1] = (int)((ulong)uVar12 >> 0x10);
    }
    piVar3 = (int *)*(undefined4 *)(iVar8 + 0x4c);
    if (((int *)piVar3)[1] != 0 || *piVar3 != 0) {
      GETOBJECT(unaff_CS,local_34,unaff_SS,0x32);
      iVar9 = extraout_DX;
      if (bVar4 != 2) {
        puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar8 + 0x30) + 0x14);
        (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(iVar8 + 0x30),
                           *(undefined2 *)(iVar8 + 0x32),local_34);
        iVar9 = extraout_DX_00;
      }
      if (1 < bVar4) {
        FUN_1028_1984(CONCAT22(*(undefined2 *)(iVar8 + 0x36),*(undefined2 *)(iVar8 + 0x34)),
                      (undefined1 *)CONCAT22(unaff_SS,local_34));
      }
      puVar6 = (undefined2 *)FUN_1040_2bb2(6);
      local_4a = (undefined2 *)CONCAT22(iVar9,puVar6);
      if (iVar9 == 0 && puVar6 == (undefined2 *)0x0) {
        *(undefined2 *)(iVar8 + 0x52) = 0;
        *(undefined2 *)(iVar8 + 0x50) = 0;
      }
      else {
        *local_4a = 0x9cce;
        puVar6[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        *local_4a = 0xa318;
        puVar6[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        puVar6[2] = 0;
        *local_4a = 0xa340;
        puVar6[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        *(undefined2 *)(iVar8 + 0x50) = puVar6;
        *(int *)(iVar8 + 0x52) = iVar9;
      }
      uVar7 = CREATEFONTINDIRECT();
      bVar5 = FUN_1038_4cb0(*(int *)(iVar8 + 0x50),*(int *)(iVar8 + 0x52),uVar7);
      if (CONCAT11(extraout_AH,bVar5) == 0) {
        puVar2 = (undefined2 *)*(undefined4 *)(iVar8 + 0x4c);
        puVar1 = (undefined2 *)((int)*param_2 + 0x30);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_2,
                           *puVar2,((undefined2 *)puVar2)[1]);
        if (*(int *)(iVar8 + 0x52) != 0 || (undefined4 *)*(int *)(iVar8 + 0x50) != (undefined4 *)0x0
           ) {
          puVar1 = (undefined2 *)((int)*(undefined4 *)*(int *)(iVar8 + 0x50) + 4);
          (*(code *)*puVar1)();
        }
        *(undefined2 *)(iVar8 + 0x52) = 0;
        *(undefined2 *)(iVar8 + 0x50) = 0;
      }
      else {
        puVar1 = (undefined2 *)((int)*param_2 + 0x30);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_2,
                           *(undefined2 *)(iVar8 + 0x50),*(undefined2 *)(iVar8 + 0x52));
      }
    }
  }
  if ((*(int *)(iVar8 + 0x32) != 0 || *(int *)(iVar8 + 0x30) != 0) &&
     ((char *)*(int *)((int)*(undefined4 *)(iVar8 + 0x30) + 0x26) != (char *)s_align_1058_270b + 4))
  {
    *(int *)((int)*(undefined4 *)(iVar8 + 0x4c) + 4) = DAT_1058_542e;
    piVar3 = (int *)*(undefined4 *)(iVar8 + 0x4c);
    if (((int *)piVar3)[1] != 0 || *piVar3 != 0) {
      GETTEXTMETRICS();
      uVar11 = (undefined2)((ulong)*(undefined4 *)(iVar8 + 0x30) >> 0x10);
      iVar9 = (int)*(undefined4 *)(iVar8 + 0x30);
      iVar9 = FUN_1028_6230(*(undefined2 *)(iVar9 + 0x22),*(undefined2 *)(iVar9 + 0x24),
                            *(undefined2 *)(iVar9 + 0x26),local_72,0);
      DAT_1058_542e = iVar9 - local_72;
    }
  }
  if ((*(int *)(iVar8 + 0x36) != 0 || *(int *)(iVar8 + 0x34) != 0) &&
     ((char *)*(int *)((int)*(undefined4 *)(iVar8 + 0x34) + 0x18) != (char *)s_align_1058_270b + 4))
  {
    *(undefined2 *)((int)*(undefined4 *)(iVar8 + 0x4c) + 0x22) =
         *(undefined2 *)((int)param_3 + 0x25a);
    *(undefined2 *)((int)param_3 + 0x25a) =
         *(undefined2 *)((int)*(undefined4 *)(iVar8 + 0x34) + 0x18);
  }
  return;
}


