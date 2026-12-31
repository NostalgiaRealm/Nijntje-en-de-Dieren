
/* ==== FUN_1028_9926 @ 1028:9926 ==== 
 * signature: undefined2 __stdcall16far FUN_1028_9926(undefined4 * param_1, int * param_2, int * param_3, uint param_4, int * param_5)
 * body: 1028:9926-1028:9a7b;1028:9abe-1028:9cc5
 */

undefined2 __stdcall16far
FUN_1028_9926(undefined4 *param_1,int *param_2,int *param_3,uint param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  uint uVar4;
  char *unaff_CS;
  char *pcVar5;
  int unaff_SS;
  int *piVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  int *in_stack_0000ffb2;
  int *in_stack_0000ffb4;
  int *piVar9;
  undefined2 local_38 [10];
  int *local_24;
  undefined4 local_1c;
  uint local_18;
  code *local_12;
  code *local_10;
  int *local_e;
  char *pcStack_c;
  undefined2 *local_a;
  undefined2 *local_8;
  int *local_6;
  int iStack_4;
  
  if (param_5 == (int *)((char *)s__strike>_1058_010b + 6)) {
    puVar7 = (undefined2 *)((int)*param_1 + 0x48);
    iVar1 = (*(code *)*puVar7)();
    if (iVar1 != 0) {
      return 1;
    }
LAB_1028_99a5:
    iVar1 = (int)*param_1;
LAB_1028_9cbc:
    uVar3 = (*(code *)*(undefined2 *)(iVar1 + 0x5c))
                      (unaff_CS,param_1,param_2,param_3,CONCAT22(param_5,param_4));
    return uVar3;
  }
  puVar7 = (undefined2 *)((int)*param_1 + 0x1c);
  local_a = (undefined2 *)(*(code *)*puVar7)();
  iVar1 = (uint)(byte)((byte)local_a ^ (byte)param_5) * 8;
  piVar2 = (int *)(iVar1 + 0x79a0);
  _local_e = (int *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,local_e);
  if (((int *)*piVar2 != param_5) || ((undefined2 *)*(int *)(iVar1 + 0x79a6) != local_a)) {
    *piVar2 = (int)param_5;
    *(undefined2 *)(iVar1 + 0x79a6) = local_a;
    _local_e = (int *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,piVar2);
    for (; local_a != (undefined2 *)0x0; local_a = (undefined2 *)*local_a) {
      if (param_5 < (int *)0xc000) {
        piVar9 = (int *)CONCAT22(local_a[2],(int *)local_a[1]);
        in_stack_0000ffb2 = param_5;
        piVar6 = FUN_1028_98da(0,(int)param_5,piVar9);
        in_stack_0000ffb4 = (int *)piVar9;
        uVar4 = (uint)((ulong)piVar6 >> 0x10);
        piVar2 = (int *)piVar6;
        local_6 = (int *)((ulong)uVar4 << 0x10);
        if (piVar6 != (int *)0x0) {
          uVar3 = (undefined2)((ulong)_local_e >> 0x10);
          ((int *)_local_e)[1] = (int)piVar2;
          ((int *)_local_e)[2] = uVar4;
          goto LAB_1028_9a56;
        }
      }
      else {
        piVar2 = (int *)local_a[1];
        iStack_4 = local_a[2];
        while( true ) {
          unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          local_6 = FUN_1028_98da(0,-0x4000,(int *)CONCAT22(iStack_4,piVar2));
          iVar1 = (int)((ulong)local_6 >> 0x10);
          piVar2 = (int *)local_6;
          if (local_6 == (int *)0x0) break;
          if ((int *)*(int *)piVar2[2] == param_5) {
            uVar3 = (undefined2)((ulong)_local_e >> 0x10);
            ((int *)_local_e)[1] = (int)piVar2;
            ((int *)_local_e)[2] = iVar1;
            goto LAB_1028_9c73;
          }
          piVar2 = piVar2 + 5;
          iStack_4 = iVar1;
        }
      }
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    }
    uVar3 = (undefined2)((ulong)_local_e >> 0x10);
    ((int *)_local_e)[2] = 0;
    ((int *)_local_e)[1] = 0;
    iVar1 = (int)*param_1;
    goto LAB_1028_9cbc;
  }
  piVar2 = (int *)*(int *)(iVar1 + 0x79a2);
  local_6 = (int *)CONCAT22(*(int *)(iVar1 + 0x79a4),piVar2);
  if (*(int *)(iVar1 + 0x79a4) == 0 && piVar2 == (int *)0x0) goto LAB_1028_99a5;
  if ((int *)0xbfff < param_5) {
LAB_1028_9c73:
    uVar3 = (undefined2)((ulong)local_6 >> 0x10);
    local_12 = (code *)((int *)local_6)[3];
    local_10 = (code *)((int *)local_6)[4];
    piVar6 = (int *)CONCAT22(param_4,param_3);
    goto LAB_1028_9b87;
  }
LAB_1028_9a56:
  local_12 = (code *)piVar2[3];
  local_10 = (code *)piVar2[4];
  pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
  switch(piVar2[2]) {
  case 1:
    pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
    piVar6 = (int *)FUN_1038_3f74(param_4);
    goto LAB_1028_9acd;
  case 2:
    piVar6 = (int *)CONCAT22(param_4,in_stack_0000ffb4);
    goto LAB_1028_9acd;
  case 3:
  case 6:
    piVar6 = (int *)FUN_1028_8f48(param_4);
    goto LAB_1028_9aea;
  case 4:
    FUN_1038_3f2e((undefined2 *)&local_1c,unaff_SS);
    FUN_1028_8d40(local_38,unaff_SS);
    local_18 = param_4;
    local_24 = param_2;
    puVar7 = (undefined2 *)FUN_1028_8f5a((uint)param_2);
    if (puVar7 == (undefined2 *)0x0) {
      puVar7 = (undefined2 *)CONCAT22(unaff_SS,local_38);
    }
    local_8 = (undefined2 *)puVar7;
    uVar3 = (*local_12)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_3,
                        puVar7,&local_1c);
    local_18 = 0;
    local_24 = (int *)0x0;
    FUN_1028_931c(local_38,unaff_SS);
    FUN_1038_4012(&local_1c,unaff_SS);
    return uVar3;
  case 5:
    uVar8 = FUN_1028_8f48((uint)param_2);
    piVar6 = (int *)CONCAT22(param_4,(int *)((ulong)uVar8 >> 0x10));
LAB_1028_9aea:
    pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
LAB_1028_9acd:
    uVar3 = (*local_12)(pcVar5,param_1,piVar6);
    return uVar3;
  case 7:
  case 0x1e:
    goto switchD_1028_9a77_caseD_7;
  case 8:
    piVar6 = (int *)CONCAT22(param_4,param_3);
    goto LAB_1028_9b83;
  case 9:
    piVar6 = (int *)CONCAT22(param_4,param_2);
    uVar8 = FUN_1028_b550((uint)param_3);
    param_2 = (int *)((ulong)uVar8 >> 0x10);
LAB_1028_9b83:
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
LAB_1028_9b87:
    uVar3 = (*local_12)(unaff_CS,param_1,param_2,piVar6);
    return uVar3;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    goto LAB_1028_9baf;
  case 0xd:
    goto switchD_1028_9a77_caseD_d;
  case 0xe:
  case 0xf:
    goto switchD_1028_9a77_caseD_d;
  case 0x10:
  case 0x21:
  case 0x1b:
  case 0x20:
LAB_1028_9baf:
    pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    break;
  case 0x11:
    FUN_1028_8f48((uint)param_2);
    in_stack_0000ffb2 = param_3;
    goto LAB_1028_9bd7;
  case 0x12:
    pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
    FUN_1038_3f74(param_4);
    break;
  case 0x13:
    pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    FUN_1028_b550(param_4);
    break;
  case 0x14:
    FUN_1028_b550(param_4);
    goto switchD_1028_9a77_caseD_d;
  case 0x15:
    goto LAB_1028_9bd7;
  case 0x16:
    FUN_1028_8f48(param_4);
switchD_1028_9a77_caseD_d:
LAB_1028_9bba:
    pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    break;
  case 0x17:
    FUN_1028_8f48(param_4);
    goto LAB_1028_9baf;
  case 0x18:
    goto LAB_1028_9bd7;
  case 0x19:
    FUN_1028_8f48((uint)param_2);
    goto LAB_1028_9bba;
  case 0x1a:
    in_stack_0000ffb2 = param_3;
LAB_1028_9bd7:
    pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    FUN_1028_8f48((uint)in_stack_0000ffb2);
    break;
  case 0x1c:
    (*local_12)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_2,param_3,
                param_4);
    return 1;
  case 0x1d:
switchD_1028_9a77_caseD_7:
    piVar6 = (int *)CONCAT22(param_3,param_2);
    goto LAB_1028_9acd;
  case 0x1f:
    uVar3 = (*local_12)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1);
    return uVar3;
  default:
    goto LAB_1028_9cc0;
  }
  (*local_12)(pcVar5,param_1);
LAB_1028_9cc0:
  return 0;
}


