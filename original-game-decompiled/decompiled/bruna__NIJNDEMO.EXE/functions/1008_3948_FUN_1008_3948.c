
/* ==== FUN_1008_3948 @ 1008:3948 ==== 
 * signature: undefined __stdcall16far FUN_1008_3948(void)
 * body: 1008:3948-1008:3990
 */

void __stdcall16far FUN_1008_3948(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 4) != 0) &&
     (*(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) == 0)) {
    CLOSECLIPBOARD(0x1068);
    if (*(char *)(iVar1 + 8) != '\0') {
      FUN_1058_15d3(*(undefined2 *)(iVar1 + 6));
    }
    *(undefined2 *)(iVar1 + 6) = 0;
  }
  return;
}


