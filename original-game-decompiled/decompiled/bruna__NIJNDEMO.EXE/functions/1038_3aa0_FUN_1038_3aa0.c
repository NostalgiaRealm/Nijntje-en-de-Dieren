
/* ==== FUN_1038_3aa0 @ 1038:3aa0 ==== 
 * signature: undefined __stdcall16far FUN_1038_3aa0(void)
 * body: 1038:3aa0-1038:3ac8
 */

void __stdcall16far FUN_1038_3aa0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0xe3) != param_2) && (0 < param_2)) {
    *(int *)(iVar1 + 0xe3) = param_2;
    FUN_1050_400d(iVar1,uVar2);
  }
  return;
}


