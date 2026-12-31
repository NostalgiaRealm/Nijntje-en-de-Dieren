
/* ==== FUN_1038_6890 @ 1038:6890 ==== 
 * signature: undefined4 * __stdcall16far FUN_1038_6890(undefined4 * param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 1038:6890-1038:6a6d
 */

undefined4 * __stdcall16far
FUN_1038_6890(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 *puVar12;
  char local_1c [8];
  int local_14;
  int local_12;
  int local_10;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  puVar2 = (undefined2 *)((int)*param_1 + 0x48);
  puVar12 = param_1;
  puVar6 = (undefined4 *)(*(code *)*puVar2)();
  local_a = (int)((ulong)puVar6 >> 0x10);
  puVar3 = (undefined4 *)puVar6;
  if (puVar6 == (undefined4 *)0x0) {
    FUN_1030_ce5e(0xffff,0,0xf104);
  }
  else {
    uVar1 = *(undefined2 *)((int)puVar3 + 0x42);
    *(undefined2 *)((int)puVar3 + 0x42) = 0;
    uVar11 = 0;
    uVar10 = 0;
    puVar2 = (undefined2 *)((int)*param_1 + 0x4c);
    puVar9 = param_1;
    local_6 = (undefined4 *)(*(code *)*puVar2)();
    *(undefined2 *)((int)puVar3 + 0x42) = uVar1;
    if (local_6 != (undefined4 *)0x0) {
      puVar7 = puVar3;
      if (param_4 == (undefined4 *)0x0 && param_3 == 0) {
        local_8 = *(int *)((undefined4 *)param_1 + 0x18) + 1;
        FUN_1028_86b0(&local_14,unaff_SS);
        puVar2 = (undefined2 *)((int)*param_1 + 0x40);
        puVar12 = param_1;
        iVar4 = (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,1
                                   ,&local_14);
        if ((iVar4 == 0) || (local_10 == 0)) {
          FUN_1028_b410(&local_14,unaff_SS,0xf003);
        }
        else {
          _WSPRINTF((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7);
          FUN_1030_135c(&local_14,unaff_SS,local_1c,unaff_SS);
        }
        puVar2 = (undefined2 *)((int)*puVar3 + 0x30);
        iVar4 = local_a;
        (*(code *)*puVar2)();
        param_4 = (undefined4 *)puVar12;
        iVar8 = local_14;
        param_3 = local_12;
        if (param_2 != 0) {
          puVar2 = (undefined2 *)((int)*puVar3 + 0x48);
          iVar5 = (*(code *)*puVar2)();
          param_4 = (undefined4 *)puVar12;
          iVar8 = local_14;
          param_3 = local_12;
          if (iVar5 == 0) {
            puVar2 = (undefined2 *)((int)*local_6 + 0x34);
            (*(code *)*puVar2)();
            FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_14));
            goto LAB_1038_68bc;
          }
        }
        *(int *)((undefined4 *)param_1 + 0x18) = *(int *)((undefined4 *)param_1 + 0x18) + 1;
        FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_14));
      }
      else {
        FUN_1028_b906();
        puVar2 = (undefined2 *)((int)*puVar3 + 0x4c);
        iVar4 = (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar3,
                                   local_a,param_3,param_4,puVar9,uVar10,uVar11,puVar6,puVar12);
        if (iVar4 == 0) {
          puVar2 = (undefined2 *)((int)*local_6 + 0x34);
          (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                             (undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
          FUN_1028_b918();
          goto LAB_1038_68bc;
        }
        iVar8 = 1;
        puVar2 = (undefined2 *)((int)*puVar3 + 0x34);
        iVar4 = local_a;
        (*(code *)*puVar2)();
        FUN_1028_b918();
      }
      iVar5 = local_a;
      puVar2 = (undefined2 *)((int)*param_1 + 0x50);
      (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_2,
                         puVar3,local_a,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),puVar7,
                         iVar4,iVar8,param_3,param_4);
      goto LAB_1038_6a68;
    }
    FUN_1030_ce5e(0xffff,0,0xf104);
    local_6 = (undefined4 *)CONCAT22(local_a,(undefined4 *)local_6);
    if (local_a != 0 || puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined2 *)((int)*puVar3 + 4);
      (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,puVar3,local_a,1)
      ;
    }
  }
LAB_1038_68bc:
  puVar3 = (undefined4 *)0x0;
  iVar5 = 0;
LAB_1038_6a68:
  return (undefined4 *)CONCAT22(iVar5,puVar3);
}


