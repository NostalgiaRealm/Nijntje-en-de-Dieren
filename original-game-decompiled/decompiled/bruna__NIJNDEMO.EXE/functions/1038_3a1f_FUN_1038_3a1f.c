
/* ==== FUN_1038_3a1f @ 1038:3a1f ==== 
 * signature: undefined __stdcall16far FUN_1038_3a1f(void)
 * body: 1038:3a1f-1038:3a41
 */

void __stdcall16far FUN_1038_3a1f(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (param_2 != *(char *)(iVar1 + 0xe9)) {
    *(char *)(iVar1 + 0xe9) = param_2;
    FUN_1050_400d(iVar1,uVar2);
  }
  return;
}


