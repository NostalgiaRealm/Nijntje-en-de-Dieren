
/* ==== FUN_1020_3295 @ 1020:3295 ==== 
 * signature: undefined __stdcall16far FUN_1020_3295(void)
 * body: 1020:3295-1020:32c4
 */

undefined2 __stdcall16far FUN_1020_3295(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x12) == -1) {
    FUN_1020_3561(iVar1,uVar2);
  }
  return *(undefined2 *)(iVar1 + 0x12);
}


