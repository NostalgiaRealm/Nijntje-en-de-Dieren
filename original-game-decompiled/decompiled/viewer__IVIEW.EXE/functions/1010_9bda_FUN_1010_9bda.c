
/* ==== FUN_1010_9bda @ 1010:9bda ==== 
 * signature: undefined __stdcall16far FUN_1010_9bda(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 1010:9bda-1010:9d25;1010:9d54-1010:9e44
 */

void __stdcall16far FUN_1010_9bda(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 extraout_AH;
  int iVar5;
  int extraout_DX;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  char *pcVar8;
  char *pcVar9;
  undefined2 unaff_SS;
  long lVar10;
  undefined4 local_52;
  undefined4 local_3e;
  int local_36;
  int local_34 [4];
  undefined2 local_2c;
  undefined1 local_2a;
  undefined1 local_28;
  
  puVar1 = (undefined2 *)((int)*param_2 + 0x30);
  lVar10 = (*(code *)*puVar1)();
  iVar5 = (int)((ulong)lVar10 >> 0x10);
  if (lVar10 != 0) {
    GETOBJECT(unaff_CS,local_34,unaff_SS,0x32);
    iVar6 = extraout_DX;
    puVar3 = (undefined4 *)FUN_1040_2bb2(6);
    local_52 = (undefined4 *)CONCAT22(iVar6,puVar3);
    if (iVar6 == 0 && puVar3 == (undefined4 *)0x0) {
      local_3e = (undefined4 *)0x0;
    }
    else {
      *(undefined2 *)local_52 = 0x9cce;
      *(undefined2 *)((int)puVar3 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      *(undefined2 *)local_52 = 0xa318;
      *(undefined2 *)((int)puVar3 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      *(undefined2 *)(puVar3 + 1) = 0;
      *(undefined2 *)local_52 = 0xa340;
      *(undefined2 *)((int)puVar3 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      local_3e = (undefined4 *)CONCAT22(iVar6,puVar3);
    }
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    iVar6 = (int)param_1;
    pcVar8 = (char *)s_Text_Files____txt__1058_1008 + 8;
    pcVar9 = (char *)s_Text_Files____txt__1058_1008 + 8;
    switch(*(undefined2 *)(iVar6 + 0x54)) {
    case 1:
    case 2:
    case 7:
    case 0x12:
      local_2a = *(undefined1 *)(iVar6 + 0x56);
      *(undefined2 *)((int)param_3 + 0x25e) = *(undefined2 *)(iVar6 + 0x56);
      pcVar9 = pcVar8;
      break;
    case 3:
    case 0x13:
    case 0x17:
      if (*(int *)(iVar6 + 0x56) == 0) {
        local_2c = 400;
        *(undefined2 *)((int)param_3 + 0x25c) = 0;
        pcVar9 = pcVar8;
      }
      else {
        local_2c = 700;
        *(undefined2 *)((int)param_3 + 0x25c) = 1;
      }
      break;
    case 4:
    case 5:
    case 6:
    case 0x11:
      if (*(int *)(iVar6 + 0x56) == 0) {
        local_2a = *(undefined1 *)((int)param_3 + 0x25e);
        if (*(int *)((int)param_3 + 0x25c) == 0) {
          local_2c = 400;
        }
        else {
          local_2c = 700;
        }
      }
      pcVar9 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      LSTRCPY();
      break;
    case 0x14:
      local_28 = *(undefined1 *)(iVar6 + 0x56);
      pcVar9 = pcVar8;
    }
    if (*(int *)(iVar6 + 0x54) == 0x17) {
      if (*(int *)(iVar6 + 0x56) == 0) {
        local_36 = local_34[0] + 2;
        local_2c = 400;
      }
      else {
        local_36 = local_34[0] + -2;
      }
      local_34[0] = local_36;
    }
    if (*(int *)(iVar6 + 0x54) == 0x18) {
      if (*(int *)(iVar6 + 0x56) == 0) {
        local_36 = local_34[0] + -2;
      }
      else {
        local_36 = local_34[0] + 2;
      }
      local_34[0] = local_36;
    }
    uVar4 = CREATEFONTINDIRECT(pcVar9,local_34);
    bVar2 = FUN_1038_4cb0((int)(undefined4 *)local_3e,local_3e._2_2_,uVar4);
    if (CONCAT11(extraout_AH,bVar2) == 0) {
      puVar1 = (undefined2 *)((int)*param_2 + 0x30);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_2,lVar10);
      if (local_3e._2_2_ != 0 || (undefined4 *)local_3e != (undefined4 *)0x0) {
        puVar1 = (undefined2 *)((int)*local_3e + 4);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                           (undefined4 *)local_3e,local_3e._2_2_,1);
      }
    }
    else {
      iVar6 = FUN_1000_c7f6(param_3,(int)lVar10,iVar5);
      if (iVar6 != 0) {
        FUN_1000_c72c(param_3,(int)lVar10,iVar5);
      }
      FUN_1000_c646(param_3,(undefined4 *)local_3e,local_3e._2_2_);
      puVar1 = (undefined2 *)((int)*param_2 + 0x30);
      (*(code *)*puVar1)(0x1000,param_2,(undefined4 *)local_3e,local_3e._2_2_);
    }
  }
  return;
}


