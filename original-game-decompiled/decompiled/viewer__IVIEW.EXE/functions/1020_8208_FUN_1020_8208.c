
/* ==== FUN_1020_8208 @ 1020:8208 ==== 
 * signature: undefined __stdcall16far FUN_1020_8208(undefined4 * param_1)
 * body: 1020:8208-1020:82e8
 */

void __stdcall16far FUN_1020_8208(undefined4 *param_1)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  FUN_1038_6d4a((undefined4 *)param_1,param_1._2_2_);
  FUN_1020_7c7e(param_1);
  puVar5 = FUN_1028_9d66((int)(undefined4 *)param_1,param_1._2_2_);
  puVar1 = (undefined2 *)((int)*puVar5 + 0x78);
  (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar5,1);
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = 0;
  if (*(int *)((undefined4 *)param_1 + 10) != 0) {
    piVar2 = (int *)((undefined4 *)param_1)[0xc];
    uVar4 = (undefined2)((ulong)*(undefined4 *)(*piVar2 + 10) >> 0x10);
    iVar3 = (int)*(undefined4 *)(*piVar2 + 10);
    *(int *)((int)(undefined4 *)param_1 + 0x3a) = iVar3;
    *(undefined2 *)((undefined4 *)param_1 + 0xf) = uVar4;
    uVar4 = *(undefined2 *)(iVar3 + 0x14);
    SHOWWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,5);
    if (*(int *)((undefined4 *)param_1 + 8) == 0) {
      FUN_1030_5918(puVar5,1,(undefined4 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x3a),
                    *(int *)((undefined4 *)param_1 + 0xf));
    }
    else {
      iVar3 = FUN_1028_7f10((undefined4 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x3a),
                            *(undefined2 *)((undefined4 *)param_1 + 0xf),0x422c,
                            (char *)s_Sound_Files____wav__1058_1053 + 5);
      if (iVar3 != 0) {
        puVar1 = (undefined2 *)
                 ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3a) + 0x90);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                           *(undefined2 *)((int)(undefined4 *)param_1 + 0x3a),
                           *(undefined2 *)((undefined4 *)param_1 + 0xf),0,0,
                           *(undefined2 *)((int)(undefined4 *)param_1 + 0x3a),
                           *(undefined2 *)((undefined4 *)param_1 + 0xf),1,uVar4);
      }
    }
  }
  return;
}


