
/* ==== FUN_1028_2bec @ 1028:2bec ==== 
 * signature: undefined __stdcall16far FUN_1028_2bec(void)
 * body: 1028:2bec-1028:2c17
 */

void __stdcall16far FUN_1028_2bec(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (param_2 != *(char *)(iVar1 + 0x1aa)) {
    *(char *)(iVar1 + 0x1aa) = param_2;
  }
  *(undefined1 *)(iVar1 + 0x1ac) = 1;
  return;
}


