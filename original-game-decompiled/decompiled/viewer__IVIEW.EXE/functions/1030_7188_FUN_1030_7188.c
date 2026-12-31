
/* ==== FUN_1030_7188 @ 1030:7188 ==== 
 * signature: undefined __stdcall16far FUN_1030_7188(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1030:7188-1030:72a2
 */

void __stdcall16far FUN_1030_7188(undefined4 *param_1,undefined2 param_2,int param_3)

{
  uint extraout_DX;
  uint extraout_DX_00;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar1;
  int *piVar2;
  int local_8;
  undefined4 local_6;
  
  GETWINDOWLONG(unaff_CS,0xfff0);
  local_6._0_2_ = (uint)((extraout_DX & 0x1000) != 0);
  piVar2 = (int *)CONCAT22(unaff_SS,&local_8);
  uVar1 = FUN_1030_73a2((undefined4 *)CONCAT22(param_2,param_1));
  FUN_1030_6c1c((int)uVar1,(int)((ulong)uVar1 >> 0x10),piVar2);
  if ((param_3 == -1) && (local_8 != 0)) {
    param_3 = 3;
  }
  FUN_1030_655a((int)param_1,param_2,param_3);
  GETWINDOWLONG();
  local_6._2_2_ = (uint)((extraout_DX_00 & 0x1000) != 0);
  if (local_6._2_2_ != (uint)local_6) {
    if (local_6._2_2_ == 0) {
      local_6 = SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0,0x229);
      if (*(int *)(param_1 + 5) == (int)local_6) {
        SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0,0x224);
        uVar1 = SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0,0x229);
        if (*(int *)(param_1 + 5) == (int)uVar1) {
          local_6 = uVar1;
          FUN_1030_74c4(param_1,param_2,param_1,param_2,0,0,0);
          *(undefined2 *)(param_1 + 0x17) = 1;
        }
      }
    }
    else if (*(int *)(param_1 + 0x17) != 0) {
      FUN_1030_74c4(param_1,param_2,0,0,param_1,param_2,1);
    }
  }
  return;
}


