
/* ==== FUN_1030_c382 @ 1030:c382 ==== 
 * signature: undefined __stdcall16far FUN_1030_c382(undefined4 * param_1, int param_2, int param_3)
 * body: 1030:c382-1030:c608
 */

void __stdcall16far FUN_1030_c382(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  char *pcVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_8;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)(puVar2 + 0xe) == 0) {
    pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
    iVar1 = FUN_1030_b990((int)puVar2,uVar3,param_2,param_3);
    if ((iVar1 == 1) || ((100 < iVar1 && (iVar1 < 0x74)))) {
      iVar1 = 0x7905;
      local_8 = 0x7f85;
    }
    else if ((iVar1 == 2) || ((200 < iVar1 && (iVar1 < 0xd8)))) {
      iVar1 = 0x7904;
      local_8 = 0x7f84;
    }
    else if ((iVar1 == 3) || ((300 < iVar1 && (iVar1 < 0x20e)))) {
      iVar1 = 0x7903;
      local_8 = 0x7f80;
    }
    else {
      pcVar4 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      SETCURSOR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,DAT_1058_82de);
      iVar1 = 0;
      local_8 = 0;
    }
    if (iVar1 != 0) {
      local_4 = 0;
      if ((DAT_1058_82fc != iVar1) || (DAT_1058_82f8 == 0)) {
        local_4 = DAT_1058_82fa;
        DAT_1058_82f8 = LOADCURSOR(pcVar4,iVar1,0);
        DAT_1058_82fa = DAT_1058_82f8;
        if (DAT_1058_82f8 == 0) {
          DAT_1058_82f8 = LOADCURSOR((char *)s_Show_Status_Bar_1058_1326 + 2,local_8,0);
        }
        pcVar4 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        DAT_1058_82fc = iVar1;
      }
      SETCURSOR(pcVar4,DAT_1058_82f8);
      if (local_4 != 0) {
        DESTROYCURSOR((char *)s_Show_Status_Bar_1058_1326 + 2,local_4);
      }
    }
  }
  else {
    param_2 = param_2 + *(int *)(puVar2 + 0xf);
    param_3 = param_3 + *(int *)((int)puVar2 + 0x3e);
    if (param_3 < *(int *)((int)puVar2 + 0x42)) {
      param_3 = *(int *)((int)puVar2 + 0x42);
    }
    else if (*(int *)((int)puVar2 + 0x46) < param_3) {
      param_3 = *(int *)((int)puVar2 + 0x46);
    }
    if (param_2 < *(int *)(puVar2 + 0x10)) {
      param_2 = *(int *)(puVar2 + 0x10);
    }
    else if (*(int *)(puVar2 + 0x11) < param_2) {
      param_2 = *(int *)(puVar2 + 0x11);
    }
    if ((*(int *)(puVar2 + 0x16) == 1) ||
       ((100 < *(int *)(puVar2 + 0x16) && (*(int *)(puVar2 + 0x16) < 0x74)))) {
      iVar1 = (int)*param_1;
      (*(code *)*(undefined2 *)(iVar1 + 0x74))();
      *(int *)((int)puVar2 + 0x4a) = param_3;
      *(int *)((int)puVar2 + 0x4e) = param_3 + *(int *)((int)puVar2 + 0x26);
    }
    else if ((*(int *)(puVar2 + 0x16) == 2) ||
            ((200 < *(int *)(puVar2 + 0x16) && (*(int *)(puVar2 + 0x16) < 0xd8)))) {
      iVar1 = (int)*param_1;
      local_18 = (int *)CONCAT22(uVar3,puVar2 + 0x12);
      (*(code *)*(undefined2 *)(iVar1 + 0x74))();
      *local_18 = param_2;
      *(int *)(puVar2 + 0x13) = param_2 + *(int *)(puVar2 + 9);
    }
    else {
      if (*(int *)(puVar2 + 0x16) != 3) {
        if (*(int *)(puVar2 + 0x16) < 0x12d) {
          return;
        }
        if (0x20d < *(int *)(puVar2 + 0x16)) {
          return;
        }
      }
      iVar1 = (int)*param_1;
      (*(code *)*(undefined2 *)(iVar1 + 0x74))();
      *(int *)((int)puVar2 + 0x4a) = param_3;
      *(int *)((int)puVar2 + 0x4e) = param_3 + *(int *)((int)puVar2 + 0x26);
      (*(code *)*(undefined2 *)(iVar1 + 0x74))();
      local_14 = (int *)CONCAT22(uVar3,puVar2 + 0x14);
      (*(code *)*(undefined2 *)(iVar1 + 0x74))();
      *local_14 = param_2;
      *(int *)(puVar2 + 0x15) = param_2 + *(int *)(puVar2 + 9);
    }
    (*(code *)*(undefined2 *)(iVar1 + 0x74))();
  }
  return;
}


