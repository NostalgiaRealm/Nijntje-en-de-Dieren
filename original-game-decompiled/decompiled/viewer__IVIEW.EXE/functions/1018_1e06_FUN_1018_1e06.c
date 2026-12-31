
/* ==== FUN_1018_1e06 @ 1018:1e06 ==== 
 * signature: undefined __stdcall16far FUN_1018_1e06(undefined4 * param_1, int * param_2, undefined2 param_3, int param_4, int * param_5, undefined2 param_6, undefined4 * param_7, undefined2 param_8, undefined2 param_9)
 * body: 1018:1e06-1018:1f3d
 */

void __stdcall16far
FUN_1018_1e06(undefined4 *param_1,int *param_2,undefined2 param_3,int param_4,int *param_5,
             undefined2 param_6,undefined4 *param_7,undefined2 param_8,undefined2 param_9)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_26 [5];
  int local_1c;
  long local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_7 + 0x30);
  local_6 = (*(code *)*puVar1)();
  GETTEXTMETRICS(unaff_CS,local_26,unaff_SS);
  *(int *)((int)puVar4 + 0x56) = local_26[0] + 10;
  if ((*(int *)(puVar4 + 0x1e) == 0xb) || (*(int *)(puVar4 + 0x1e) == 0xc)) {
    if (*(int *)(puVar4 + 0x20) != 0 || *(int *)((int)puVar4 + 0x7e) != 0) {
      uVar2 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(puVar4 + 0x20),
                                             (char *)*(undefined2 *)((int)puVar4 + 0x7e)));
      iVar3 = GETTEXTEXTENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,uVar2,
                            *(undefined2 *)((int)puVar4 + 0x7e),*(undefined2 *)(puVar4 + 0x20));
      iVar3 = iVar3 + 0x1e;
      goto LAB_1018_1ef7;
    }
LAB_1018_1eed:
    iVar3 = *(int *)((int)puVar4 + 0x7a) * local_1c + 0xe;
  }
  else {
    if ((*(int *)(puVar4 + 0x1e) == 6) || (*(int *)(puVar4 + 0x1e) == 5)) {
      iVar3 = 0x11;
    }
    else {
      if (*(int *)(puVar4 + 0x1e) != 0xd) goto LAB_1018_1eed;
      iVar3 = 0;
    }
    *(int *)((int)puVar4 + 0x56) = iVar3;
  }
LAB_1018_1ef7:
  *(int *)(puVar4 + 0x15) = iVar3;
  FUN_1018_0214(param_1,(int *)CONCAT22(param_3,param_2),param_4,(int *)CONCAT22(param_6,param_5),
                param_7,CONCAT22(param_9,param_8));
  if (local_6 != 0) {
    puVar1 = (undefined2 *)((int)*param_7 + 0x30);
    (*(code *)*puVar1)();
  }
  return;
}


