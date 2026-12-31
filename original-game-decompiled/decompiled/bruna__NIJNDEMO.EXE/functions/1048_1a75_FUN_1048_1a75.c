
/* ==== FUN_1048_1a75 @ 1048:1a75 ==== 
 * signature: undefined __stdcall16near FUN_1048_1a75(void)
 * body: 1048:1a75-1048:1ab5
 */

undefined2 FUN_1048_1a75(undefined2 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  if (*(char *)(iVar2 + 0x20) == '\0') {
LAB_1048_1aa6:
    uVar3 = 0;
  }
  else {
    if (*(int *)(iVar2 + 0x45) != 0 || *(int *)(iVar2 + 0x47) != 0) {
      cVar1 = FUN_1048_1a75(param_1,*(undefined2 *)(iVar2 + 0x45),*(undefined2 *)(iVar2 + 0x47));
      if (cVar1 == '\0') goto LAB_1048_1aa6;
    }
    uVar3 = 1;
  }
  return uVar3;
}


