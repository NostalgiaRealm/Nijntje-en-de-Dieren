
/* ==== FUN_1038_3936 @ 1038:3936 ==== 
 * signature: undefined __stdcall16far FUN_1038_3936(void)
 * body: 1038:3936-1038:3971
 */

void __stdcall16far FUN_1038_3936(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0xe1) != 0) {
    FUN_1050_61ac(iVar1,uVar2);
    SENDMESSAGE(0x1050,0,0,
                (*(int *)(iVar1 + 0x22) + *(int *)(iVar1 + 0xe1) + -3) / *(int *)(iVar1 + 0xe1),
                0x416);
  }
  return;
}


