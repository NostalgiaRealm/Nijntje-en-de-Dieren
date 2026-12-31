
/* ==== FUN_1028_0948 @ 1028:0948 ==== 
 * signature: undefined __stdcall16far FUN_1028_0948(void)
 * body: 1028:0948-1028:098a
 */

void __stdcall16far FUN_1028_0948(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (param_2 != *(char *)(iVar1 + 0x2cb)) {
    *(char *)(iVar1 + 0x2cb) = param_2;
    if (*(char *)(iVar1 + 0x2cb) == '\0') {
      FUN_1028_098b(iVar1,uVar2,*(undefined2 *)(iVar1 + 0x16e));
    }
    else {
      FUN_1028_09f3(iVar1,uVar2);
    }
  }
  return;
}


