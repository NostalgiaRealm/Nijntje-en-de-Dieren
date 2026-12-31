
/* ==== FUN_1038_3be9 @ 1038:3be9 ==== 
 * signature: undefined __stdcall16far FUN_1038_3be9(void)
 * body: 1038:3be9-1038:3c18
 */

void __stdcall16far FUN_1038_3be9(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = FUN_1038_3b9f((int)param_1,uVar2);
  if (iVar1 != param_2) {
    FUN_1050_61ac((int)param_1,uVar2);
    SENDMESSAGE(0x1050,0,0,param_2,0x418);
  }
  return;
}


