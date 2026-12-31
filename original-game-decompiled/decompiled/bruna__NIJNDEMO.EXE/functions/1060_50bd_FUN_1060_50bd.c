
/* ==== FUN_1060_50bd @ 1060:50bd ==== 
 * signature: undefined __stdcall16far FUN_1060_50bd(void)
 * body: 1060:50bd-1060:5117
 */

void __stdcall16far FUN_1060_50bd(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = (int)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 4) != 0 || *(int *)(iVar2 + 6) != 0) {
    piVar4 = (int *)FUN_1068_3b03((int)*(undefined4 *)(iVar2 + 4),
                                  (int)((ulong)*(undefined4 *)(iVar2 + 4) >> 0x10),
                                  (int)*(undefined4 *)(iVar2 + 8),
                                  (int)((ulong)*(undefined4 *)(iVar2 + 8) >> 0x10));
    uVar1 = (undefined2)((ulong)piVar4 >> 0x10);
    if (piVar4 != (int *)0x0) {
      if (param_2 == '\0') {
        *piVar4 = 0;
        ((int *)piVar4)[1] = 0;
      }
      else {
        *piVar4 = iVar2;
        ((int *)piVar4)[1] = iVar3;
      }
    }
  }
  return;
}


