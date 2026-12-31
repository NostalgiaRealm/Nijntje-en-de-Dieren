
/* ==== FUN_1038_3b59 @ 1038:3b59 ==== 
 * signature: undefined __stdcall16far FUN_1038_3b59(void)
 * body: 1038:3b59-1038:3b7b
 */

void __stdcall16far FUN_1038_3b59(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0xe8) != param_2) {
    *(char *)(iVar1 + 0xe8) = param_2;
    FUN_1050_400d(iVar1,uVar2);
  }
  return;
}


