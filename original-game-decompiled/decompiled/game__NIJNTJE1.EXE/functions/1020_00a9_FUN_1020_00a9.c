
/* ==== FUN_1020_00a9 @ 1020:00a9 ==== 
 * signature: undefined __stdcall16far FUN_1020_00a9(undefined4 param_1, byte * param_2)
 * body: 1020:00a9-1020:00de
 */

void __stdcall16far FUN_1020_00a9(undefined4 param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0xb4;
  FUN_1070_288e();
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1070_0b99((byte *)CONCAT22(*(undefined2 *)((int)param_1 + 6),
                                 (byte *)*(undefined2 *)((int)param_1 + 4)),pbVar2);
  FUN_1070_341e(0xff,param_2,pbVar2);
  return;
}


