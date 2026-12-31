
/* ==== FUN_1020_e0cc @ 1020:e0cc ==== 
 * signature: undefined4 * __stdcall16far FUN_1020_e0cc(undefined4 * param_1, undefined4 param_2)
 * body: 1020:e0cc-1020:e1de
 */

undefined4 * __stdcall16far FUN_1020_e0cc(undefined4 *param_1,long param_2)

{
  undefined2 uVar1;
  
  FUN_1028_aed8((undefined2 *)(undefined4 *)param_1,param_1._2_2_,(int)param_2,param_2._2_2_,0x66);
  FUN_1028_86b0((undefined2 *)((undefined4 *)param_1 + 0x29),param_1._2_2_);
  *(undefined2 *)param_1 = 0xce10;
  *(undefined2 *)((int)(undefined4 *)param_1 + 2) =
       (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x2a) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 10) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x2e) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0xb) = 0;
  *(undefined1 *)((undefined4 *)param_1 + 0xc) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x96) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0x25) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0x26) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0x27) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x9a) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x9e) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0x28) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0xa2) = 0;
  FUN_1028_88c4((int *)((undefined4 *)param_1 + 0x29),param_1._2_2_,(char *)0x49d6,0x1058);
  *(undefined2 *)((undefined4 *)param_1 + 0x2b) = 0;
  if (param_2 != 0) {
    uVar1 = *(undefined2 *)((int)param_2 + 0x1e);
    *(undefined2 *)((undefined4 *)param_1 + 10) = *(undefined2 *)((int)param_2 + 0x1c);
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x2a) = uVar1;
    *(int *)((undefined4 *)param_1 + 0xb) = (int)param_2;
    *(int *)((int)(undefined4 *)param_1 + 0x2e) = param_2._2_2_;
    FUN_1040_2c52((char *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 0xc),
                  (char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x2a),
                                   (char *)(*(int *)((undefined4 *)param_1 + 10) + 0x128)));
    FUN_1028_88c4((int *)((undefined4 *)param_1 + 0x29),param_1._2_2_,
                  (char *)(*(int *)((undefined4 *)param_1 + 10) + 0x128),
                  *(int *)((int)(undefined4 *)param_1 + 0x2a));
  }
  FUN_1028_ae08((undefined4 *)param_1,param_1._2_2_,(int)param_2,param_2._2_2_,0x66,0);
  return param_1;
}


