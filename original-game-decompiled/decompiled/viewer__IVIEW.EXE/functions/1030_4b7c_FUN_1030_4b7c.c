
/* ==== FUN_1030_4b7c @ 1030:4b7c ==== 
 * signature: undefined2 __stdcall16far FUN_1030_4b7c(undefined4 * param_1, int * param_2)
 * body: 1030:4b7c-1030:4c36
 */

undefined2 __stdcall16far FUN_1030_4b7c(undefined4 *param_1,int *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  char *unaff_CS;
  undefined4 *puVar7;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  piVar4 = (int *)param_2;
  if ((piVar4[1] == 0x201) || (piVar4[1] == 0xa1)) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
    FUN_1038_5204(*param_2);
  }
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(int *)(puVar3 + 0xe) == 0 && *(int *)((int)puVar3 + 0x36) == 0) {
LAB_1030_4bca:
    if ((0xff < (uint)piVar4[1]) && ((uint)piVar4[1] < 0x109)) {
      local_4 = *(int *)((int)puVar3 + 0x22);
      puVar1 = (undefined2 *)((int)*param_1 + 0x70);
      puVar7 = (undefined4 *)(*(code *)*puVar1)(unaff_CS,param_1);
      if (puVar7 != (undefined4 *)0x0) {
        puVar1 = (undefined2 *)((int)*puVar7 + 0x68);
        iVar2 = (*(code *)*puVar1)(unaff_CS,puVar7);
        if (iVar2 != 0) {
          local_4 = iVar2;
        }
      }
      if (local_4 != 0) {
        iVar2 = TRANSLATEACCELERATOR(unaff_CS,param_2,local_4);
        if (iVar2 != 0) goto LAB_1030_4bc5;
      }
    }
    uVar5 = 0;
  }
  else {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar3 + 0x36) + 0x34);
    iVar2 = (*(code *)*puVar1)(unaff_CS,*(undefined2 *)((int)puVar3 + 0x36),
                               *(undefined2 *)(puVar3 + 0xe),param_2);
    if (iVar2 == 0) goto LAB_1030_4bca;
LAB_1030_4bc5:
    uVar5 = 1;
  }
  return uVar5;
}


