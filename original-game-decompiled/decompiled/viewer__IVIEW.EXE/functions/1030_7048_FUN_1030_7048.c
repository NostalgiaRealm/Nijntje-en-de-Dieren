
/* ==== FUN_1030_7048 @ 1030:7048 ==== 
 * signature: bool __stdcall16far FUN_1030_7048(undefined4 * param_1, undefined2 param_2, int param_3, int param_4, undefined4 * param_5, undefined2 param_6, undefined2 param_7, uint param_8, undefined2 param_9)
 * body: 1030:7048-1030:714b
 */

bool __stdcall16far
FUN_1030_7048(undefined4 *param_1,undefined2 param_2,int param_3,int param_4,undefined4 *param_5,
             undefined2 param_6,undefined2 param_7,uint param_8,undefined2 param_9)

{
  int iVar1;
  bool bVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined2 unaff_SS;
  undefined4 uVar3;
  int local_16;
  undefined2 local_14;
  char *local_e;
  int local_c;
  int local_4;
  
  *(undefined2 *)((int)param_1 + 0x3a) = param_9;
  param_8 = param_8 | 0x4000;
  if (param_4 != 0 || param_3 != 0) {
    iVar1 = *(int *)(param_3 + 8);
    local_4 = *(int *)(param_3 + 10);
    if (local_4 != 0 || iVar1 != 0) {
      *(undefined2 *)((int)param_1 + 0x5a) = *(undefined2 *)(iVar1 + 0x44);
      *(undefined2 *)((int)param_1 + 0x22) = *(undefined2 *)(iVar1 + 0x46);
    }
  }
  FUN_1028_86b0(&local_e,unaff_SS);
  FUN_1028_86b0(&local_16,unaff_SS);
  bVar2 = FUN_1028_b410((int *)&local_e,unaff_SS,param_9);
  if (CONCAT11(extraout_AH,bVar2) != 0) {
    FUN_1028_b464('\n',0,local_e,local_c,&local_16,unaff_SS);
  }
  uVar3 = FUN_1030_50dc(param_1,param_2,param_9,param_7,param_8);
  bVar2 = FUN_1030_6e9a(param_1,param_2,param_3,param_4,(undefined4 *)CONCAT22(param_6,param_5),
                        (int *)&DAT_1058_81a0,(char *)s_Sound_Files____wav__1058_1053 + 5,param_7,
                        param_8,local_16,local_14,(int)uVar3,(int)((ulong)uVar3 >> 0x10));
  bVar2 = CONCAT11(extraout_AH_00,bVar2) != 0;
  if (bVar2) {
    FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_16));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_e));
  }
  else {
    FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_16));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_e));
  }
  return bVar2;
}


