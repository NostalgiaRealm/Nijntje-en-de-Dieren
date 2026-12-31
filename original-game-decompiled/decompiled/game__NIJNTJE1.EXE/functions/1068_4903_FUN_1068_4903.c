
/* ==== FUN_1068_4903 @ 1068:4903 ==== 
 * signature: undefined __stdcall16far FUN_1068_4903(undefined4 param_1, byte * param_2)
 * body: 1068:4903-1068:4932
 */

void __stdcall16far FUN_1068_4903(undefined4 param_1,byte *param_2)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_102 [256];
  
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1070_3404((byte *)CONCAT22((int)((ulong)param_1 >> 0x10),(byte *)((int)param_1 + 0x16)),pbVar1
               );
  FUN_1070_3483(param_2,pbVar1);
  FUN_1068_4933(param_1,pbVar1);
  return;
}


