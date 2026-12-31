
/* ==== FUN_1020_84a2 @ 1020:84a2 ==== 
 * signature: undefined4 * __stdcall16far FUN_1020_84a2(undefined4 param_1)
 * body: 1020:84a2-1020:863e
 */

undefined4 * __stdcall16far FUN_1020_84a2(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int in_stack_00000014;
  undefined2 in_stack_00000016;
  undefined2 local_22 [4];
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined4 *local_12;
  undefined4 local_e;
  undefined1 local_a [8];
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar2 = *(int *)(iVar5 + 0x42);
  if ((iVar2 < 1) || (SBORROW2(iVar2,1))) {
LAB_1020_84c8:
    iVar2 = *(int *)(iVar5 + 0x24) - *(int *)(iVar5 + 0x40);
    iVar3 = *(int *)(iVar5 + 0x22) - *(int *)(iVar5 + 0x40);
    iVar4 = *(int *)(iVar5 + 0x2a) + *(int *)(iVar5 + 0x40);
    iVar6 = *(int *)(iVar5 + 0x40);
  }
  else {
    if (iVar2 != 2 && 0 < iVar2 + -1) {
      if (0 < iVar2 + -2) {
        if (iVar2 == 4 || iVar2 + -3 < 1) {
          iVar2 = *(int *)(iVar5 + 0x24);
        }
        else {
          if (iVar2 != 5) goto LAB_1020_84c8;
          iVar2 = *(int *)(iVar5 + 0x24) - *(int *)(iVar5 + 0x2a);
        }
        iVar2 = iVar2 - *(int *)(iVar5 + 0x40);
        iVar3 = *(int *)(iVar5 + 0x22) - *(int *)(iVar5 + 0x40);
        iVar4 = *(int *)(iVar5 + 0x40) + 3;
        iVar6 = iVar4;
        goto LAB_1020_8502;
      }
      goto LAB_1020_84c8;
    }
    iVar2 = *(int *)(iVar5 + 0x24) - *(int *)(iVar5 + 0x40);
    iVar3 = *(int *)(iVar5 + 0x22) - *(int *)(iVar5 + 0x40);
    iVar4 = *(int *)(iVar5 + 0x40);
    iVar6 = iVar4 + *(int *)(iVar5 + 0x2a);
  }
  iVar4 = iVar4 + 3;
  iVar6 = iVar6 + 3;
LAB_1020_8502:
  SETRECT(unaff_CS,iVar2 + -3,iVar3 + -3,iVar4,iVar6,local_a);
  local_e = (undefined4 *)FUN_1028_7f60(in_stack_00000014,in_stack_00000016);
  FUN_1040_4b62((undefined2 *)CONCAT22(unaff_SS,local_22),0,0x14);
  local_18 = 0;
  local_1a = 0;
  local_14 = 0;
  local_16 = 0;
  local_12 = FUN_1028_9d66(iVar5,uVar7);
  puVar1 = (undefined2 *)((int)*local_e + 0x30);
  iVar2 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                             (undefined4 *)local_e,(int)((ulong)local_e >> 0x10),local_22);
  if (iVar2 == 0) {
    local_e._2_2_ = 0;
    local_e._0_2_ = (undefined4 *)0x0;
  }
  else {
  }
  return (undefined4 *)CONCAT22(local_e._2_2_,(undefined4 *)local_e);
}


