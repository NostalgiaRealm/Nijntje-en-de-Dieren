
/* ==== FUN_1018_2900 @ 1018:2900 ==== 
 * signature: undefined __stdcall16far FUN_1018_2900(void)
 * body: 1018:2900-1018:2929
 */

void __stdcall16far FUN_1018_2900(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (param_2 != *(char *)(iVar1 + 0x92)) {
    *(char *)(iVar1 + 0x92) = param_2;
    FUN_1050_2279(iVar1,uVar2);
  }
  return;
}


