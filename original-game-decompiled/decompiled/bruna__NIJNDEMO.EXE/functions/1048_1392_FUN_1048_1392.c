
/* ==== FUN_1048_1392 @ 1048:1392 ==== 
 * signature: undefined __stdcall16far FUN_1048_1392(void)
 * body: 1048:1392-1048:13c6
 */

undefined4 __stdcall16far FUN_1048_1392(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x2b) == 0 && *(int *)(iVar1 + 0x2d) == 0) {
    FUN_1048_04d6();
  }
  uVar3 = FUN_1060_0dd0((int)*(undefined4 *)(iVar1 + 0x2b),
                        (int)((ulong)*(undefined4 *)(iVar1 + 0x2b) >> 0x10),param_2);
  return uVar3;
}


