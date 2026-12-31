
/* ==== FUN_1038_39ef @ 1038:39ef ==== 
 * signature: undefined __stdcall16far FUN_1038_39ef(void)
 * body: 1038:39ef-1038:3a1e
 */

void __stdcall16far FUN_1038_39ef(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = FUN_1038_39c8((int)param_1,uVar2);
  if (iVar1 != param_2) {
    FUN_1050_61ac((int)param_1,uVar2);
    SENDMESSAGE(0x1050,0,0,param_2,0x407);
  }
  return;
}


