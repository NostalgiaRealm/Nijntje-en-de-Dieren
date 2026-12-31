
/* ==== FUN_1030_9c3a @ 1030:9c3a ==== 
 * signature: undefined __stdcall16far FUN_1030_9c3a(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1030:9c3a-1030:9d70
 */

void __stdcall16far FUN_1030_9c3a(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int local_c;
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  if (-1 < *(int *)(puVar5 + 0xf)) {
    uVar11 = *(undefined2 *)((int)puVar5 + 0x2e);
    piVar2 = (int *)(*(int *)(puVar5 + 0xb) + *(int *)(puVar5 + 0xf) * 6);
    local_c = 0;
    uVar9 = piVar2[1];
    local_4 = uVar9 & 0xf7ff;
    uVar3 = GETCAPTURE();
    puVar7 = (undefined4 *)FUN_1028_8f48(uVar3);
    if (param_1 == puVar7) {
      RELEASECAPTURE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7);
      puVar1 = (undefined2 *)((int)*param_1 + 0x84);
      iVar4 = (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,param_3);
      if (((*(int *)(puVar5 + 0xf) == iVar4) && ((*(byte *)((int)piVar2 + 3) & 4) == 0)) &&
         (local_c = *piVar2, (*(byte *)(piVar2 + 1) & 2) != 0)) {
        if ((uVar9 & 0x200) != 0) {
          local_4 = uVar9 & 0xf5ff;
        }
        local_4 = local_4 ^ 0x100;
      }
    }
    FUN_1030_986e(param_1,local_4,*(int *)(puVar5 + 0xf));
    *(undefined2 *)(puVar5 + 0xf) = 0xffff;
    uVar9 = 0x9cf9;
    UPDATEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                 *(undefined2 *)(puVar5 + 5));
    if (*(int *)((int)puVar5 + 0x16) == 0) {
      uVar11 = *(undefined2 *)(puVar5 + 5);
      uVar9 = GETPARENT();
    }
    else {
      uVar11 = *(undefined2 *)((int)puVar5 + 0x16);
    }
    uVar8 = FUN_1028_8f48(uVar9);
    uVar10 = *(undefined2 *)((int)uVar8 + 0x14);
    uVar9 = 0xe001;
    SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0xe001,0x362);
    if (local_c != 0) {
      if (*(int *)((int)puVar5 + 0x16) == 0) {
        uVar9 = GETPARENT((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(puVar5 + 5),uVar10
                          ,uVar11);
      }
      FUN_1028_8f48(uVar9);
      SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,local_c,0x111);
    }
  }
  return;
}


