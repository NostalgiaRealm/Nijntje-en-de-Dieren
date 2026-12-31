
/* ==== FUN_1030_a864 @ 1030:a864 ==== 
 * signature: int __stdcall16far FUN_1030_a864(undefined4 * param_1, undefined2 param_2, undefined2 param_3, uint param_4, undefined2 param_5, undefined2 param_6, undefined4 param_7)
 * body: 1030:a864-1030:aa88
 */

int __stdcall16far
FUN_1030_a864(undefined4 *param_1,undefined2 param_2,undefined2 param_3,uint param_4,
             undefined2 param_5,undefined2 param_6,undefined4 param_7)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined1 extraout_AH;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined1 local_18 [18];
  undefined2 local_6;
  int local_4;
  
  *(uint *)((undefined4 *)param_1 + 0xb) = (uint)((param_4 & 0x10) != 0);
  *(uint *)((int)(undefined4 *)param_1 + 0x2e) = (uint)((param_4 & 0x20) != 0);
  param_4 = param_4 & 0xffcf;
  bVar2 = FUN_1028_9186((undefined4 *)param_1,param_1._2_2_,0,0,param_2,
                        *(undefined2 *)((int)param_7 + 0x14),0,0,0,0,param_3,param_4,0,0,0x7d96,
                        (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0);
  if (CONCAT11(extraout_AH,bVar2) == 0) {
    local_4 = 0;
  }
  else {
    FUN_1030_0110(&local_22);
    uVar8 = CATCH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_18);
    uVar6 = (undefined2)((ulong)uVar8 >> 0x10);
    if ((int)uVar8 == 0) {
      uVar3 = FUN_1040_2bb2(*(int *)((int)(undefined4 *)param_1 + 0x22) * 6);
      *(undefined2 *)((undefined4 *)param_1 + 0xc) = uVar3;
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x32) = uVar6;
      for (local_4 = 0; local_4 < *(int *)((int)(undefined4 *)param_1 + 0x22); local_4 = local_4 + 1
          ) {
        iVar4 = local_4 * 6;
        *(undefined2 *)((int)((undefined4 *)param_1)[0xc] + iVar4 + 2) = param_5;
        uVar3 = (undefined2)((ulong)((undefined4 *)param_1)[0xc] >> 0x10);
        puVar5 = (undefined2 *)((int)((undefined4 *)param_1)[0xc] + iVar4);
        *puVar5 = puVar5[1];
        *(undefined2 *)((int)((undefined4 *)param_1)[0xc] + iVar4 + 4) = 0xffff;
      }
      pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      uVar3 = FUN_1040_2bb2(*(int *)((undefined4 *)param_1 + 8) * 6);
      *(undefined2 *)((undefined4 *)param_1 + 0xd) = uVar3;
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x36) = uVar6;
      for (local_4 = 0; local_4 < *(int *)((undefined4 *)param_1 + 8); local_4 = local_4 + 1) {
        iVar4 = local_4 * 6;
        *(undefined2 *)((int)((undefined4 *)param_1)[0xd] + iVar4 + 2) = param_6;
        uVar6 = (undefined2)((ulong)((undefined4 *)param_1)[0xd] >> 0x10);
        puVar5 = (undefined2 *)((int)((undefined4 *)param_1)[0xd] + iVar4);
        *puVar5 = puVar5[1];
        *(undefined2 *)((int)((undefined4 *)param_1)[0xd] + iVar4 + 4) = 0xffff;
      }
      if (*(int *)((undefined4 *)param_1 + 0xb) != 0) {
        for (local_4 = 0; local_4 < *(int *)((int)(undefined4 *)param_1 + 0x2a);
            local_4 = local_4 + 1) {
          puVar1 = (undefined2 *)((int)*param_1 + 0x78);
          iVar4 = (*(code *)*puVar1)(pcVar7,param_1,local_4 + -0x1600,0,0);
          if (iVar4 == 0) {
            pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
            FUN_1038_3ea6();
          }
        }
      }
      if (*(int *)((int)(undefined4 *)param_1 + 0x2e) != 0) {
        for (local_4 = 0; local_4 < *(int *)((undefined4 *)param_1 + 10); local_4 = local_4 + 1) {
          puVar1 = (undefined2 *)((int)*param_1 + 0x78);
          iVar4 = (*(code *)*puVar1)(pcVar7,param_1,local_4 + -0x15f0,1,0);
          if (iVar4 == 0) {
            pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
            FUN_1038_3ea6();
          }
        }
      }
      if (((*(int *)((undefined4 *)param_1 + 0xb) != 0) &&
          (*(int *)((int)(undefined4 *)param_1 + 0x2e) != 0)) &&
         (puVar1 = (undefined2 *)((int)*param_1 + 0x78),
         iVar4 = (*(code *)*puVar1)(pcVar7,param_1,0xea20,8,0x800), iVar4 == 0)) {
        FUN_1038_3ea6();
      }
      FUN_1030_0134();
      local_4 = 1;
    }
    else {
      local_6 = local_20;
      local_4 = local_1e;
      puVar1 = (undefined2 *)((int)*param_1 + 0x34);
      (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1);
      local_4 = 0;
      FUN_1030_0134();
    }
  }
  return local_4;
}


