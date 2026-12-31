
/* ==== FUN_1008_b540 @ 1008:b540 ==== 
 * signature: undefined __stdcall16far FUN_1008_b540(undefined4 * param_1)
 * body: 1008:b540-1008:b66e
 */

void __stdcall16far FUN_1008_b540(undefined4 *param_1)

{
  undefined2 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  int in_stack_0000000e;
  int in_stack_00000010;
  undefined2 in_stack_00000012;
  undefined2 in_stack_00000014;
  undefined2 in_stack_00000016;
  undefined2 in_stack_00000018;
  undefined4 in_stack_0000001a;
  
  FUN_1038_454c(in_stack_0000001a,3);
  puVar7 = (undefined4 *)param_1;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  if (in_stack_00000010 == 0) {
    piVar2 = (int *)puVar7[1];
    if (((int *)piVar2)[1] == 0 && *piVar2 == 0) {
      in_stack_00000010 = *(int *)((int)puVar7[1] + 8);
    }
    else {
      in_stack_00000010 = *(int *)((int)*(undefined4 *)piVar2 + 4);
    }
  }
  if (in_stack_0000000e == 0) {
    piVar2 = (int *)puVar7[1];
    if (((int *)piVar2)[1] == 0 && *piVar2 == 0) {
      in_stack_0000000e = *(int *)((int)puVar7[1] + 10);
    }
    else {
      in_stack_0000000e = *(int *)((int)*(undefined4 *)piVar2 + 8);
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  iVar4 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_1);
  piVar2 = (int *)puVar7[1];
  piVar3 = (int *)puVar7[1];
  if (((int *)piVar3)[1] == 0 && *piVar3 == 0) {
    uVar5 = *(undefined2 *)((int)puVar7[1] + 8);
  }
  else {
    uVar5 = *(undefined2 *)((int)*(undefined4 *)piVar3 + 4);
  }
  piVar3 = (int *)puVar7[1];
  if (((int *)piVar3)[1] == 0 && *piVar3 == 0) {
    uVar6 = *(undefined2 *)((int)puVar7[1] + 10);
  }
  else {
    uVar6 = *(undefined2 *)((int)*(undefined4 *)piVar3 + 8);
  }
  puVar1 = (undefined2 *)puVar7[1];
  STRETCHDIBITS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0x20,0xcc,0,*puVar1,
                ((undefined2 *)puVar1)[1],iVar4 * 4 + *piVar2 + 0x28,((int *)piVar2)[1],uVar6,uVar5,
                in_stack_00000016,in_stack_00000018,in_stack_0000000e,in_stack_00000010,
                in_stack_00000012,in_stack_00000014);
  return;
}


