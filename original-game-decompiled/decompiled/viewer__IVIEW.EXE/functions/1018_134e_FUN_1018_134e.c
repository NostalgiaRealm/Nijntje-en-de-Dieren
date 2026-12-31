
/* ==== FUN_1018_134e @ 1018:134e ==== 
 * signature: undefined __stdcall16far FUN_1018_134e(undefined4 * param_1, int * param_2, undefined2 param_3, int param_4, int * param_5, undefined2 param_6, undefined4 param_7, undefined4 param_8)
 * body: 1018:134e-1018:14c3
 */

void __stdcall16far
FUN_1018_134e(undefined4 *param_1,int *param_2,undefined2 param_3,int param_4,int *param_5,
             undefined2 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 extraout_DX;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  if (*(int *)((int)puVar5 + 0x72) == 0 && *(int *)(puVar5 + 0x1c) == 0) {
    if (*(int *)(puVar5 + 0x19) != 0 || *(int *)((int)puVar5 + 0x62) != 0) {
      FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(puVar5 + 0x19),
                                     (char *)*(undefined2 *)((int)puVar5 + 0x62)));
      uVar3 = GETTEXTEXTENT();
      *(undefined2 *)(puVar5 + 0x15) = uVar3;
      uVar4 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(puVar5 + 0x19),
                                             (char *)*(undefined2 *)((int)puVar5 + 0x62)));
      GETTEXTEXTENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,uVar4,
                    *(undefined2 *)((int)puVar5 + 0x62),*(undefined2 *)(puVar5 + 0x19));
      *(undefined2 *)((int)puVar5 + 0x56) = extraout_DX;
      goto LAB_1018_1455;
    }
    uVar3 = 0;
    *(undefined2 *)(puVar5 + 0x15) = 0;
  }
  else {
    piVar1 = (int *)*(undefined4 *)((int)*(undefined4 *)puVar5[0x1c] + 4);
    if (((int *)piVar1)[1] == 0 && *piVar1 == 0) {
      uVar2 = *(undefined4 *)((int)*(undefined4 *)puVar5[0x1c] + 4);
      uVar3 = *(undefined2 *)((int)uVar2 + 8);
    }
    else {
      uVar3 = *(undefined2 *)((int)*(undefined4 *)piVar1 + 4);
    }
    *(undefined2 *)(puVar5 + 0x15) = uVar3;
    piVar1 = (int *)*(undefined4 *)((int)*(undefined4 *)puVar5[0x1c] + 4);
    if (((int *)piVar1)[1] == 0 && *piVar1 == 0) {
      uVar2 = *(undefined4 *)((int)*(undefined4 *)puVar5[0x1c] + 4);
      uVar3 = *(undefined2 *)((int)uVar2 + 10);
    }
    else {
      uVar3 = *(undefined2 *)((int)*(undefined4 *)piVar1 + 8);
    }
  }
  *(undefined2 *)((int)puVar5 + 0x56) = uVar3;
LAB_1018_1455:
  if (0 < *(int *)(puVar5 + 0x1e)) {
    *(undefined2 *)(puVar5 + 0x15) = *(undefined2 *)(puVar5 + 0x1e);
  }
  if (0 < *(int *)((int)puVar5 + 0x7a)) {
    *(undefined2 *)((int)puVar5 + 0x56) = *(undefined2 *)((int)puVar5 + 0x7a);
  }
  if ((*(int *)((int)puVar5 + 0x6e) != 0) && (*(int *)((int)param_8 + 0x260) != 0)) {
    *(int *)(puVar5 + 0x15) = *(int *)(puVar5 + 0x15) + 4;
    *(int *)((int)puVar5 + 0x56) = *(int *)((int)puVar5 + 0x56) + 4;
  }
  FUN_1018_0214(param_1,(int *)CONCAT22(param_3,param_2),param_4,(int *)CONCAT22(param_6,param_5),
                param_7,param_8);
  return;
}


