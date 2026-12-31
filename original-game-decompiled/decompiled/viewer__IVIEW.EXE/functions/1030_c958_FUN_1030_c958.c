
/* ==== FUN_1030_c958 @ 1030:c958 ==== 
 * signature: undefined __stdcall16far FUN_1030_c958(undefined4 param_1, int param_2)
 * body: 1030:c958-1030:ca24
 */

void __stdcall16far FUN_1030_c958(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  undefined2 uVar3;
  char *pcVar4;
  uint local_e;
  uint local_c;
  undefined4 *local_a;
  undefined4 *local_6;
  
  local_a = FUN_1028_9d66((int)param_1,param_1._2_2_);
  local_6 = (undefined4 *)FUN_1030_5906(local_a);
  if (local_6 != (undefined4 *)0x0) {
    iVar1 = FUN_1030_acb6(param_1,(uint *)CONCAT22(unaff_SS,&local_e),
                          (uint *)CONCAT22(unaff_SS,&local_c),(int)local_6,
                          (int)((ulong)local_6 >> 0x10));
    if (iVar1 != 0) {
      if (param_2 == 0) {
        local_e = local_e + 1;
        if (*(int *)((int)param_1 + 0x2a) <= (int)local_e) {
          local_e = 0;
          local_c = local_c + 1;
          if (*(int *)((int)param_1 + 0x28) <= (int)local_c) {
            local_c = 0;
          }
        }
      }
      else {
        local_e = local_e - 1;
        if ((int)local_e < 0) {
          local_e = *(int *)((int)param_1 + 0x2a) - 1;
          local_c = local_c - 1;
          if ((int)local_c < 0) {
            local_c = *(int *)((int)param_1 + 0x28) - 1;
          }
        }
      }
      pcVar4 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      uVar3 = 0x6442;
      puVar2 = (undefined4 *)FUN_1030_ac80((int)param_1,param_1._2_2_,local_e,local_c);
      local_6 = puVar2;
      iVar1 = FUN_1028_7f10((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),uVar3,pcVar4);
      if (iVar1 != 0) {
        FUN_1030_5918(local_a,1,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
      }
    }
  }
  return;
}


