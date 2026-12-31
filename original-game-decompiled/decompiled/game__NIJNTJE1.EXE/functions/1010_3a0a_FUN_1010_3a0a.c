
/* ==== FUN_1010_3a0a @ 1010:3a0a ==== 
 * signature: undefined __stdcall16far FUN_1010_3a0a(undefined4 param_1)
 * body: 1010:3a0a-1010:3a52
 */

void __stdcall16far FUN_1010_3a0a(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 4) != 0) &&
     (*(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) == 0)) {
    CLOSECLIPBOARD(0x1070);
    if (*(char *)(iVar1 + 8) != '\0') {
      FUN_1060_15d3(*(undefined2 *)(iVar1 + 6));
    }
    *(undefined2 *)(iVar1 + 6) = 0;
  }
  return;
}


