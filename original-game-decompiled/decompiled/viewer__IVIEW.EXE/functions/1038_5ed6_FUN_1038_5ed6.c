
/* ==== FUN_1038_5ed6 @ 1038:5ed6 ==== 
 * signature: undefined __stdcall16far FUN_1038_5ed6(undefined4 * param_1)
 * body: 1038:5ed6-1038:5f5d
 */

void __stdcall16far FUN_1038_5ed6(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  char *unaff_CS;
  undefined4 *puVar7;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar1 = *(undefined2 *)((int)puVar4 + 0x42);
  *(undefined2 *)((int)puVar4 + 0x42) = 0;
  while (*(int *)(puVar4 + 0xd) != 0) {
    uVar6 = (undefined2)((ulong)puVar4[0xb] >> 0x10);
    iVar3 = (int)puVar4[0xb];
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    puVar7 = FUN_1028_9d66(*(int *)(iVar3 + 8),*(undefined2 *)(iVar3 + 10));
    puVar2 = (undefined2 *)((int)*param_1 + 0x6c);
    (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,puVar7);
    puVar2 = (undefined2 *)((int)*puVar7 + 0x34);
    (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,(undefined4 *)puVar7,
                       (int)((ulong)puVar7 >> 0x10));
  }
  *(undefined2 *)((int)puVar4 + 0x42) = uVar1;
  puVar2 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar2)(unaff_CS,param_1);
  if ((*(int *)((int)puVar4 + 0x42) != 0) && (param_1 != (undefined4 *)0x0)) {
    puVar2 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar2)(unaff_CS,param_1,1);
  }
  return;
}


