
/* ==== FUN_1020_ca12 @ 1020:ca12 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_ca12(undefined2 * param_1)
 * body: 1020:ca12-1020:cbec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __stdcall16far FUN_1020_ca12(undefined2 *param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  int local_da;
  undefined2 uStack_d8;
  int local_bc [4];
  undefined2 local_b4;
  char local_8a [128];
  char *local_a;
  undefined2 local_8;
  
  FUN_1038_7fce((undefined2 *)param_1,param_1._2_2_,0x69);
  *param_1 = 0xcba6;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x22] = 0x9cce;
  ((undefined2 *)param_1)[0x23] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x22] = 0xa318;
  ((undefined2 *)param_1)[0x23] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x24] = 0;
  ((undefined2 *)param_1)[0x22] = 0xa340;
  ((undefined2 *)param_1)[0x23] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *param_1 = 0xcc5a;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  DAT_1058_75d8 = (undefined2 *)param_1;
  DAT_1058_75da = param_1._2_2_;
  FUN_1028_86b0(&local_a,unaff_SS);
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))
                      ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,DAT_1058_6802,
                       DAT_1058_6804);
  }
  uStack_d8 = (undefined2)((ulong)uVar3 >> 0x10);
  local_da = (int)uVar3;
  uVar1 = GETDC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                *(undefined2 *)(local_da + 0x14));
  uVar3 = FUN_1038_3f74(uVar1);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  uVar4 = *(undefined2 *)((int)uVar3 + 6);
  GETDEVICECAPS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0x5a);
  if (DAT_1058_6804 != 0 || DAT_1058_6802 != (int *)0x0) {
    (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))
              ((char *)s_Show_Status_Bar_1058_1326 + 2,DAT_1058_6802,DAT_1058_6804,uVar4);
  }
  RELEASEDC((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)uVar3 + 4));
  FUN_1030_3f80(DAT_1058_6802 + 0x5a,DAT_1058_6804,(int *)&local_a,unaff_SS,
                (char *)s_Fixed_Base_1058_44d2,(char *)s_Sound_Files____wav__1058_1053 + 5);
  FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_8a),(char *)CONCAT22(local_8,local_a));
  FUN_1028_0eb8((int *)CONCAT22(unaff_SS,local_bc),(char *)CONCAT22(unaff_SS,local_8a));
  local_bc[0] = FUN_1040_6878();
  local_bc[0] = -local_bc[0];
  local_b4 = 700;
  uVar1 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,local_bc);
  FUN_1038_4cb0((int)((undefined2 *)param_1 + 0x22),param_1._2_2_,uVar1);
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_a));
  return param_1;
}


