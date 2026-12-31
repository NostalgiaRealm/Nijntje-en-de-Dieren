
/* ==== FUN_1028_2c18 @ 1028:2c18 ==== 
 * signature: undefined __stdcall16far FUN_1028_2c18(void)
 * body: 1028:2c18-1028:2c58
 */

void __stdcall16far FUN_1028_2c18(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((param_3 != *(int *)(iVar1 + 0x1b8)) || (param_2 != *(int *)(iVar1 + 0x1b6))) {
    *(int *)(iVar1 + 0x1b6) = param_2;
    *(int *)(iVar1 + 0x1b8) = param_3;
  }
  *(undefined1 *)(iVar1 + 0x1ad) = 1;
  return;
}


