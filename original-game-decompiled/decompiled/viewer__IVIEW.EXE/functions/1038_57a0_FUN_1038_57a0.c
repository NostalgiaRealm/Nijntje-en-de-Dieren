
/* ==== FUN_1038_57a0 @ 1038:57a0 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_57a0(undefined4 * param_1, int param_2, char * param_3, int param_4)
 * body: 1038:57a0-1038:595c
 */

undefined2 __stdcall16far FUN_1038_57a0(undefined4 *param_1,int param_2,char *param_3,int param_4)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 local_2c;
  undefined2 local_2a;
  uint local_28;
  undefined1 local_22 [10];
  int local_18 [2];
  int local_14;
  int local_10;
  undefined2 local_e;
  int local_c;
  undefined4 local_8;
  uint local_4;
  
  FUN_1028_87dc((undefined4 *)&local_10,unaff_SS,param_3,param_4);
  if (local_c == 0) {
    local_8 = (undefined4 *)
              CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x26),
                       *(undefined4 **)((undefined4 *)param_1 + 9));
    FUN_1028_8894(&local_10,unaff_SS,(undefined2 *)((undefined4 *)param_1 + 7),param_1._2_2_);
    if ((param_2 != 0) && (local_c == 0)) {
      FUN_1028_8894(&local_10,unaff_SS,(undefined2 *)((undefined4 *)param_1 + 5),param_1._2_2_);
      if (8 < local_c) {
        FUN_1028_8b20((undefined4 *)CONCAT22(unaff_SS,&local_10),8);
      }
      local_4 = FUN_1028_8be4((int *)CONCAT22(unaff_SS,&local_10),(byte *)0xe2f2,
                              (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f);
      if (local_4 != 0xffff) {
        FUN_1028_8b20((undefined4 *)CONCAT22(unaff_SS,&local_10),local_4);
      }
      FUN_1028_86b0(local_18,unaff_SS);
      puVar1 = (undefined2 *)((int)*local_8 + 0x40);
      iVar3 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                 (undefined4 *)local_8,(int)((ulong)local_8 >> 0x10),4,local_18);
      if ((iVar3 != 0) && (local_14 != 0)) {
        FUN_1030_13c4(&local_10,unaff_SS,local_18,unaff_SS);
      }
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_18));
    }
    bVar2 = FUN_1030_d616(CONCAT22(DAT_1058_6804,DAT_1058_6802),(undefined4 *)local_8,local_8._2_2_,
                          0,0x804,0,(-(uint)(param_2 == 0) & 3) - 0xfff,&local_10,unaff_SS);
    if (CONCAT11(extraout_AH,bVar2) != 0) goto LAB_1038_58b0;
  }
  else {
LAB_1038_58b0:
    FUN_1028_b906();
    puVar1 = (undefined2 *)((int)*param_1 + 0x50);
    iVar3 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,
                               local_10,local_e);
    if (iVar3 != 0) {
      if (param_2 != 0) {
        puVar1 = (undefined2 *)((int)*param_1 + 0x34);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,1,
                           local_10,local_e);
      }
      FUN_1028_b918();
      local_4 = 1;
      goto LAB_1038_5948;
    }
    if (param_4 == 0 && param_3 == (char *)0x0) {
      FUN_1030_0110(&local_2c);
      iVar3 = CATCH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_22);
      if (iVar3 == 0) {
        FUN_1028_8602();
      }
      else {
        local_8 = (undefined4 *)CONCAT22(local_2a,(undefined4 *)local_8);
        local_4 = local_28;
      }
      FUN_1030_0134();
    }
    FUN_1028_b918();
  }
  local_4 = 0;
LAB_1038_5948:
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_10));
  return local_4;
}


