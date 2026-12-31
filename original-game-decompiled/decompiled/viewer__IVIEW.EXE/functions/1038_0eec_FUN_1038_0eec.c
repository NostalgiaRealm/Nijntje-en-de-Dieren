
/* ==== FUN_1038_0eec @ 1038:0eec ==== 
 * signature: int * __stdcall16far FUN_1038_0eec(undefined4 * param_1, int param_2, int * param_3, undefined2 param_4, uint param_5, uint param_6, char * param_7, undefined2 param_8, undefined2 param_9, int param_10, int * param_11)
 * body: 1038:0eec-1038:10a3
 */

int * __stdcall16far
FUN_1038_0eec(undefined4 *param_1,int param_2,int *param_3,undefined2 param_4,uint param_5,
             uint param_6,char *param_7,undefined2 param_8,undefined2 param_9,int param_10,
             int *param_11)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined1 local_32 [18];
  undefined2 local_20 [2];
  int local_1c;
  int local_1a;
  int local_18;
  uint local_16;
  int *local_14;
  int local_12;
  int *local_10;
  int local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if ((int)param_6 < 1) {
    ((int *)param_11)[1] = 0;
    *param_11 = 0;
  }
  else {
    local_12 = 0;
    local_14 = (int *)0x0;
    local_6._2_2_ = 0;
    local_6._0_2_ = (char *)0x0;
    FUN_1030_0110(&local_3c);
    uVar5 = CATCH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_32);
    iVar4 = (int)((ulong)uVar5 >> 0x10);
    if ((int)uVar5 == 0) {
      local_14 = (int *)FUN_1040_2bb2(param_6 * 2);
      local_12 = iVar4;
      local_6._0_2_ = (char *)FUN_1040_2bb2(param_6);
      local_6._2_2_ = iVar4;
      FUN_1030_0134();
      piVar2 = local_14;
      local_16 = param_6;
      FUN_1038_09da(param_1,(int *)CONCAT22(unaff_SS,&local_18),local_14,local_12,
                    (char *)CONCAT22(local_6._2_2_,(char *)local_6),param_2,
                    (int *)CONCAT22(param_4,param_3),param_5,1,(uint *)CONCAT22(unaff_SS,&local_16),
                    param_7,param_8,(int *)CONCAT22(unaff_SS,&param_10),
                    (int *)CONCAT22(unaff_SS,&local_1c));
      puVar1 = (undefined2 *)((int)*param_1 + 0x7c);
      local_c = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                                   param_1,piVar2,local_12,local_16,(char *)local_6,local_6._2_2_,0,
                                   0,0,param_9,param_10);
      local_10 = piVar2;
      local_e = local_12;
      local_a._2_2_ = local_12;
      local_a._0_2_ = piVar2;
      local_14 = piVar2;
      FUN_1040_2ba0(piVar2,local_12);
      local_10 = (int *)(char *)local_6;
      local_e = local_6._2_2_;
      local_a._2_2_ = local_6._2_2_;
      local_a._0_2_ = (int *)(char *)local_6;
      FUN_1040_2ba0((char *)local_6,local_6._2_2_);
      if ((local_c != 0) &&
         (uVar3 = GETTEXTALIGN((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                               *(undefined2 *)((int)(undefined4 *)param_1 + 6)), (uVar3 & 1) != 0))
      {
        local_a = GETCURRENTPOSITION((char *)s_Show_Status_Bar_1058_1326 + 2,
                                     *(undefined2 *)((undefined4 *)param_1 + 1));
        local_6 = local_a;
        FUN_1038_4964(param_1,(int)((ulong)local_a >> 0x10),(int)local_a - local_18,
                      (undefined2 *)CONCAT22(unaff_SS,local_20));
      }
      *param_11 = local_1c;
      ((int *)param_11)[1] = local_1a;
    }
    else {
      local_a._0_2_ = (int *)local_3a;
      local_a._2_2_ = local_38;
      local_10 = local_14;
      local_e = local_12;
      local_6._2_2_ = local_12;
      local_6._0_2_ = (char *)local_14;
      FUN_1040_2ba0(local_14,local_12);
      ((int *)param_11)[1] = 0;
      *param_11 = 0;
      FUN_1030_0134();
    }
  }
  return param_11;
}


