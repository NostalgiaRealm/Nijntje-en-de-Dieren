
/* ==== FUN_1038_2a38 @ 1038:2a38 ==== 
 * signature: undefined __stdcall16far FUN_1038_2a38(void)
 * body: 1038:2a38-1038:2a5a
 */

void __stdcall16far FUN_1038_2a38(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0x94) != param_2) {
    *(char *)(iVar1 + 0x94) = param_2;
    FUN_1038_289d(iVar1,uVar2);
  }
  return;
}


