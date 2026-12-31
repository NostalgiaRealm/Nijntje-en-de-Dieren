
/* ==== FUN_1038_0d3c @ 1038:0d3c ==== 
 * signature: int __stdcall16far FUN_1038_0d3c(undefined4 param_1, int * param_2, int param_3, uint param_4, char * param_5, int param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, int param_11)
 * body: 1038:0d3c-1038:0eea
 */

int __stdcall16far
FUN_1038_0d3c(undefined4 param_1,int *param_2,int param_3,uint param_4,char *param_5,int param_6,
             undefined2 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10,
             int param_11)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined1 local_2c [18];
  int local_1a [2];
  int local_16;
  int *local_14;
  int local_12;
  char *local_10;
  int local_e;
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  local_12 = 0;
  local_14 = (int *)0x0;
  pcVar3 = (char *)0x0;
  local_e = 0;
  if ((param_2 == (int *)0x0) && (param_3 == 0)) {
    local_10 = (char *)0x0;
    if (param_4 == 0) {
      return 1;
    }
    FUN_1030_0110(&local_36);
    uVar4 = CATCH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_2c);
    iVar1 = (int)((ulong)uVar4 >> 0x10);
    if ((int)uVar4 != 0) {
      local_10 = (char *)local_34;
      local_e = local_32;
      local_c._0_2_ = local_14;
      local_c._2_2_ = local_12;
      local_6._2_2_ = local_12;
      local_6._0_2_ = local_14;
      FUN_1040_2ba0(local_14,local_12);
      local_6._2_2_ = 0;
      FUN_1030_0134();
      return local_6._2_2_;
    }
    local_14 = (int *)FUN_1040_2bb2(param_4 * 2);
    local_12 = iVar1;
    pcVar3 = (char *)FUN_1040_2bb2(param_4);
    param_2 = local_14;
    local_10 = pcVar3;
    local_e = iVar1;
    FUN_1030_0134();
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
    FUN_1038_09da(param_1,(int *)CONCAT22(unaff_SS,&local_16),param_2,local_12,
                  (char *)CONCAT22(local_e,pcVar3),0,(int *)0x0,0,0,
                  (uint *)CONCAT22(unaff_SS,&param_4),param_5,param_6,
                  (int *)CONCAT22(unaff_SS,&param_11),(int *)CONCAT22(unaff_SS,local_1a));
    param_3 = local_12;
    param_6 = local_e;
    param_5 = pcVar3;
    local_14 = param_2;
  }
  local_10 = pcVar3;
  iVar1 = EXTTEXTOUT(unaff_CS,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     param_10,param_11);
  local_8 = iVar1;
  if ((iVar1 != 0) &&
     (uVar2 = GETTEXTALIGN((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)param_1 + 6)
                          ), (uVar2 & 1) != 0)) {
    local_c = GETCURRENTPOSITION((char *)s_Show_Status_Bar_1058_1326 + 2,
                                 *(undefined2 *)((int)param_1 + 4));
    local_6 = local_c;
    FUN_1038_4964(param_1,(int)((ulong)local_c >> 0x10),(int)local_c - local_16,
                  (int *)CONCAT22(unaff_SS,local_1a));
  }
  local_c._0_2_ = local_14;
  local_c._2_2_ = local_12;
  local_6._2_2_ = local_12;
  local_6._0_2_ = local_14;
  FUN_1040_2ba0(local_14,local_12);
  local_c._0_2_ = (int *)local_10;
  local_c._2_2_ = local_e;
  local_6._2_2_ = local_e;
  local_6._0_2_ = (int *)local_10;
  FUN_1040_2ba0(local_10,local_e);
  return iVar1;
}


