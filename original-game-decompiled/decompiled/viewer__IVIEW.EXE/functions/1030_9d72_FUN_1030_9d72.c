
/* ==== FUN_1030_9d72 @ 1030:9d72 ==== 
 * signature: undefined __stdcall16far FUN_1030_9d72(undefined4 * param_1)
 * body: 1030:9d72-1030:9e11
 */

void __stdcall16far FUN_1030_9d72(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (-1 < *(int *)(puVar3 + 0xf)) {
    uVar2 = *(uint *)(*(int *)(puVar3 + 0xf) * 6 + (int)puVar3[0xb] + 2);
    uVar1 = GETCAPTURE();
    puVar5 = (undefined4 *)FUN_1028_8f48(uVar1);
    if (param_1 == puVar5) {
      RELEASECAPTURE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7);
    }
    FUN_1030_986e(param_1,uVar2 & 0xf7ff,*(int *)(puVar3 + 0xf));
    *(undefined2 *)(puVar3 + 0xf) = 0xffff;
    uVar2 = 0x9dd6;
    UPDATEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                 *(undefined2 *)(puVar3 + 5));
    if (*(int *)((int)puVar3 + 0x16) == 0) {
      uVar2 = GETPARENT();
    }
    FUN_1028_8f48(uVar2);
    SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0xe001,0x362);
  }
  return;
}


