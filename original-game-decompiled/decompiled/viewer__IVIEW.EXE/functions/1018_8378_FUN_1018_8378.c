
/* ==== FUN_1018_8378 @ 1018:8378 ==== 
 * signature: undefined __stdcall16far FUN_1018_8378(undefined4 param_1, undefined4 * param_2)
 * body: 1018:8378-1018:84aa
 */

void __stdcall16far FUN_1018_8378(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  bool bVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined1 extraout_AH;
  int extraout_DX;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined4 local_4a;
  int local_34 [25];
  
  puVar2 = (undefined2 *)((int)*param_2 + 0x30);
  uVar9 = (*(code *)*puVar2)();
  iVar6 = (int)((ulong)uVar9 >> 0x10);
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  *(undefined2 *)(iVar7 + 0x5c) = (int)uVar9;
  *(int *)(iVar7 + 0x5e) = iVar6;
  if (iVar6 != 0 || *(int *)(iVar7 + 0x5c) != 0) {
    GETOBJECT(unaff_CS,local_34,unaff_SS,0x32);
    local_34[0] = local_34[0] + 2;
    iVar6 = extraout_DX;
    puVar4 = (undefined2 *)FUN_1040_2bb2(6);
    local_4a = (undefined2 *)CONCAT22(iVar6,puVar4);
    if (iVar6 == 0 && puVar4 == (undefined2 *)0x0) {
      *(undefined2 *)(iVar7 + 0x62) = 0;
      *(undefined2 *)(iVar7 + 0x60) = 0;
    }
    else {
      *local_4a = 0x9cce;
      puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      *local_4a = 0xa318;
      puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      puVar4[2] = 0;
      *local_4a = 0xa340;
      puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      *(undefined2 *)(iVar7 + 0x60) = puVar4;
      *(int *)(iVar7 + 0x62) = iVar6;
    }
    uVar5 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,local_34);
    bVar3 = FUN_1038_4cb0(*(int *)(iVar7 + 0x60),*(int *)(iVar7 + 0x62),uVar5);
    if (CONCAT11(extraout_AH,bVar3) == 0) {
      puVar2 = (undefined2 *)((int)*param_2 + 0x30);
      (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_2,
                         *(undefined2 *)(iVar7 + 0x5c),*(undefined2 *)(iVar7 + 0x5e));
      puVar1 = (undefined4 *)*(int *)(iVar7 + 0x5c);
      iVar6 = *(int *)(iVar7 + 0x5e);
      if (iVar6 != 0 || puVar1 != (undefined4 *)0x0) {
        puVar2 = (undefined2 *)((int)*puVar1 + 4);
        (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,puVar1,iVar6,1
                          );
      }
    }
    else {
      puVar2 = (undefined2 *)((int)*param_2 + 0x30);
      (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_2,
                         *(undefined2 *)(iVar7 + 0x60),*(undefined2 *)(iVar7 + 0x62));
    }
  }
  return;
}


