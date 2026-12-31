
/* ==== FUN_1018_7068 @ 1018:7068 ==== 
 * signature: undefined __stdcall16far FUN_1018_7068(undefined4 param_1, undefined4 * param_2)
 * body: 1018:7068-1018:71a8
 */

void __stdcall16far FUN_1018_7068(undefined4 param_1,undefined4 *param_2)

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
  undefined4 local_48;
  undefined1 local_34 [10];
  undefined1 local_2a;
  
  puVar2 = (undefined2 *)((int)*param_2 + 0x30);
  uVar9 = (*(code *)*puVar2)();
  iVar6 = (int)((ulong)uVar9 >> 0x10);
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  *(undefined2 *)(iVar7 + 0x58) = (int)uVar9;
  *(int *)(iVar7 + 0x5a) = iVar6;
  if (iVar6 != 0 || *(int *)(iVar7 + 0x58) != 0) {
    GETOBJECT(unaff_CS,local_34,unaff_SS,0x32);
    local_2a = 1;
    iVar6 = extraout_DX;
    puVar4 = (undefined2 *)FUN_1040_2bb2(6);
    local_48 = (undefined2 *)CONCAT22(iVar6,puVar4);
    if (iVar6 == 0 && puVar4 == (undefined2 *)0x0) {
      *(undefined2 *)(iVar7 + 0x5e) = 0;
      *(undefined2 *)(iVar7 + 0x5c) = 0;
    }
    else {
      *local_48 = 0x9cce;
      puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      *local_48 = 0xa318;
      puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      puVar4[2] = 0;
      *local_48 = 0xa340;
      puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      *(undefined2 *)(iVar7 + 0x5c) = puVar4;
      *(int *)(iVar7 + 0x5e) = iVar6;
    }
    uVar5 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,local_34);
    bVar3 = FUN_1038_4cb0(*(int *)(iVar7 + 0x5c),*(int *)(iVar7 + 0x5e),uVar5);
    if (CONCAT11(extraout_AH,bVar3) == 0) {
      puVar2 = (undefined2 *)((int)*param_2 + 0x30);
      (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_2,
                         *(undefined2 *)(iVar7 + 0x58),*(undefined2 *)(iVar7 + 0x5a));
      puVar1 = (undefined4 *)*(int *)(iVar7 + 0x5c);
      iVar6 = *(int *)(iVar7 + 0x5e);
      if (iVar6 != 0 || puVar1 != (undefined4 *)0x0) {
        puVar2 = (undefined2 *)((int)*puVar1 + 4);
        (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,puVar1,iVar6,1
                          );
      }
      *(undefined2 *)(iVar7 + 0x5e) = 0;
      *(undefined2 *)(iVar7 + 0x5c) = 0;
      *(undefined2 *)(iVar7 + 0x5a) = 0;
      *(undefined2 *)(iVar7 + 0x58) = 0;
    }
    else {
      puVar2 = (undefined2 *)((int)*param_2 + 0x30);
      (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_2,
                         *(undefined2 *)(iVar7 + 0x5c),*(undefined2 *)(iVar7 + 0x5e));
    }
  }
  return;
}


