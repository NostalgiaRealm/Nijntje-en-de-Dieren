
/* ==== FUN_1030_9b74 @ 1030:9b74 ==== 
 * signature: undefined __stdcall16far FUN_1030_9b74(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1030:9b74-1030:9c39
 */

void __stdcall16far FUN_1030_9b74(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  if (-1 < *(int *)(puVar5 + 0xf)) {
    local_4 = *(uint *)(*(int *)(puVar5 + 0xf) * 6 + (int)puVar5[0xb] + 2) & 0xf7ff;
    uVar2 = GETCAPTURE();
    pcVar3 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    puVar7 = (undefined4 *)FUN_1028_8f48(uVar2);
    if (param_1 == puVar7) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x84);
      iVar4 = (*(code *)*puVar1)();
      if (*(int *)(puVar5 + 0xf) == iVar4) {
        local_4 = local_4 | 0x800;
      }
    }
    else {
      *(undefined2 *)(puVar5 + 0xf) = 0xffff;
      if (*(int *)((int)puVar5 + 0x16) == 0) {
        param_3 = *(undefined2 *)(puVar5 + 5);
        pcVar3 = (char *)GETPARENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_3);
      }
      else {
        param_3 = *(undefined2 *)((int)puVar5 + 0x16);
      }
      uVar8 = FUN_1028_8f48((uint)pcVar3);
      param_2 = *(undefined2 *)((int)uVar8 + 0x14);
      SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0xe001,0x362);
    }
    FUN_1030_986e(param_1,local_4,*(int *)(puVar5 + 0xf));
    UPDATEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                 *(undefined2 *)(puVar5 + 5),param_2,param_3);
  }
  return;
}


