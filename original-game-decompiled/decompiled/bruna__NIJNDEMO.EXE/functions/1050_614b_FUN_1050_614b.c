
/* ==== FUN_1050_614b @ 1050:614b ==== 
 * signature: undefined __stdcall16far FUN_1050_614b(void)
 * body: 1050:614b-1050:6178
 */

undefined2 __stdcall16far FUN_1050_614b(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(int *)((int)param_1 + 0xa2) != 0) &&
     (iVar1 = GETFOCUS(), iVar1 == *(int *)((int)param_1 + 0xa2))) {
    return 1;
  }
  return 0;
}


