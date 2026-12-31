
/* ==== FUN_1038_54b8 @ 1038:54b8 ==== 
 * signature: undefined __stdcall16far FUN_1038_54b8(undefined4 * param_1)
 * body: 1038:54b8-1038:5629
 */

void __stdcall16far FUN_1038_54b8(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  char *unaff_CS;
  undefined4 uVar4;
  undefined4 *puVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 uVar9;
  long local_12;
  int local_e;
  undefined2 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  pcVar8 = (char *)param_1;
  local_12 = (*(code *)*puVar1)();
  while (local_12 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
    uVar4 = (*(code *)*puVar1)(unaff_CS,param_1,&local_12);
    uVar9 = *(undefined2 *)((int)uVar4 + 0x14);
    pcVar7 = unaff_CS;
    local_6 = uVar4;
    iVar2 = ISWINDOWVISIBLE();
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    pcVar8 = (char *)CONCAT22(uVar9,pcVar7);
    if (iVar2 != 0) {
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      puVar5 = FUN_1028_9d66((int)local_6,local_6._2_2_);
      local_8 = (undefined2)((ulong)puVar5 >> 0x10);
      pcVar8 = (char *)CONCAT22(uVar9,pcVar7);
      if (puVar5 != (undefined4 *)0x0) {
        *(undefined2 *)((int)(undefined4 *)puVar5 + 0x1e) = 0xffff;
        pcVar8 = (char *)CONCAT22(uVar9,pcVar7);
      }
    }
  }
  local_e = 0;
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  lVar6 = (*(code *)*puVar1)(unaff_CS,param_1,pcVar8);
  local_12 = lVar6;
  while (local_12 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
    uVar4 = (*(code *)*puVar1)(unaff_CS,param_1,&local_12);
    local_6 = uVar4;
    iVar2 = ISWINDOWVISIBLE(unaff_CS,*(undefined2 *)((int)uVar4 + 0x14));
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    if (iVar2 != 0) {
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      puVar5 = FUN_1028_9d66((int)local_6,local_6._2_2_);
      local_8 = (undefined2)((ulong)puVar5 >> 0x10);
      if ((puVar5 != (undefined4 *)0x0) && (*(int *)((int)(undefined4 *)puVar5 + 0x1e) == -1)) {
        local_e = local_e + 1;
        *(int *)((int)(undefined4 *)puVar5 + 0x1e) = local_e;
      }
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  lVar6 = (*(code *)*puVar1)(unaff_CS,param_1);
  local_c = 1;
  iVar2 = 1;
  local_12 = lVar6;
  while (local_12 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
    uVar4 = (*(code *)*puVar1)(unaff_CS,param_1,&local_12);
    local_6 = uVar4;
    iVar3 = ISWINDOWVISIBLE(unaff_CS,*(undefined2 *)((int)uVar4 + 0x14));
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    if (iVar3 != 0) {
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      puVar5 = FUN_1028_9d66((int)local_6,local_6._2_2_);
      local_8 = (undefined2)((ulong)puVar5 >> 0x10);
      if ((puVar5 != (undefined4 *)0x0) && (*(int *)((int)(undefined4 *)puVar5 + 0x1e) == iVar2)) {
        if (local_e == 1) {
          *(undefined2 *)((int)(undefined4 *)puVar5 + 0x1e) = 0;
        }
        puVar1 = (undefined2 *)((int)*puVar5 + 0x8c);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar5,1);
        iVar2 = iVar2 + 1;
      }
    }
  }
  return;
}


