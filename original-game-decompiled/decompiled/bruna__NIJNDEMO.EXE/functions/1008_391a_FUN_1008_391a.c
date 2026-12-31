
/* ==== FUN_1008_391a @ 1008:391a ==== 
 * signature: undefined __stdcall16far FUN_1008_391a(void)
 * body: 1008:391a-1008:3947
 */

void __stdcall16far FUN_1008_391a(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 4) != 0) && (*(char *)(iVar1 + 9) == '\0')) {
    FUN_1008_38d8(iVar1,uVar2);
    *(undefined1 *)(iVar1 + 9) = 1;
  }
  return;
}


