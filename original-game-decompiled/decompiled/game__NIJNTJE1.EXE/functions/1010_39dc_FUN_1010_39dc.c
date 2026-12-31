
/* ==== FUN_1010_39dc @ 1010:39dc ==== 
 * signature: undefined __stdcall16far FUN_1010_39dc(undefined4 param_1)
 * body: 1010:39dc-1010:3a09
 */

void __stdcall16far FUN_1010_39dc(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 4) != 0) && (*(char *)(iVar1 + 9) == '\0')) {
    FUN_1010_399a(param_1);
    *(undefined1 *)(iVar1 + 9) = 1;
  }
  return;
}


