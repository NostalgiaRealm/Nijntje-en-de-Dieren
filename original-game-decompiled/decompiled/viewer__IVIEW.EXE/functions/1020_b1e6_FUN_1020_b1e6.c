
/* ==== FUN_1020_b1e6 @ 1020:b1e6 ==== 
 * signature: undefined __stdcall16far FUN_1020_b1e6(undefined4 * param_1)
 * body: 1020:b1e6-1020:b276
 */

void __stdcall16far FUN_1020_b1e6(undefined4 *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  FUN_1028_8f02((undefined4 *)param_1,param_1._2_2_);
  if (*(int *)((undefined4 *)param_1 + 0xf) != 0 || *(int *)((int)(undefined4 *)param_1 + 0x3a) != 0
     ) {
    if (*(int *)((undefined4 *)param_1 + 8) == 0) {
      uVar2 = SETFOCUS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                       *(undefined2 *)
                        ((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3a) + 0x14));
      FUN_1028_8f48(uVar2);
      iVar3 = *(int *)((undefined4 *)param_1 + 0xf);
      puVar6 = (undefined4 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x3a);
      iVar5 = 1;
      puVar4 = FUN_1028_9d66((int)(undefined4 *)param_1,param_1._2_2_);
      FUN_1030_5918(puVar4,iVar5,puVar6,iVar3);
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
                           *(undefined2 *)((undefined4 *)param_1 + 0xf),1);
      }
    }
  }
  return;
}


