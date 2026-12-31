
/* ==== FUN_1030_989e @ 1030:989e ==== 
 * signature: undefined __stdcall16far FUN_1030_989e(int param_1, undefined2 param_2, undefined4 param_3)
 * body: 1030:989e-1030:998f
 */

void __stdcall16far FUN_1030_989e(int param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 unaff_SS;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e [4];
  undefined2 local_6;
  int local_4;
  
  FUN_1030_85c4(param_1,param_2,param_3);
  GETCLIENTRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,&local_16,unaff_SS);
  FUN_1030_86d4(param_1,param_2,&local_16,unaff_SS);
  local_10 = *(int *)(param_1 + 0x34) + local_14;
  iVar1 = FUN_1030_9542(param_1,param_2,local_e,unaff_SS);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x2c);
    local_6 = *(undefined2 *)(param_1 + 0x2e);
    pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
    for (local_4 = 0; local_4 < *(int *)(param_1 + 0x2a); local_4 = local_4 + 1) {
      if ((*(byte *)(iVar1 + 2) & 1) == 0) {
        local_12 = *(int *)(param_1 + 0x32) + local_16;
        pcVar3 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        iVar2 = RECTVISIBLE(pcVar4,&local_16,unaff_SS);
        if (iVar2 != 0) {
          pcVar3 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
          FUN_1030_91e2(CONCAT22(param_2,param_1),*(uint *)(iVar1 + 2),*(int *)(iVar1 + 4),local_14,
                        local_16);
        }
      }
      else {
        local_12 = *(int *)(iVar1 + 4) + local_16;
        pcVar3 = pcVar4;
      }
      local_16 = local_12 + -1;
      iVar1 = iVar1 + 6;
      pcVar4 = pcVar3;
    }
    FUN_1030_95dc(param_1,param_2,local_e,unaff_SS);
  }
  return;
}


